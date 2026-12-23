// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_17d49e0_Owner;
struct Unk_27fd670_Value {
    Unk_27fd670_Value() : field_0(0), field_8(0), field_10(0), field_18(0), field_20(0), field_28(0), field_30(0), field_38(0), field_40(0) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
static inline Unk_27fd670_Value& Unk_27fd670() {
    static Unk_27fd670_Value value;
    return value;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_2494108 {
    Unk_2494108(void*, void*, void*, void*, void*);
};
struct Unk_246b0b8 {
    Unk_246b0b8(void*, u64);
};
struct Unk_24939c8 {
    Unk_24939c8(void*, void*, void*, void*, void*);
};
struct Unk_2493648 {
    Unk_2493648(void*, u64, void*);
};
struct Unk_24937a0 {
    Unk_24937a0(u64, u64, void*, void*);
};
struct Unk_2493bf0 {
    Unk_2493bf0(u64, u64);
};
struct Unk_24934c8 {
    Unk_24934c8(void*, u64, void*);
};
struct Unk_24938b8 {
    Unk_24938b8(void*, u64, void*);
};
struct Unk_2493d40 {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28(void*, void*, void*, void*);
    Unk_2493d40(u64, u64, void*, void*, void*, void*);
};
struct Unk_179f4f0_S0 {
    u64 _0[0x5];
};
struct Unk_17c2ba0_Self_10;
struct Unk_17c2ba0_Self {
    u8 field_0;
    u8 _1[0xf];
    Unk_17c2ba0_Self_10* field_10;
    u8 _18[0x60];
    u64 field_78;
    u8 _80[0x2b0];
    s32 field_330;
    u8 _334[0xc];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    void* field_358;
};
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self, field_358, 0x358);
struct Unk_17c2ba0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x4a8];
    u8 field_4c0;
    u8 _4c1[0x47];
    u8 field_508;
    u8 _509[0x17];
    void* field_520;
};
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Arg1, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Arg1, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Arg1, field_520, 0x520);
struct Unk_17c2ba0_Self_10 {
    u64 _0[0x119];
    u64 field_8c8;
    u8 _8d0[0x44];
    u32 field_914;
    s32 field_918;
    u32 field_91c;
    u32 field_920;
};
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self_10, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self_10, field_914, 0x914);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self_10, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self_10, field_91c, 0x91c);
PKMN_OFFSET_ASSERT(Unk_17c2ba0_Self_10, field_920, 0x920);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;
u64 Unk_17d4b40(Unk_17d49e0_Owner*, u64);
u64 Unk_17d5ad0(void*, u32);
void Unk_17ccc10(const char*, ...);
bool Unk_17c20a0(void*, u64);

// 0x710178df00
void* Unk_178df00() {
    return &Unk_27fd670();
}

