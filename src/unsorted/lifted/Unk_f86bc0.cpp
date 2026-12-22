// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f86bc0_Self {
    u8 _0[0x2a8];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_f86bc0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f86bc0_Self, field_2ac, 0x2ac);
struct Unk_f87310_Self_2b0;
struct Unk_24006c0 {
    ~Unk_24006c0();
    u8 _0[0x2b0];
    Unk_f87310_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_24006c0, field_2b0, 0x2b0);
struct Unk_f87310_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f87310_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f87310_Self_2b0, field_48, 0x48);
struct Unk_2400e80_0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _8[0x40];
};
struct Unk_2400e80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2400e80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x248];
};
struct Unk_2400e80_2a0 {
    virtual void vf2a0_0();
};
struct Unk_2400e80 : Unk_2400e80_0, Unk_2400e80_48, Unk_2400e80_50, Unk_2400e80_2a0 {
    void vf0();
    Unk_2400e80() {}
};
void Unk_f7dbe0(void*, u32);
void Unk_f7d680(void*);
void Unk_f7d670(void*, u32);

// 0x7100f86bc0
void Unk_f86bc0(void* a0, u32 a1) {
    Unk_f86bc0_Self* self = static_cast<Unk_f86bc0_Self*>(a0);
    u32 v0;
    if (a1 == 3) {
        v0 = 0;
    } else {
        if (a1 != 5) {
            return;
        }
        v0 = 2;
    }
    self->field_2ac = v0;
    self->field_2a8 = 1;
}

// 0x7100f87310
void Unk_f87310(void* a0) {
    new (a0) Unk_2400e80;
    Unk_f87310_Self_2b0* p0 = static_cast<Unk_24006c0*>(a0)->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f87310_Self_2b0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_24006c0*>(a0)->field_2b0 = nullptr;
    }
    static_cast<Unk_24006c0*>(a0)->~Unk_24006c0();
}

// 0x7100f87570
void Unk_f87570(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    void* p0 = *self;
    if (v0 != 0) {
        if (v0 == 1) {
            Unk_f7dbe0(p0, 1);
        }
        Unk_f7d680(p0);
        return;
    }
    Unk_f7d670(p0, 5);
    Unk_f7d680(p0);
}
