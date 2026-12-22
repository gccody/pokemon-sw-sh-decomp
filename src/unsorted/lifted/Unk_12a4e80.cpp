// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_eb8ea0;
struct Unk_12a4e80_Self {
    u8 _0[0x7c];
    u32 field_7c;
    void* field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x60];
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12a4e80_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12a4e80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12a4e80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12a4e80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12a4e80_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_12a4e80_Self, field_130, 0x130);
struct Unk_12a5060_Result;
struct Unk_12a5060_Self_68_60 {
    virtual Unk_12a5060_Result* vf0();
    u8 _8[0x59];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_12a5060_Self_68_60, field_61, 0x61);
struct Unk_12a5060_Self_68 {
    u8 _0[0x60];
    Unk_12a5060_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a5060_Self_68, field_60, 0x60);
struct Unk_12a5060_Self {
    u8 _0[0x68];
    Unk_12a5060_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_12a5060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12a5060_Self, field_80, 0x80);
struct Unk_12a5060_Result {
    Unk_12a5060_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12a5060_Result, field_0, 0x0);
struct Unk_242b6f0 {
    static Unk_12a5060_Result* Unk_GetType();
};
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
struct Unk_242b7a0_0 {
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
struct Unk_242b7a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242b7a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242b7a0 : Unk_242b7a0_0, Unk_242b7a0_48, Unk_242b7a0_50 {
    void vf0();
    Unk_242b7a0() {}
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);

// 0x71012a4e80
bool Unk_12a4e80(void* a0) {
    Unk_12a4e80_Self* self = static_cast<Unk_12a4e80_Self*>(a0);
    u32 v0 = self->field_7c;
    if (v0 != 2) {
        if (v0 != 1) {
            return false;
        }
        if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
            return false;
        }
        u64 v1 = self->field_90;
        if (v1 != 0) {
            reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
        }
    } else {
        if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
            return false;
        }
        if (self->field_110 != 0) {
            u32 l0;
            l0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_80));
            reinterpret_cast<void (*)(void*, void*)>(self->field_110)(self->field_130, &l0);
        }
    }
    self->field_7c = 0;
    return false;
}

// 0x71012a5060
void Unk_12a5060(void* a0) {
    Unk_12a5060_Self* self = static_cast<Unk_12a5060_Self*>(a0);
    Unk_12a5060_Self_68_60* p0 = self->field_68->field_60;
    Unk_12a5060_Result* r0 = p0->vf0();
    Unk_12a5060_Result* r1 = Unk_242b6f0::Unk_GetType();
    Unk_12a5060_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_12a5060_Result* p2 = p1->field_0;
        p1 = p2;
    }
    if (p0->field_61 == 0) {
        return;
    }
    Unk_eb8a30(self->field_80, 1);
    Unk_12a5060_Self_68_60* p3 = self->field_68->field_60;
    Unk_12a5060_Result* r2 = p3->vf0();
    Unk_12a5060_Result* r3 = Unk_242b6f0::Unk_GetType();
    Unk_12a5060_Result* p4 = r2;
    for (;;) {
        if (p4 == r3) {
            break;
        }
        Unk_12a5060_Result* p5 = p4->field_0;
        p4 = p5;
    }
    p3->field_61 = 0;
}

// 0x71012a5110
void Unk_12a5110(void* a0) {
    new (a0) Unk_242b7a0;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f43c8*>(a0)->field_130);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f43c8*>(a0)->field_b0);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71012a5180
void Unk_12a5180(void* a0) {
    new (a0) Unk_242b7a0;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f43c8*>(a0)->field_130);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f43c8*>(a0)->field_b0);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71012a5200
void Unk_12a5200(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012a5270
void Unk_12a5270(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012a5300
void Unk_12a5300(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x71012a5370
void Unk_12a5370(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_242b7a0;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}
