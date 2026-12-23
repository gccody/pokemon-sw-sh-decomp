// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_abb7c0;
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
struct Unk_b02720_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_b02720_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x820];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_30, 0x30);
struct Unk_b02720_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b02720_Self_68;
struct Unk_23cd4a8;
struct Unk_b02720_Self {
    u64 _0[0xd];
    Unk_b02720_Self_68* field_68;
    Unk_b02720_Self_70* field_70;
    u8 _78[0x10];
    Unk_b02720_Self_70* field_88;
    Unk_23cd4a8* field_90;
    u32 field_98;
    u8 _9c[0x8];
    u32 field_a4;
    bool field_a8;
    u8 _a9[0x3];
    u32 field_ac;
    bool field_b0;
    u8 _b1[0x3];
    u32 field_b4;
    u8 field_b8[0x850];
    u8 field_908;
    u8 _909[0x226f];
    u16 field_2b78;
    u8 _2b7a[0x2];
    bool field_2b7c;
    u8 _2b7d[0x7];
    bool field_2b84;
};
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_2b78, 0x2b78);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_2b7c, 0x2b7c);
PKMN_OFFSET_ASSERT(Unk_b02720_Self, field_2b84, 0x2b84);
struct Unk_b02720_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_d0c0_String Unk_afb760() const;
    Unk_d0c0_String Unk_afb8c0();
};
struct Unk_b02720_Self_70_60 {
    virtual void* vf0();
};
struct Unk_b02720_Self_68 {
    u64 _0[0xc];
    Unk_b02720_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b02720_Self_68, field_60, 0x60);
struct Unk_b02720_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_b02720_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b02720_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b02720_Self_70, field_60, 0x60);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_afa5a0();
void Unk_abb7c0_setField190c(Unk_abb7c0*, u32);

// 0x7100b02720
u64 Unk_b02720(Unk_b02720_Self* a0) {
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("StateBtlSpotCompTop");
    Unk_b02720_Self_70* p0 = a0->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b02720_Self_70_48*>(&p0->field_48)->vf3();
        a0->field_70 = nullptr;
    }
    a0->field_70 = l0.field_0;
    Unk_b02720_Self_68* p1 = a0->field_68;
    Unk_23cd4a8* p3;
    if (p1 != nullptr) {
        Unk_b02720_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_23cd4a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    a0->field_90 = p3;
    new (&l0) Unk_d0c0_String(p3->Unk_afb760());
    Unk_b02720_Self_70* p4 = a0->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b02720_Self_70_48*>(&p4->field_48)->vf3();
        a0->field_88 = nullptr;
    }
    Unk_b02720_Self_70* p5 = l0.field_0;
    a0->field_98 = 0;
    a0->field_a4 = 0;
    a0->field_a8 = false;
    a0->field_88 = p5;
    a0->field_ac = 0;
    a0->field_b0 = false;
    void* p6 = l0.field_30;
    void* p7 = a0->field_b8;
    a0->field_b4 = 0;
    l0.field_0 = nullptr;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0x100000001;
    memset(p6, 0, 0x820);
    memcpy(p7, reinterpret_cast<const void*>(&l0), 0x850);
    if (a0->field_908 != 0) {
        a0->field_908 = 0;
    }
    a0->field_2b78 = 0;
    a0->field_2b7c = false;
    a0->field_2b84 = false;
    Unk_b02720_Self_68* p8 = a0->field_68;
    Unk_23cd4a8* p10;
    if (p8 != nullptr) {
        Unk_b02720_Self_68_60* p9 = p8->field_60;
        if (p9 != nullptr) {
            void* r2 = p9->vf0();
            Unk_239a418_Type* r3 = Unk_23cd4a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                p10 = nullptr;
            } else {
                p10 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p9) - 0x50);
            }
        } else {
            p10 = nullptr;
        }
    } else {
        p10 = nullptr;
    }
    new (&l0) Unk_d0c0_String(p10->Unk_afb8c0());
    Unk_b02720_Self_70* p11 = l0.field_0;
    void* p12;
    if (p11 == nullptr) {
        p12 = nullptr;
    } else {
        Unk_b02720_Self_70_60* p13 = p11->field_60;
        if (p13 != nullptr) {
            void* r4 = p13->vf0();
            void* r5 = Unk_afa5a0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                            static_cast<Unk_239a418_Type*>(r5))) {
                p12 = nullptr;
            } else {
                p12 = reinterpret_cast<void*>(reinterpret_cast<u64>(p13) - 0x50);
            }
        } else {
            p12 = nullptr;
        }
    }
    Unk_abb7c0_setField190c(static_cast<Unk_abb7c0*>(p12), 0);
    Unk_b02720_Self_70* p14 = l0.field_0;
    if (p14 == nullptr) {
        return 0;
    }
    u64 r6 = reinterpret_cast<Unk_b02720_Self_70_48*>(&p14->field_48)->vf3();
    l0.field_0 = nullptr;
    return r6;
}
