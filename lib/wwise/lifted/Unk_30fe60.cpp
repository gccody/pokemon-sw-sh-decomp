// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_305720_Obj;
struct Unk_309110_Arg;
struct Unk_310160_T;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_Vector { float32x4_t value; };
struct Unk_30fe60_Self_8;
struct Unk_30fe60_Self {
    u64 _0[0x1];
    Unk_30fe60_Self_8* field_8;
    s64 field_10;
    u8 field_18;
    u8 _19[0x7];
    s64 field_20;
    u8 field_28[0x10];
    s64 field_38;
    u8 field_40[0x10];
    union { u8 field_50; struct { u8 field_50_0 : 1, field_50_1 : 1, : 6; }; };
};
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_30fe60_Self, field_50, 0x50);
struct Unk_30fe60_Arg3 {
    s64 field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_30fe60_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_30fe60_Arg3, field_8, 0x8);
struct Unk_30fe60_Self_8 {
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
    virtual void vf17(u64, u32, void*);
    u8 _8[0x52];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_30fe60_Self_8, field_5a, 0x5a);
struct Unk_23837a8 {
    Unk_23837a8();
    u32 _0[0x3];
    u32 field_c;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23837a8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23837a8, field_10, 0x10);
struct Unk_313050_S0;
struct Unk_313050_S2 {
    virtual void vf0();
};
struct Unk_313050_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_313050_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_313050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_313050_Self, field_c, 0xc);
struct Unk_313050_S1;
struct Unk_237d1f8 {
    virtual ~Unk_237d1f8();
    virtual void vf2();
    Unk_237d1f8() {}
};
void Unk_309110(Unk_310160_T*, Unk_309110_Arg*);
void Unk_309250(Unk_305720_Obj*, void*, s32);
void* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x710030fe60
void Unk_30fe60(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_30fe60_Self* self = static_cast<Unk_30fe60_Self*>(a0);
    Unk_30fe60_Arg3* p3_ = static_cast<Unk_30fe60_Arg3*>(a3);
    u64 v0 = self->field_50;
    u64 v1 = a1 + static_cast<u64>(a2);
    u32 v4;
    if (v0 & 1) {
        s64 v2 = self->field_20;
        if (v2 >= static_cast<s64>(a1) && static_cast<s64>(v1) > v2) {
            Unk_309110(reinterpret_cast<Unk_310160_T*>(self->field_8), reinterpret_cast<Unk_309110_Arg*>(self->field_28));
            u8 v3 = Unk_Get(self->field_50);
            self->field_50_0 = false;
            v4 = v3 & -2;
        } else {
            v4 = v0;
        }
    } else {
        v4 = v0;
    }
    if (v4 & 2) {
        s64 v5 = self->field_38;
        if (static_cast<s64>(v1) > v5 && v5 >= static_cast<s64>(a1)) {
            Unk_309250(reinterpret_cast<Unk_305720_Obj*>(self->field_8), self->field_40, static_cast<u32>(v5) - static_cast<u32>(a1));
            self->field_50_1 = false;
        }
    }
    if (self->field_8->field_5a & 0x10) {
        return;
    }
    if ((self->field_8->field_5a & 3) == 0) {
        return;
    }
    if (self->field_18 != 0) {
        s64 v6 = self->field_10;
        if (p3_->field_8 != 0) {
            if (p3_->field_0 > v6) {
                p3_->field_0 = v6;
            }
        } else {
            p3_->field_0 = v6;
            p3_->field_8 = 1;
        }
    }
    self->field_8->vf17(a1, a2, p3_);
}

// 0x7100313050
bool Unk_313050(void* a0, u32 a1) {
    Unk_313050_Self* self = static_cast<Unk_313050_Self*>(a0);
    u32 v0 = self->field_c + a1;
    u64 v1 = static_cast<u64>(v0) * 0x18;
    void* r0 = Unk_3045e0(Unk_237e820, v1);
    if (r0 == nullptr) {
        return false;
    }
    void* p0 = self->field_0;
    if (p0 != nullptr && p0 != r0) {
        u32 v2 = self->field_8;
        if (v2 != 0) {
            u32 v3 = 0;
            do {
                Unk_Stride<0x18>* v4 = static_cast<Unk_Stride<0x18>*>(nullptr) + v3;
                if (reinterpret_cast<u64>(r0) + reinterpret_cast<u64>(v4) != 0) {
                    new (reinterpret_cast<void*>(reinterpret_cast<u8*>(v4) + reinterpret_cast<u64>(r0))) Unk_23837a8();
                    Unk_23837a8* p1 = reinterpret_cast<Unk_23837a8*>(reinterpret_cast<u8*>(v4) + reinterpret_cast<u64>(r0));
                    new (p1) Unk_237d1f8;
                    p1->field_c = -1;
                    p1->field_10 = 0;
                }
                reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_313050_S0*>(reinterpret_cast<u8*>(r0) + reinterpret_cast<u64>(v4))) + 0x8)) = reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_313050_S1*>(reinterpret_cast<u8*>(self->field_0) + reinterpret_cast<u64>(v4))) + 0x8));
                Unk_313050_S1* p2 = reinterpret_cast<Unk_313050_S1*>(reinterpret_cast<u8*>(self->field_0) + reinterpret_cast<u64>(v4));
                Unk_313050_S2* p3 = reinterpret_cast<Unk_313050_S2*>(reinterpret_cast<u8*>(self->field_0) + reinterpret_cast<u64>(v4));
                p3->vf0();
                u32 v5 = v3 + 1;
                v3 = v5;
            } while (v3 != v2);
        }
        Unk_3047c0(Unk_237e820, self->field_0);
    }
    self->field_0 = r0;
    self->field_c = v0;
    return true;
}
