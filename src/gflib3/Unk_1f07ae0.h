#pragma once
// gflib3's constant vectors and unit matrices. They're declared as vectors, not as the structs
// their users copy them to: to clang an extern const of a class type isn't constant memory, but
// one of a vector type is, so copies of it are free of the stores around them, as in the original.
// Placeholder names: rename once they're known.
#include <arm_neon.h>

#include <types.h>

// (1, 1, 1, 0), a scale.
extern const float32x4_t Unk_1f07af0;
extern const float32x4_t Unk_1f07b10;
// (0, 0, 0, 1), a rotation.
extern const float32x4_t Unk_1f07bd0;

// Two unit matrices.
extern const float32x4_t Unk_1f07b50[4];
extern const float32x4_t Unk_1f07b90[4];

// One of them as the type it's copied to.
template <class T, class Constant>
inline const T& Unk_ConstantAs(const Constant& constant) {
    static_assert(sizeof(T) == sizeof(Constant), "Unk_ConstantAs");
    return reinterpret_cast<const T&>(constant);
}