// 0x710179f4f0
void* Unk_179f4f0(void*, void* a1, void* a2, u32 a3, void* a4, void* a5, void* a6) {
    switch (a3) {
    case 0x31747874: {
        Unk_2493d40* r0 = reinterpret_cast<Unk_2493d40* (*)(u32, u32, u64)>(Unk_27fd788)(0x160, 0x10, Unk_27fd798);
        Unk_179f4f0_S0 l0;
        if (r0 != nullptr) {
            new (r0) Unk_2493d40(reinterpret_cast<u64>(a1), reinterpret_cast<u64>(a2), &l0, a4, a5, a6);
        }
        r0->vf28(a1, a2, a6, &l0);
        return r0;
    }
    case 0x31646e62: {
        Unk_2493648* r1 = reinterpret_cast<Unk_2493648* (*)(u32, u32, u64)>(Unk_27fd788)(0xe0, 0x10, Unk_27fd798);
        if (r1 == nullptr) {
            return nullptr;
        }
        new (r1) Unk_2493648(a4, reinterpret_cast<u64>(a5), a6);
        return r1;
    }
    case 0x31726373: {
        Unk_2493bf0* r2 = reinterpret_cast<Unk_2493bf0* (*)(u32, u32, u64)>(Unk_27fd788)(0xe0, 0x10, Unk_27fd798);
        if (r2 == nullptr) {
            return nullptr;
        }
        new (r2) Unk_2493bf0(reinterpret_cast<u64>(a4), reinterpret_cast<u64>(a6));
        return r2;
    }
    case 0x31696c61: {
        Unk_246b0b8* r3 = reinterpret_cast<Unk_246b0b8* (*)(u32, u32, u64)>(Unk_27fd788)(0xe0, 0x10, Unk_27fd798);
        if (r3 == nullptr) {
            return nullptr;
        }
        new (r3) Unk_246b0b8(a4, reinterpret_cast<u64>(a6));
        return r3;
    }
    case 0x31747063: {
        Unk_24934c8* r4 = reinterpret_cast<Unk_24934c8* (*)(u32, u32, u64)>(Unk_27fd788)(0xe0, 0x10, Unk_27fd798);
        if (r4 == nullptr) {
            return nullptr;
        }
        new (r4) Unk_24934c8(a4, reinterpret_cast<u64>(a5), a6);
        return r4;
    }
    case 0x31747270: {
        Unk_24938b8* r5 = reinterpret_cast<Unk_24938b8* (*)(u32, u32, u64)>(Unk_27fd788)(0xf0, 0x10, Unk_27fd798);
        if (r5 == nullptr) {
            return nullptr;
        }
        new (r5) Unk_24938b8(a4, reinterpret_cast<u64>(a5), a6);
        return r5;
    }
    case 0x31636970: {
        Unk_24939c8* r6 = reinterpret_cast<Unk_24939c8* (*)(u32, u32, u64)>(Unk_27fd788)(0x100, 0x10, Unk_27fd798);
        if (r6 == nullptr) {
            return nullptr;
        }
        new (r6) Unk_24939c8(a1, a2, a4, a5, a6);
        return r6;
    }
    case 0x316e6170: {
        Unk_24937a0* r7 = reinterpret_cast<Unk_24937a0* (*)(u32, u32, u64)>(Unk_27fd788)(0xe0, 0x10, Unk_27fd798);
        if (r7 == nullptr) {
            return nullptr;
        }
        new (r7) Unk_24937a0(reinterpret_cast<u64>(a1), reinterpret_cast<u64>(a2), a4, a6);
        return r7;
    }
    case 0x31646e77: {
        Unk_2494108* r8 = reinterpret_cast<Unk_2494108* (*)(u32, u32, u64)>(Unk_27fd788)(0x130, 0x10, Unk_27fd798);
        if (r8 == nullptr) {
            return nullptr;
        }
        new (r8) Unk_2494108(a1, a2, a4, a5, a6);
        return r8;
    }
    default:
        return nullptr;
    }
}

// 0x71017c2ba0
bool Unk_17c2ba0(void* a0, void* a1) {
    Unk_17c2ba0_Self* self = static_cast<Unk_17c2ba0_Self*>(a0);
    Unk_17c2ba0_Arg1* p1_ = static_cast<Unk_17c2ba0_Arg1*>(a1);
    if (self->field_0 != 0) {
        return true;
    }
    if (p1_->field_4c0 != 0 && p1_->field_508 != 0) {
        Unk_17c2ba0_Self_10* p0 = self->field_10;
        u64 v0 = p0->field_8c8;
        u64 v1 = p1_->field_10;
        void* p1 = &p1_->field_4c0;
        Unk_17c2ba0_Self_10* p3;
        if (v0 != static_cast<u64>(-1)) {
            s32 v2 = self->field_330;
            if (v2 == 0 || v2 >= 4) {
                u64 r0 = Unk_17d4b40(reinterpret_cast<Unk_17d49e0_Owner*>(p1_), v0);
                Unk_17c2ba0_Self_10* p2 = self->field_10;
                self->field_78 = r0;
                p3 = p2;
            } else {
                p3 = p0;
            }
        } else {
            p3 = p0;
        }
        memset(&self->field_348, 0, 0x10);
        self->field_340 = Unk_17d5ad0(p1, p3->field_914);
        u32 v3 = self->field_10->field_91c;
        if (v3 != static_cast<u32>(-1)) {
            u64 r1 = Unk_17d5ad0(p1, v3);
            self->field_348 = r1;
            if (r1 == 0) {
                Unk_17ccc10("ShaderBinary Bind Error.\n");
                return false;
            }
        }
        Unk_17c2ba0_Self_10* p4 = self->field_10;
        u32 v4 = p4->field_920;
        Unk_17c2ba0_Self_10* p6;
        if (v4 != static_cast<u32>(-1)) {
            u64 r2 = Unk_17d5ad0(p1, v4);
            self->field_350 = r2;
            if (r2 == 0) {
                Unk_17ccc10("ShaderBinary Bind Error.\n");
                return false;
            }
            Unk_17c2ba0_Self_10* p5 = self->field_10;
            p6 = p5;
        } else {
            p6 = p4;
        }
        s32 v5 = p6->field_918;
        if (v5 != -1) {
            self->field_358 = static_cast<Unk_Stride<0x40>*>(p1_->field_520) + v5;
        }
        if (Unk_17c20a0(self, v1)) {
            self->field_0 = 1;
            return true;
        }
    }
    return false;
}
