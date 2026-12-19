#ifndef POLARITY_LIBMEM_H
#define POLARITY_LIBMEM_H

#include <cstddef>
#include <stdexcept>
#include <cstdlib>
#include <cstring>

namespace polarity::mem {
  class managed_mem {
    private:
      unsigned char* mem = nullptr;
      std::size_t sz = 0;
    public:
      managed_mem(const std::size_t size) : sz(size) {
        if (size == 0) throw std::runtime_error("bad param");
        mem = static_cast<unsigned char*>(malloc(sz));
        if (!mem) throw std::runtime_error("malloc");
        memset(mem, 0, sz);
      }
      unsigned char* data() {return mem;}
      const unsigned char* data() const {return mem;}
      const std::size_t size() const {return sz;}
      void resize(std::size_t newsize) {
        if (newsize == 0) throw std::runtime_error("bad param");
        unsigned char* newmem = static_cast<unsigned char*>(realloc(mem, newsize));
        if (!newmem) throw std::runtime_error("realloc");
        if (newsize > sz) memset(newmem + sz, 0, newsize - sz);
        mem = newmem;
        sz = newsize;
      }
      ~managed_mem() {
        free(mem);
        mem = nullptr;
        sz = 0;
      } 
      managed_mem(const managed_mem&) = delete;
      managed_mem& operator=(const managed_mem&) = delete;
  };
}

#endif /* end of include guard: POLARITY_LIBMEM_H */
