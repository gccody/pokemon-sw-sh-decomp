// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15bbd10_arg1;
struct Unk_107af80_Self {
    u8 _0[0x14];
    u32 field_14;
    u8 _18[0x2a];
    bool field_42;
    u8 _43[0x1];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_107af80_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_107af80_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_107af80_Self, field_44, 0x44);
struct Unk_107afe0_Self {
    u8 _0[0xa];
    bool field_a;
    u8 _b[0x1];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_107afe0_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_107afe0_Self, field_c, 0xc);
struct Unk_107b040_Self_18;
struct Unk_107b040_Self_28;
struct Unk_107b040_Self {
    u8 _0[0x18];
    Unk_107b040_Self_18* field_18;
    u8 _20[0x8];
    Unk_107b040_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_107b040_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107b040_Self, field_28, 0x28);
struct Unk_107b040_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_107b040_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_107b040_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107b040_Self_28, field_48, 0x48);
struct Unk_107b040_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107b040_Self_18, field_48, 0x48);
struct Unk_240d1f8 {
    virtual ~Unk_240d1f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_240d1f8() {}
};
struct Unk_107b0a0_Self_18;
struct Unk_107b0a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_107b0a0_Self_18* vf3();
};
struct Unk_107b0a0_Self {
    u8 _0[0x18];
    Unk_107b0a0_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_107b0a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107b0a0_Self, field_20, 0x20);
struct Unk_107b0a0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107b0a0_Self_18, field_48, 0x48);
struct Unk_107baf0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_107baf0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_107baf0_Arg1, field_8, 0x8);
struct Unk_107bb30_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_107bb30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_107bb30_Self, field_18, 0x18);
struct Unk_240d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_240d1b8() {}
};
struct Unk_107bbc0_Self_18;
struct Unk_107bbc0_Self_28;
struct Unk_107bbc0_Self {
    u8 _0[0x18];
    Unk_107bbc0_Self_18* field_18;
    u8 _20[0x8];
    Unk_107bbc0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_107bbc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107bbc0_Self, field_28, 0x28);
struct Unk_107bbc0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_107bbc0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_107bbc0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107bbc0_Self_28, field_48, 0x48);
struct Unk_107bbc0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107bbc0_Self_18, field_48, 0x48);
u32 Unk_1047680(u32);
void Unk_104c0e0(u64, const Unk_15bbd10_arg1&);
extern u64 Unk_24ba150;
void Unk_107ab40(void*);
void Unk_15b6e10(void*);
void Unk_107baf0(void*, void*);
void Unk_15b9390(u64);

// 0x710107af80
void Unk_107af80(void* a0, void* a1, u32 a2) {
    Unk_107af80_Self* self = static_cast<Unk_107af80_Self*>(a0);
    if (Unk_1047680(a2) == 0) {
        Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
    }
    self->field_44 = a2;
    self->field_42 = false;
    self->field_14 = 2;
}

// 0x710107afe0
void Unk_107afe0(void* a0, void* a1, u32 a2) {
    Unk_107afe0_Self* self = static_cast<Unk_107afe0_Self*>(a0);
    if (Unk_1047680(a2) == 0) {
        Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
    }
    self->field_c = a2;
    self->field_a = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x24) = 2;
}

// 0x710107b040
void Unk_107b040(void* a0) {
    Unk_107b040_Self* self = static_cast<Unk_107b040_Self*>(a0);
    new (self) Unk_240d1f8;
    Unk_107b040_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_107b040_Self_28_48*>(&p0->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_107b040_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_107b040_Self_18_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}

// 0x710107b0a0
Unk_107b0a0_Self_18* Unk_107b0a0(void* a0) {
    Unk_107b0a0_Self* self = static_cast<Unk_107b0a0_Self*>(a0);
    Unk_107b0a0_Self_18* p0 = self->field_18;
    Unk_107b0a0_Self_18* p1;
    if (p0 != nullptr) {
        Unk_107b0a0_Self_18* r0 = reinterpret_cast<Unk_107b0a0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_18 = nullptr;
    self->field_20 = 0;
    return p1;
}

// 0x710107b3c0
void Unk_107b3c0(void* a0) {
    Unk_107ab40(a0);
    Unk_15b6e10(a0);
}

// 0x710107b3f0
void Unk_107b3f0(void* a0) {
    Unk_107ab40(a0);
    Unk_15b6e10(a0);
}

// 0x710107baf0
void Unk_107baf0(void* a0, void* a1) {
    Unk_107baf0_Arg1* p1_ = static_cast<Unk_107baf0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_107baf0(a0, p1_->field_0);
    Unk_107baf0(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x710107bb30
void Unk_107bb30(void* a0) {
    Unk_107bb30_Self* self = static_cast<Unk_107bb30_Self*>(a0);
    new (self) Unk_240d1b8;
    u64 v0 = self->field_10;
    if (v0 != 0) {
        self->field_18 = v0;
        Unk_15b9390(v0);
    }
    Unk_15b6e10(self);
}

// 0x710107bbc0
Unk_107bbc0_Self_18* Unk_107bbc0(void* a0) {
    Unk_107bbc0_Self* self = static_cast<Unk_107bbc0_Self*>(a0);
    new (self) Unk_240d1f8;
    Unk_107bbc0_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_107bbc0_Self_28_48*>(&p0->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_107bbc0_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_107bbc0_Self_18_48*>(&p1->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_107bbc0_Self_18*>(r0);
    }
    return p1;
}
