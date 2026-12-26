// Scope: common
//
// The one instance of Unk_23fb7f0: two lists with room for five, and a large part
// (Unk_f17130) that has a constructor of its own.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// What the two lists hold (src/unsorted/Unk_f176f0.cpp).
struct Unk_f1d2d0 {
    f32 field_0[0x13];
};
struct alignas(8) Unk_f17920 {
    u8 _0[8];
};

// Other files' instances.
template <>
void std::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>>::reserve(size_type);
template <>
void std::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>::reserve(size_type);

// Set once the instance is being made.
extern bool Unk_27e0fc0;

class Unk_f16f10_Primary : public Unk_236d378 {
public:
    Unk_f16f10_Primary() { Unk_27e0fc0 = true; }
    virtual void vf2();
    virtual void vf3();
};

class Unk_f16f10_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

class Unk_23a0e68 : public Unk_239a4c0 {
public:
    Unk_23a0e68(u32 count);  // 0x710067b990

    u8 _58[0x28];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_f17130 {
    Unk_f17130();

    u64 field_0[0x11a08 / 8];
};

// vtable 0x71023fb7f0.
class Unk_23fb7f0 : public Unk_f16f10_Primary, public Unk_f16f10_Interface {
public:
    Unk_23fb7f0();
    ~Unk_23fb7f0() override;
    void vf2() override;
    void vf3() override;

    u32 field_50 = 0;
    std::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>> field_58;
    std::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>> field_88;
    bool field_b8 = false;
    alignas(4) bool field_bc = false;
    s64 field_c0 = -1;
    u16 field_c8 = 0;
    u8 _ca[0x1a];
    u32 field_e4 = 0;
    u16 field_e8 = 0;
    u32 field_ec = 0;
    u16 field_f0 = 0;
    u32 field_f4 = 0;
    u32 field_f8 = 0;
    s32 field_fc = -1;
    u16 field_100 = 0;
    u8 field_102 = 0;
    Unk_f17130 field_108;
    bool field_11b10 = false;
    Unk_239a4c0_Ref<Unk_23a0e68> field_11b18;
    u16 field_11b20 = 0x100;
};

// 0x7100f16f10
Unk_23fb7f0::Unk_23fb7f0()
    : field_58(Unk_2771620_Allocator<Unk_f1d2d0>(field_8)),
      field_88(Unk_2771620_Allocator<Unk_f17920>(field_8)) {
    field_58.reserve(5);
    field_88.reserve(5);
    field_11b18 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0xd));
}
