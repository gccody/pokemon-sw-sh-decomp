// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1402c20_Self_58;
struct Unk_1402c20_Self_a0;
struct Unk_1402c20_Self_b0;
struct Unk_1402c20_Self_e0;
struct Unk_1402c20_Self_f0_0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1402c20_Self_58* field_58;
    u8 _60[0x20];
    u8 field_80[0x20];
    Unk_1402c20_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_1402c20_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_1402c20_Self_e0* field_e0;
    u8 _e8[0x8];
    Unk_1402c20_Self_f0_0** field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
struct Unk_2437648 : Unk_239a418 {
    ~Unk_2437648();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1402c20_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1402c20_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1402c20_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_1402c20_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_1402c20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1402c20_Self_f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1402c20_Self_f0_0, field_48, 0x48);
struct Unk_1402c20_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1402c20_Self_58, field_48, 0x48);
struct Unk_1402d50_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1402d50_Self_f0_0;
struct Unk_1402d50_Self {
    u64 _0[0x1e];
    Unk_1402d50_Self_f0_0** field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1402d50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1402d50_Self, field_f8, 0xf8);
struct Unk_1402d50_Self_f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1402d50_Self_f0_0, field_48, 0x48);
struct Unk_1402fa0_Self_f0_0 {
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
    virtual bool vf12();
};
struct Unk_1402fa0_Self {
    u64 _0[0x1e];
    Unk_1402fa0_Self_f0_0** field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1402fa0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1402fa0_Self, field_f8, 0xf8);
inline Unk_239a418::~Unk_239a418() {
    Unk_1402c20_Self_58* p0 = static_cast<Unk_2437648*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1402c20_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2437648*>(this)->field_58 = nullptr;
}

// 0x7101402c20
Unk_2437648::~Unk_2437648() {
    u64 v0 = field_f8;
    if (v0 != 0) {
        Unk_1402c20_Self_f0_0** p1 = field_f0;
        Unk_1402c20_Self_f0_0** p2 = p1;
        u64 v1 = v0;
        do {
            Unk_1402c20_Self_f0_0* p3 = *p2;
            u64 v2 = v1 - 1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1402c20_Self_f0_0_48*>(&p3->field_48)->vf3();
                *p2 = nullptr;
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_100;
    field_f8 = 0;
    if (v3 != 0) {
        void* p4 = field_f0;
        field_b0->vf3(p4, v3 << 3, 8);
    }
    Unk_1402c20_Self_e0* p5 = field_e0;
    if (static_cast<void*>(reinterpret_cast<Unk_1402c20_Self_e0*>(field_c0)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    Unk_1402c20_Self_a0* p6 = field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_1402c20_Self_a0*>(field_80)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
}

// 0x7101402d50
void Unk_1402d50(void* a0) {
    Unk_1402d50_Self* self = static_cast<Unk_1402d50_Self*>(a0);
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        Unk_1402d50_Self_f0_0** p0 = self->field_f0;
        Unk_1402d50_Self_f0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_1402d50_Self_f0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1402d50_Self_f0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_f8 = 0;
}

// 0x7101402fa0
void Unk_1402fa0(void* a0) {
    Unk_1402fa0_Self* self = static_cast<Unk_1402fa0_Self*>(a0);
    if (self->field_f8 == 0) {
        return;
    }
    Unk_1402fa0_Self_f0_0** p0 = self->field_f0;
    Unk_1402fa0_Self_f0_0** p1 = p0;
    for (;;) {
        Unk_1402fa0_Self_f0_0** p2 = p1 + 1;
        if ((*p1)->vf12()) {
            break;
        }
        if (p2 == &self->field_f0[self->field_f8]) {
            return;
        }
        p1 = p2;
    }
}
