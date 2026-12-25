// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_241b710_Self;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11fce10_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11fce10_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fce10_Self_68;
struct Unk_11fce10_Self {
    u64 _0[0xd];
    Unk_11fce10_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    u8 _88[0x88];
    u8 field_110;
    u8 _111[0xf];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11fce10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11fce10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11fce10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11fce10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11fce10_Self, field_120, 0x120);
struct Unk_11fce10_Local300 {
    u32 _0[0x25];
    u16 field_94;
    u8 _96[0x2];
    u32 field_98;
    f32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_11fce10_Local300, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_11fce10_Local300, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11fce10_Local300, field_9c, 0x9c);
struct Unk_11fce10_Self_68 {
    u64 _0[0xc];
    Unk_11fce10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11fce10_Self_68, field_60, 0x60);
struct Unk_11fce10_S1;
struct Unk_11fce10_S0 {
    u64 _0[0x68];
    Unk_11fce10_S1* field_340;
};
PKMN_OFFSET_ASSERT(Unk_11fce10_S0, field_340, 0x340);
struct Unk_11fce10_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fce10_S1, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1180410(void*);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);

// 0x71011fce10
void Unk_11fce10(void* a0) {
    Unk_11fce10_Self* self = static_cast<Unk_11fce10_Self*>(a0);
    Unk_11fce10_Local300 l0;
    Unk_11fce10_Self_68* p0;
    Unk_11fce10_Self_68_60* p1;
    bool v0;
    Unk_11fce10_S0* p2;
    float32x4_t* r0;
    float32x4_t* r1;
    float32x4_t v1;
    float32x4_t v2;
    Unk_11fce10_S1* p3;
    float32x4_t v3;
    float32x4_t v4;
    float32x2_t v5;
    float32x2_t v6;
    float32x4_t v7;
    u8 v8;
    u32 v9;
    Unk_11fce10_S1* p4;
    void* r2;
    Unk_239a418_Type* r3;
    bool v10;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            v0 = false;
            label0:;
            if (!v0) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_11fce10_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
            Unk_1180410(p2);
            r0 = Unk_112ea00(static_cast<Unk_241b710_Self*>(self->field_80));
            r1 = Unk_112ea00(static_cast<Unk_241b710_Self*>(self->field_78));
            v1 = *r0;
            v2 = *r1;
            p3 = p2->field_340;
            v3 = v1 - v2;
            v4 = v3 * v3;
            v5 = vget_high_f32(v4) + vget_low_f32(v4);
            v6 = vpadd_f32(v5, v5);
            v7 = vsqrtq_f32(vcombine_f32(v6, v6));
            if (p3 != nullptr) {
                reinterpret_cast<Unk_11fce10_S2*>(&p3->field_48)->vf2();
                memcpy(&l0, static_cast<const void*>(Unk_ed32d0(p3)), 0x2c0);
                reinterpret_cast<Unk_11fce10_S2*>(&p3->field_48)->vf3();
                v8 = self->field_110;
                v9 = v8;
            } else {
                memcpy(&l0, static_cast<const void*>(Unk_ed32d0(nullptr)), 0x2c0);
                if (self->field_110 != 0) {
                    label1:;
                    l0.field_94 = 1;
                    l0.field_98 = 0x41380000;
                    l0.field_9c = vgetq_lane_f32(v7, 0) + 0.0f;
                    p4 = p2->field_340;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_11fce10_S2*>(&p4->field_48)->vf2();
                    }
                    Unk_ed3290(p4, &l0);
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_11fce10_S2*>(&p4->field_48)->vf3();
                    }
                    return;
                }
                v9 = 0;
            }
            if (v9 == 0) {
                memcpy(self->field_120, reinterpret_cast<const void*>(&l0), 0x2c0);
                self->field_110 = 1;
            }
            goto label1;
        }
        r2 = p1->vf0();
        r3 = Unk_241cb78::Unk_GetType();
        v10 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3);
    } else {
        v10 = false;
    }
    v0 = v10;
    goto label0;
}
