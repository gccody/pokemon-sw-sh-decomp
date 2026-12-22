// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_62dcb0_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_62dcb0_Self_8;
struct Unk_62dcb0_Self {
    u64 field_0;
    Unk_62dcb0_Self_8* field_8;
    Unk_62dcb0_Self_8* field_10;
    u64 field_18;
    Unk_62dcb0_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self, field_20, 0x20);
struct Unk_62dcb0_Self_8_m38_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62dcb0_Self_8_m38_0;
struct Unk_62dcb0_Self_8_m38_8;
struct Unk_62dcb0_Self_8_m38 {
    Unk_62dcb0_Self_8_m38_0* field_0;
    Unk_62dcb0_Self_8_m38_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self_8_m38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self_8_m38, field_8, 0x8);
struct Unk_62dcb0_Self_8_m38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62dcb0_Self_8;
struct Unk_62dcb0_Self_8_m20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62dcb0_Self_8_m40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62dcb0_Self_8_m38_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self_8_m38_8, field_48, 0x48);
struct Unk_62dcb0_Self_8_m38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self_8_m38_0, field_48, 0x48);
struct Unk_62dcb0_Self_8_m40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62dcb0_Self_8_m40, field_48, 0x48);

// 0x710062dcb0
void Unk_62dcb0(void* a0) {
    Unk_62dcb0_Self* self = static_cast<Unk_62dcb0_Self*>(a0);
    Unk_62dcb0_Self_8* p0 = self->field_8;
    for (;;) {
        Unk_62dcb0_Self_8* p1 = self->field_10;
        if (p1 == p0) {
            break;
        }
        self->field_10 = reinterpret_cast<Unk_62dcb0_Self_8*>(reinterpret_cast<u8*>(p1) - 0x40);
        Unk_62dcb0_Self_8_m38* p2 =
            *reinterpret_cast<Unk_62dcb0_Self_8_m38**>(reinterpret_cast<u8*>(p1) - 0x38);
        if (p2 != nullptr) {
            Unk_62dcb0_Self_8_m38* p3 =
                *reinterpret_cast<Unk_62dcb0_Self_8_m38**>(reinterpret_cast<u8*>(p1) - 0x30);
            Unk_62dcb0_Self_8_m38* p4 = p3;
            while (p4 != p2) {
                Unk_62dcb0_Self_8_m38* p5 =
                    reinterpret_cast<Unk_62dcb0_Self_8_m38*>(reinterpret_cast<u8*>(p4) - 0x18);
                Unk_62dcb0_Self_8_m38_8* p6 = p5->field_8;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_62dcb0_Self_8_m38_8_48*>(&p6->field_48)->vf3();
                    p5->field_8 = nullptr;
                }
                Unk_62dcb0_Self_8_m38_0* p7 = p5->field_0;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_62dcb0_Self_8_m38_0_48*>(&p7->field_48)->vf3();
                    p5->field_0 = nullptr;
                }
                p4 = p5;
            }
            void* p8 = *reinterpret_cast<Unk_62dcb0_Self_8_m38**>(reinterpret_cast<u8*>(p1) - 0x38);
            *reinterpret_cast<Unk_62dcb0_Self_8_m38**>(reinterpret_cast<u8*>(p1) - 0x30) = p2;
            (*reinterpret_cast<Unk_62dcb0_Self_8_m20**>(reinterpret_cast<u8*>(p1) - 0x20))
                ->vf3(p8,
                      *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x28) -
                          reinterpret_cast<u64>(p8),
                      8);
        }
        Unk_62dcb0_Self_8_m40* p9 =
            *reinterpret_cast<Unk_62dcb0_Self_8_m40**>(reinterpret_cast<u8*>(p1) - 0x40);
        if (p9 != nullptr) {
            reinterpret_cast<Unk_62dcb0_Self_8_m40_48*>(&p9->field_48)->vf3();
            *reinterpret_cast<Unk_62dcb0_Self_8_m40**>(reinterpret_cast<u8*>(p1) - 0x40) = nullptr;
        }
    }
    u64 v0 = self->field_0;
    if (v0 == 0) {
        return;
    }
    (*self->field_20)->vf3(v0, self->field_18 - v0, 8);
}
