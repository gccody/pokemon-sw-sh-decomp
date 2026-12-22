// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_10fecd0_Self_10;
struct Unk_10fecd0_Self_18;
struct Unk_10fecd0_Self_30;
struct Unk_10fecd0_Self_38;
struct Unk_2418028_0 {
    virtual ~Unk_2418028_0() {}
    virtual void vf2();
};
struct Unk_2418028 : Unk_2418028_0 {
    ~Unk_2418028();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_10fecd0_Self_10* field_10;
    Unk_10fecd0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    Unk_10fecd0_Self_30* field_30;
    Unk_10fecd0_Self_38* field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2418028, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418028, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418028, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2418028, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2418028, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2418028, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2418028, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2418028, field_48, 0x48);
struct Unk_10fecd0_Self_30_0_8;
struct Unk_10fecd0_Self_30_0 {
    u64 _0[0x1];
    Unk_10fecd0_Self_30_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_30_0, field_8, 0x8);
struct Unk_10fecd0_Self_30_0_8 {
    Unk_10fecd0_Self_30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_30_0_8, field_0, 0x0);
struct Unk_10fecd0_Self_30_10 {
    virtual void vf0();
};
struct Unk_10fecd0_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10fecd0_Self_10_0_8;
struct Unk_10fecd0_Self_10_0 {
    u64 _0[0x1];
    Unk_10fecd0_Self_10_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_10_0, field_8, 0x8);
struct Unk_10fecd0_Self_10_0_8 {
    Unk_10fecd0_Self_10_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_10_0_8, field_0, 0x0);
struct Unk_10fecd0_Self_10_10 {
    virtual void vf0();
};
struct Unk_10fecd0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10fecd0_Self_30 {
    Unk_10fecd0_Self_30_0* field_0;
    Unk_10fecd0_Self_30* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_30, field_10, 0x10);
struct Unk_10fecd0_Self_10 {
    Unk_10fecd0_Self_10_0* field_0;
    Unk_10fecd0_Self_10* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fecd0_Self_10, field_10, 0x10);
void Unk_15b9390(u64);

// 0x71010fecd0
Unk_2418028::~Unk_2418028() {
    Unk_10fecd0_Self_30* p0 = field_30;
    field_30 = nullptr;
    if (p0 != nullptr) {
        if (p0->field_10 != 0) {
            Unk_10fecd0_Self_30_0* p1 = p0->field_0;
            Unk_10fecd0_Self_30* p2 = p0->field_8;
            p2->field_0->field_8 = p1->field_8;
            p1->field_8->field_0 = p2->field_0;
            p0->field_10 = 0;
            Unk_10fecd0_Self_30* p3 = p2;
            while (p3 != p0) {
                Unk_10fecd0_Self_30* p4 = p3->field_8;
                reinterpret_cast<Unk_10fecd0_Self_30_10*>(&p3->field_10)->vf0();
                Unk_15b9390(reinterpret_cast<u64>(p3));
                p3 = p4;
            }
        }
        field_38->vf3(p0, field_40, field_48);
    }
    Unk_10fecd0_Self_10* p5 = field_10;
    field_10 = nullptr;
    if (p5 == nullptr) {
        return;
    }
    if (p5->field_10 != 0) {
        Unk_10fecd0_Self_10_0* p6 = p5->field_0;
        Unk_10fecd0_Self_10* p7 = p5->field_8;
        p7->field_0->field_8 = p6->field_8;
        p6->field_8->field_0 = p7->field_0;
        p5->field_10 = 0;
        Unk_10fecd0_Self_10* p8 = p7;
        while (p8 != p5) {
            Unk_10fecd0_Self_10* p9 = p8->field_8;
            reinterpret_cast<Unk_10fecd0_Self_10_10*>(&p8->field_10)->vf0();
            Unk_15b9390(reinterpret_cast<u64>(p8));
            p8 = p9;
        }
    }
    field_18->vf3(p5, field_20, field_28);
}
