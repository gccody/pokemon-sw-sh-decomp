// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_6aaac0_Self_18;
struct Unk_6aaac0_Self_38;
struct Unk_6aaac0_Self_98;
struct Unk_23a2b00_0 {
    virtual ~Unk_23a2b00_0() {}
};
struct Unk_23a2b00 : Unk_23a2b00_0 {
    ~Unk_23a2b00();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x10];
    Unk_6aaac0_Self_18* field_18;
    u8 _20[0x18];
    Unk_6aaac0_Self_38* field_38;
    Unk_6aaac0_Self_38* field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[0x10];
    Unk_6aaac0_Self_98* field_98;
    Unk_6aaac0_Self_98* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_a0, 0xa0);
struct Unk_6aaac0_Self_98 {
    virtual void vf0();
};
struct Unk_6aaac0_Self_38 {
    virtual void vf0();
};
struct Unk_6aaac0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6aaac0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6aaac0_Self_18, field_48, 0x48);
void Unk_15b9390(void*);

// 0x71006aaac0
Unk_23a2b00::~Unk_23a2b00() {
    Unk_6aaac0_Self_98* p0 = field_98;
    if (p0 != nullptr) {
        Unk_6aaac0_Self_98* p1 = field_a0;
        if (p1 != p0) {
            Unk_6aaac0_Self_98* p2 = p1;
            do {
                Unk_6aaac0_Self_98* p3 =
                    reinterpret_cast<Unk_6aaac0_Self_98*>(reinterpret_cast<u8*>(p2) - 0x40);
                p3->vf0();
                p2 = p3;
            } while (p0 != p2);
        }
        field_a0 = p0;
        Unk_15b9390(field_98);
    }
    u64 v0 = field_78;
    if (v0 != 0) {
        field_80 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    u64 v1 = field_50;
    if (v1 != 0) {
        field_58 = v1;
        Unk_15b9390(reinterpret_cast<void*>(v1));
    }
    Unk_6aaac0_Self_38* p4 = field_38;
    if (p4 != nullptr) {
        Unk_6aaac0_Self_38* p5 = field_40;
        if (p5 != p4) {
            Unk_6aaac0_Self_38* p6 = p5;
            do {
                Unk_6aaac0_Self_38* p7 =
                    reinterpret_cast<Unk_6aaac0_Self_38*>(reinterpret_cast<u8*>(p6) - 0x70);
                p7->vf0();
                p6 = p7;
            } while (p4 != p6);
        }
        field_40 = p4;
        Unk_15b9390(field_38);
    }
    Unk_6aaac0_Self_18* p8 = field_18;
    if (p8 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_6aaac0_Self_18_48*>(&p8->field_48)->vf3();
    field_18 = nullptr;
}
