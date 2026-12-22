// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a89f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a89f0_Self_30;
struct Unk_6a89f0_Self_38;
struct Unk_6a89f0_Self {
    u8 _0[0x8];
    Unk_6a89f0_Self_8* field_8;
    u8 _10[0x20];
    Unk_6a89f0_Self_30* field_30;
    Unk_6a89f0_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_6a89f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a89f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a89f0_Self, field_38, 0x38);
struct Unk_6a89f0_Self_30 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6a89f0_Self_38 {
    virtual void vf0();
    virtual u64 vf1();
};
struct Unk_6a8a60_Self_18;
struct Unk_6a8a60_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_6a8a60_Self_18* vf3();
};
struct Unk_6a8a60_Self {
    u8 _0[0x18];
    Unk_6a8a60_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a8a60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a8a60_Self, field_20, 0x20);
struct Unk_6a8a60_Arg1 {
    Unk_6a8a60_Self_18* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a8a60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a8a60_Arg1, field_8, 0x8);
struct Unk_6a8a60_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a8a60_Self_18, field_48, 0x48);
struct Unk_6a8ff0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a8ff0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a8ff0_Arg1, field_8, 0x8);
void Unk_6a8ff0(void*, void*);
void Unk_15b9390(u64);

// 0x71006a89f0
Unk_6a89f0_Self_38* Unk_6a89f0(void* a0) {
    Unk_6a89f0_Self* self = static_cast<Unk_6a89f0_Self*>(a0);
    Unk_6a89f0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf1();
        self->field_8 = nullptr;
    }
    Unk_6a89f0_Self_30* p1 = self->field_30;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_30 = nullptr;
    }
    Unk_6a89f0_Self_38* p2 = self->field_38;
    if (p2 != nullptr) {
        u64 r0 = p2->vf1();
        self->field_38 = nullptr;
        return reinterpret_cast<Unk_6a89f0_Self_38*>(r0);
    }
    return p2;
}

// 0x71006a8a60
Unk_6a8a60_Self_18* Unk_6a8a60(void* a0, void* a1) {
    Unk_6a8a60_Self* self = static_cast<Unk_6a8a60_Self*>(a0);
    Unk_6a8a60_Arg1* p1_ = static_cast<Unk_6a8a60_Arg1*>(a1);
    Unk_6a8a60_Self_18* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a8a60_Self_18_48*>(&p0->field_48)->vf2();
    }
    Unk_6a8a60_Self_18* p1 = self->field_18;
    self->field_18 = p0;
    Unk_6a8a60_Self_18* p2;
    if (p1 != nullptr) {
        Unk_6a8a60_Self_18* r0 = reinterpret_cast<Unk_6a8a60_Self_18_48*>(&p1->field_48)->vf3();
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_20 = p1_->field_8;
    return p2;
}

// 0x71006a8ff0
void Unk_6a8ff0(void* a0, void* a1) {
    Unk_6a8ff0_Arg1* p1_ = static_cast<Unk_6a8ff0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_6a8ff0(a0, p1_->field_0);
    Unk_6a8ff0(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
