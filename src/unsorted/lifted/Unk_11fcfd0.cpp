// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_115bb40;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    u8 field_88[0x88];
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
struct Unk_2422c78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_2422c78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2422c78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2422c78 : Unk_2422c78_0, Unk_2422c78_48, Unk_2422c78_50 {
    void vf0();
    Unk_2422c78() {}
};
struct Unk_11fd410_Self_0 {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11fd410_Self_0, field_78, 0x78);
void Unk_11fd1e0(void*);
bool Unk_115bb40_getField3b1(const Unk_115bb40*);

// 0x71011fcfd0
void Unk_11fcfd0(void* a0) {
    new (a0) Unk_2422c78;
    if (static_cast<Unk_23f43c8*>(a0)->field_110 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
    }
    Unk_11fd1e0(static_cast<Unk_23f43c8*>(a0)->field_88);
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71011fd020
void Unk_11fd020(void* a0) {
    new (a0) Unk_2422c78;
    if (static_cast<Unk_23f43c8*>(a0)->field_110 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
    }
    Unk_11fd1e0(static_cast<Unk_23f43c8*>(a0)->field_88);
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71011fd080
void Unk_11fd080(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2422c78;
    if (self->field_110 != 0) {
        self->field_110 = 0;
    }
    Unk_11fd1e0(self->field_88);
    self->~Unk_23f43c8();
}

// 0x71011fd0d0
void Unk_11fd0d0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2422c78;
    if (self->field_110 != 0) {
        self->field_110 = 0;
    }
    Unk_11fd1e0(self->field_88);
    self->~Unk_23f43c8();
}

// 0x71011fd140
void Unk_11fd140(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2422c78;
    if (self->field_110 != 0) {
        self->field_110 = 0;
    }
    Unk_11fd1e0(self->field_88);
    self->~Unk_23f43c8();
}

// 0x71011fd190
void Unk_11fd190(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2422c78;
    if (self->field_110 != 0) {
        self->field_110 = 0;
    }
    Unk_11fd1e0(self->field_88);
    self->~Unk_23f43c8();
}

// 0x71011fd410
bool Unk_11fd410(void* a0, void* a1) {
    Unk_11fd410_Self_0** self = static_cast<Unk_11fd410_Self_0**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_11fd410_Self_0* p1 = *self;
    if (!Unk_115bb40_getField3b1(static_cast<const Unk_115bb40*>(p0))) {
        return false;
    }
    p1->field_78 = p0;
    return true;
}

// 0x71011fd7b0
void Unk_11fd7b0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p0 = *p1_;
    u64 v0 = *self;
    *p0 = v0;
}
