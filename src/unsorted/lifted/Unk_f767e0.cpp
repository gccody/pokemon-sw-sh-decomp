// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13a11f0;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2400078 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2400078();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_2400078, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2400078, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2400078, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2400078, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2400078, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2400078, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2400078, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2400078, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2400078, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2400078, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2400078, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2400078, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2400078, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2400078, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2400078, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2400078, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2400078, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2400078, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2400078, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2400078, field_f8, 0xf8);
struct Unk_13a10f0 {
    void Unk_13a1150();
    ~Unk_13a10f0();
};
struct Unk_f76970_Self_68;
struct Unk_f76970_Self {
    u8 _0[0x60];
    Unk_13a10f0* field_60;
    Unk_f76970_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_a0, 0xa0);
struct Unk_f76970_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_13a10f0* vf3(void*, u64, u64);
};
struct Unk_f7b0e0_Self {
    u8 _0[0x2a0];
    u8 field_2a0;
    u8 _2a1[0x3];
    u32 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_f7b0e0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_f7b0e0_Self, field_2a4, 0x2a4);
struct Unk_f7b800_Self_2a8;
struct Unk_f7b800_Self_2b0;
struct Unk_f7b800_Self_2b8;
struct Unk_24006c0 {
    ~Unk_24006c0();
    u8 _0[0x2a8];
    Unk_f7b800_Self_2a8* field_2a8;
    Unk_f7b800_Self_2b0* field_2b0;
    Unk_f7b800_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_24006c0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_2b8, 0x2b8);
struct Unk_f7b800_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7b800_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7b800_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7b800_Self_2b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b800_Self_2b8, field_48, 0x48);
struct Unk_f7b800_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b800_Self_2b0, field_48, 0x48);
struct Unk_f7b800_Self_2a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7b800_Self_2a8, field_48, 0x48);
struct Unk_24003a0_0 {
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
    u8 _8[0x40];
};
struct Unk_24003a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24003a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24003a0 : Unk_24003a0_0, Unk_24003a0_48, Unk_24003a0_50 {
    void vf0();
    Unk_24003a0() {}
};
Unk_13a10f0* Unk_13a11f0_check(const Unk_13a11f0*);
f64 Unk_f7de40(void*);

// 0x7100f767e0
Unk_2400078::Unk_2400078() : Unk_239a418() {
    field_f0 = 0;
    field_f8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
}

// 0x7100f76970
Unk_13a10f0* Unk_f76970(void* a0) {
    Unk_f76970_Self* self = static_cast<Unk_f76970_Self*>(a0);
    Unk_13a10f0* p0 = self->field_60;
    Unk_13a10f0* p2;
    if (p0 != nullptr) {
        p0->Unk_13a1150();
        Unk_13a10f0* r0 = Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_60));
        if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
            Unk_13a10f0* r1 =
                reinterpret_cast<Unk_13a10f0* (*)(void*)>(self->field_80)(self->field_a0);
            Unk_13a10f0* p1 = self->field_60;
            self->field_60 = nullptr;
            if (p1 != nullptr) {
                p1->~Unk_13a10f0();
                return self->field_68->vf3(p1, self->field_70, self->field_78);
            }
            p2 = r1;
        } else {
            p2 = r0;
        }
    } else {
        p2 = p0;
    }
    return p2;
}

// 0x7100f7b0e0
void Unk_f7b0e0(void* a0, u32 a1) {
    Unk_f7b0e0_Self* self = static_cast<Unk_f7b0e0_Self*>(a0);
    u32 v0;
    if (a1 == 3) {
        v0 = 0;
    } else {
        if (a1 != 5) {
            return;
        }
        v0 = 2;
    }
    self->field_2a4 = v0;
    self->field_2a0 = 1;
}

// 0x7100f7b800
void Unk_f7b800(void* a0) {
    new (a0) Unk_24003a0;
    Unk_f7b800_Self_2b8* p0 = static_cast<Unk_24006c0*>(a0)->field_2b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f7b800_Self_2b8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_24006c0*>(a0)->field_2b8 = nullptr;
    }
    Unk_f7b800_Self_2b0* p1 = static_cast<Unk_24006c0*>(a0)->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f7b800_Self_2b0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_24006c0*>(a0)->field_2b0 = nullptr;
    }
    Unk_f7b800_Self_2a8* p2 = static_cast<Unk_24006c0*>(a0)->field_2a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f7b800_Self_2a8_48*>(&p2->field_48)->vf3();
        static_cast<Unk_24006c0*>(a0)->field_2a8 = nullptr;
    }
    static_cast<Unk_24006c0*>(a0)->~Unk_24006c0();
}

// 0x7100f7c3b0
f64 Unk_f7c3b0(void* a0, u64 a1, void* a2) {
    void** self = static_cast<void**>(a0);
    f64* p2_ = static_cast<f64*>(a2);
    if (!!(*p2_ > 0.0)) {
        return Unk_f7de40(*self);
    }
    return *p2_;
}
