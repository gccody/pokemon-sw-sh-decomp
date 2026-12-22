// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

class Unk_60e9a0_T_Object : public Unk_239a418 {};
struct Unk_60e9a0_T {
    Unk_239a418_Ref2<Unk_60e9a0_T_Object> field_0;
    u64 field_8;
};
class Unk_60f850_T_Object : public Unk_239a418 {};
struct Unk_60f850_T {
    Unk_239a418_Ref2<Unk_60f850_T_Object> field_0;
    u64 field_8;
};
struct alignas(4) Unk_6133a0_T {
    u8 _0[0x4];
};
struct alignas(4) Unk_615070_T {
    u8 _0[0x4];
};
struct alignas(16) Unk_615170_T {
    u8 _0[0x10];
};
class Unk_61a200_T_Object : public Unk_239a418 {};
struct Unk_61a200_T {
    Unk_239a418_Ref2<Unk_61a200_T_Object> field_0;
};
class Unk_61c740_T_Object : public Unk_239a418 {};
struct Unk_61c740_T {
    Unk_239a418_Ref2<Unk_61c740_T_Object> field_0;
    u64 field_8;
};

// 0x710060e9a0
template void std::vector<Unk_60e9a0_T, Unk_2771620_Allocator<Unk_60e9a0_T>>::reserve(size_t);

// 0x710060f850
template void std::vector<Unk_60f850_T, Unk_2771620_Allocator<Unk_60f850_T>>::__push_back_slow_path<
    Unk_60f850_T>(Unk_60f850_T&&);

// 0x71006133a0
template void std::vector<Unk_6133a0_T, Unk_2771620_Allocator<Unk_6133a0_T>>::__append(
    size_t,
    const Unk_6133a0_T&);

// 0x7100615070
template std::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>>::vector(
    const std::vector<Unk_615070_T, Unk_2771620_Allocator<Unk_615070_T>>&);

// 0x7100615170
template std::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>>::vector(
    const std::vector<Unk_615170_T, Unk_2771620_Allocator<Unk_615170_T>>&);

// 0x710061a200
template std::vector<Unk_61a200_T, Unk_2771620_Allocator<Unk_61a200_T>>::vector(
    const std::vector<Unk_61a200_T, Unk_2771620_Allocator<Unk_61a200_T>>&);

// 0x710061c740
template void std::vector<Unk_61c740_T, Unk_2771620_Allocator<Unk_61c740_T>>::reserve(size_t);
