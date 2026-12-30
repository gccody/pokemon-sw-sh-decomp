// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c3d560_Arg1_8;
struct Unk_c3d560_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    Unk_c3d560_Arg1_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c3d560_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3d560_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3d560_Arg1, field_10, 0x10);
struct Unk_c3d560_Self_0 {
    u64 _0[0x40];
    void* field_200;
    u8 _208[0x11];
    bool field_219;
    u8 _21a[0x2];
    bool field_21c;
};
PKMN_OFFSET_ASSERT(Unk_c3d560_Self_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_c3d560_Self_0, field_219, 0x219);
PKMN_OFFSET_ASSERT(Unk_c3d560_Self_0, field_21c, 0x21c);
struct Unk_c3d560_S0 {
    u64 _0[0x43];
    u8 field_218;
};
PKMN_OFFSET_ASSERT(Unk_c3d560_S0, field_218, 0x218);
struct Unk_c3d560_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3d560_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3d560_Arg1_8, field_48, 0x48);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);

// 0x7100c3d560
void Unk_c3d560(void* a0, void* a1) {
    Unk_c3d560_Self_0** self = static_cast<Unk_c3d560_Self_0**>(a0);
    Unk_c3d560_Arg1* p1_ = static_cast<Unk_c3d560_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    Unk_c3d560_Arg1_8* p0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    p1_->field_8 = nullptr;
    Unk_c3d560_Self_0* p1 = *self;
    if (v0 <= 8) {
        if (v0 != 5) {
            if (v0 == 2) {
                p1->field_219 = false;
            }
        } else {
            p1->field_21c = false;
        }
        reinterpret_cast<Unk_c3d560_S0*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v0))
            ->field_218 = 1;
    }
    switch (v0) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x224) = v1;
            break;
        case 0:
            Unk_76f6c0(p1->field_200, *reinterpret_cast<Unk_23a7aa8*>(p0));
            break;
        case 7:
            Unk_76f6c0(p1->field_200, *reinterpret_cast<Unk_23a7aa8*>(p0));
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x224) = v1;
            break;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c3d560_Arg1_8_48*>(&p0->field_48)->vf3();
}
