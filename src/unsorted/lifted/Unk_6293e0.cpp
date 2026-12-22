// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e7640.h"

class Unk_6293e0_T_Object : public Unk_239a418 {};
struct Unk_6293e0_T {
    Unk_239a418_Ref2<Unk_6293e0_T_Object> field_0;
    Unk_239a418_Ref2<Unk_6293e0_T_Object> field_8;
    u64 field_10;
};
struct alignas(4) Unk_629df0_T {
    u8 _0[0x4];
};
class Unk_62dde0_T_Object : public Unk_239a418 {};
struct Unk_62dde0_T {
    Unk_239a418_Ref2<Unk_62dde0_T_Object> field_0;
    Unk_239a418_Ref2<Unk_62dde0_T_Object> field_8;
    u64 field_10;
};
struct Unk_62e190_T {
    Unk_5e7640_String field_0;
    Unk_5e7640_String field_8;
    u64 field_10;
};
struct alignas(8) Unk_630ea0_T {
    u8 _0[0x8];
};
struct alignas(4) Unk_631520_T {
    u8 _0[0x8];
};
class Unk_63ef80_T_Object : public Unk_239a418 {};
struct Unk_63ef80_T {
    u32 field_0;
    Unk_239a418_Ref2<Unk_63ef80_T_Object> field_8;
    Unk_239a418_Ref2<Unk_63ef80_T_Object> field_10;
};
class Unk_63f250_T_Object : public Unk_239a418 {};
struct Unk_63f250_T {
    u32 field_0;
    Unk_239a418_Ref2<Unk_63f250_T_Object> field_8;
    Unk_239a418_Ref2<Unk_63f250_T_Object> field_10;
};
struct alignas(16) Unk_653450_T {
    u8 _0[0x40];
};

// 0x71006293e0
template void std::vector<Unk_6293e0_T, Unk_2771620_Allocator<Unk_6293e0_T>>::reserve(size_t);

// 0x7100629df0
template std::vector<Unk_629df0_T, Unk_2771620_Allocator<Unk_629df0_T>>::vector(
    const std::vector<Unk_629df0_T, Unk_2771620_Allocator<Unk_629df0_T>>&);

// 0x710062dde0
template std::vector<Unk_62dde0_T, Unk_2771620_Allocator<Unk_62dde0_T>>::vector(
    const std::vector<Unk_62dde0_T, Unk_2771620_Allocator<Unk_62dde0_T>>&);

// 0x710062e190
template void
std::vector<Unk_62e190_T, Unk_2771620_Allocator<Unk_62e190_T>>::__emplace_back_slow_path<>();

// 0x7100630ea0
template std::vector<Unk_630ea0_T, Unk_2771620_Allocator<Unk_630ea0_T>>::vector(
    const std::vector<Unk_630ea0_T, Unk_2771620_Allocator<Unk_630ea0_T>>&);

// 0x7100631520
template std::vector<Unk_631520_T, Unk_2771620_Allocator<Unk_631520_T>>::vector(
    const std::vector<Unk_631520_T, Unk_2771620_Allocator<Unk_631520_T>>&);

// 0x710063ef80
template void std::vector<Unk_63ef80_T, Unk_2771620_Allocator<Unk_63ef80_T>>::__push_back_slow_path<
    const Unk_63ef80_T&>(const Unk_63ef80_T&);

// 0x710063f250
template void std::vector<Unk_63f250_T, Unk_2771620_Allocator<Unk_63f250_T>>::shrink_to_fit();

// 0x7100653450
template std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::vector(
    const std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>&);
