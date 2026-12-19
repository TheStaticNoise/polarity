#ifndef POLARITY_BYTECODE_H
#define POLARITY_BYTECODE_H

#include <cstdint>

namespace polarity::bytecode {
  enum class byte: uint8_t {
    // b = bit, bb = byte
    // category: misc
    NOP, // no op
    // category: operations
    ADD, // [flags 8b] [imsize1 2b] [imsize2 2b] [im1] [im2] [out type 2b] [out]
    SUB, // [flags 8b] [imsize1 2b] [imsize2 2b] [im1] [im2] [out type 2b] [out]
    MUL, // [flags 8b] [imsize1 2b] [imsize2 2b] [im1] [im2] [out type 2b] [out]
    DIV, // [flags 8b] [imsize1 2b] [imsize2 2b] [im1] [im2] [out type 2b] [out]
    // category reg manip
    MOV, // [flags 8b] [target 16b] [from 16b]
    LOAD,// [flags 8b] [target 16b] [from type 2b] [from]
    LEA, // [flags 8b] [target 16b] [base type 1b] [index type 1b] [offset type 1b] [base 64b] [index 64b] [offset 64b]
    RADD,// [flags 8b] [target 16b] [operand 16b]
    RSUB,// [flags 8b] [target 16b] [operand 16b]
    RMUL,// [flags 8b] [target 16b] [operand 16b]
    RDIV,// [flags 8b] [target 16b] [operand 16b]
  };
}

#endif /* end of include guard: POLARITY_BYTECODE_H */
