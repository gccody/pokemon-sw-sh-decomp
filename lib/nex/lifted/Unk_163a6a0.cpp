// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_163a6a0_Self_20;
struct Unk_16310f0;
struct Unk_163a6a0_Self_30;
struct Unk_2455498 {
    virtual ~Unk_2455498();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2455498() {}
    u8 _8[0x18];
    Unk_163a6a0_Self_20* field_20;
    Unk_16310f0* field_28;
    Unk_163a6a0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_2455498, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2455498, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2455498, field_30, 0x30);
struct Unk_16310f0 {
    ~Unk_16310f0();
};
struct Unk_163a6a0_Self_20 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_163a6a0_Self_30 {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163a6a0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163a6a0_Self_30, field_10, 0x10);
struct Unk_24555e8 {
    ~Unk_24555e8();
};
void Unk_15b6e10(void*);
void Unk_164b7b0(u64, void*);
void Unk_162e8c0();
void Unk_163a360(void*);

// 0x710163a6a0
Unk_2455498::~Unk_2455498() {
    Unk_16310f0* p0 = field_28;
    new (this) Unk_2455498;
    if (p0 != nullptr) {
        p0->~Unk_16310f0();
        Unk_15b6e10(p0);
    }
    Unk_163a6a0_Self_30* p1 = field_30;
    if (p1 != nullptr) {
        Unk_164b7b0(reinterpret_cast<u64>(p1->field_8), p1->field_10);
        Unk_15b6e10(p1);
    }
    Unk_163a6a0_Self_20* p2 = field_20;
    if (p2 != nullptr) {
        p2->vf1();
    }
    Unk_162e8c0();
    Unk_163a360(this);
}

// 0x7101647c60
void Unk_1647c60(void* a0) {
    static_cast<Unk_24555e8*>(a0)->~Unk_24555e8();
    Unk_15b6e10(a0);
}
