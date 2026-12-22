// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2398d50_0 {
    virtual ~Unk_2398d50_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
};
struct Unk_2398d50 : Unk_2398d50_0 {
    ~Unk_2398d50();
    u8 _8[0x30];
};
struct Unk_5bda00_Self_38;
struct Unk_5bda00_Self_50;
struct Unk_2398df8 : Unk_2398d50 {
    ~Unk_2398df8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_5bda00_Self_38* field_38;
    Unk_5bda00_Self_38* field_40;
    u64 field_48;
    Unk_5bda00_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2398df8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2398df8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2398df8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2398df8, field_50, 0x50);
struct Unk_5bda00_Self_38_m28_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bda00_Self_38_m28_20;
struct Unk_5bda00_Self_38_m28 {
    u8 _0[0x20];
    Unk_5bda00_Self_38_m28_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_5bda00_Self_38_m28, field_20, 0x20);
struct Unk_5bda00_Self_38_m20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bda00_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bda00_Self_38 {};
struct Unk_5bda00_Self_38_m28_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bda00_Self_38_m28_20, field_48, 0x48);

// 0x71005bda00
Unk_2398df8::~Unk_2398df8() {
    Unk_5bda00_Self_38* p0 = field_38;
    if (p0 != nullptr) {
        Unk_5bda00_Self_38* p1 = field_40;
        if (p1 != p0) {
            Unk_5bda00_Self_38* p2 = p1;
            Unk_5bda00_Self_38* p3 = p1;
            do {
                Unk_5bda00_Self_38_m28* p4 =
                    *reinterpret_cast<Unk_5bda00_Self_38_m28**>(reinterpret_cast<u8*>(p2) - 0x28);
                *reinterpret_cast<Unk_5bda00_Self_38_m28**>(reinterpret_cast<u8*>(p2) - 0x28) =
                    nullptr;
                if (p4 != nullptr) {
                    Unk_5bda00_Self_38_m28_20* p5 = p4->field_20;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_5bda00_Self_38_m28_20_48*>(&p5->field_48)->vf3();
                        p4->field_20 = nullptr;
                    }
                    (*reinterpret_cast<Unk_5bda00_Self_38_m20**>(reinterpret_cast<u8*>(p3) - 0x20))
                        ->vf3(p4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18),
                              *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10));
                }
                p3 = reinterpret_cast<Unk_5bda00_Self_38*>(reinterpret_cast<u8*>(p2) - 0x28);
                p2 = reinterpret_cast<Unk_5bda00_Self_38*>(reinterpret_cast<u8*>(p2) - 0x28);
            } while (p0 != p2);
        }
        void* p6 = field_38;
        field_40 = p0;
        field_50->vf3(p6, field_48 - reinterpret_cast<u64>(p6), 8);
    }
}
