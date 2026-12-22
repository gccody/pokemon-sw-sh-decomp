// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5c83e0;
struct Unk_5c83f0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c75110_Self_80;
struct Unk_c75110_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_c75110_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0xc];
    u64 field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c75110_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c75110_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c75110_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_c75110_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c75110_Self, field_a0, 0xa0);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    virtual Unk_239a418_Type* vf0();
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u8 _8[0x58];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_c75110_Self_80 {
    u64 _0[0xc];
    Unk_2399268* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c75110_Self_80, field_60, 0x60);
struct Unk_c75390_Self_58;
struct Unk_c75390_Self_68;
struct Unk_c75390_Self_80;
struct Unk_c75390_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c75390_Self_80, field_48, 0x48);
struct Unk_c75390_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c75390_Self_68, field_48, 0x48);
struct Unk_c75390_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c75390_Self_58, field_48, 0x48);
struct Unk_23dd610 {
    virtual ~Unk_23dd610();
    Unk_23dd610();
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23dd610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dd610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dd610, field_18, 0x18);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
bool Unk_5c8220(void*, void*);
void Unk_5c83e0_call(const Unk_5c83e0*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
bool Unk_5c8300(void*, void*);
void Unk_5c83f0_call(const Unk_5c83f0*, void*);

// 0x7100c75110
void Unk_c75110(void* a0) {
    Unk_c75110_Self* self = static_cast<Unk_c75110_Self*>(a0);
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    u32 v0;
    Unk_c75110_Self_80* p0;
    Unk_c75110_Self_80* p1;
    Unk_2399268* p2;
    Unk_c75110_Self_80* p3;
    Unk_2399268* p4;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    if (self->field_a0 == nullptr) {
        return;
    }
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_98, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_98, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    v0 = self->field_78;
    if (v0 != 2) {
        if (v0 == 1 && Unk_5c8220(self->field_a0, &self->field_80)) {
            Unk_5c83e0_call(static_cast<const Unk_5c83e0*>(self->field_a0), &self->field_80);
            p0 = self->field_80;
            if (p0 != nullptr) {
                p1 = p0;
                goto label0;
            }
            p2 = nullptr;
        label1:;
            p2->vf7();
            p2->field_60 = 1;
        }
    label2:;
        __atomic_exchange_n(&*&self->field_98, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
        return;
    }
    if (Unk_5c8300(self->field_a0, &self->field_80)) {
        Unk_5c83f0_call(static_cast<const Unk_5c83f0*>(self->field_a0), &self->field_80);
        p3 = self->field_80;
        if (p3 != nullptr) {
            p1 = p3;
            goto label0;
        }
        p2 = nullptr;
        goto label1;
    }
    goto label2;
label0:;
    p4 = p1->field_60;
    if (p4 != nullptr) {
        r1 = p4->vf0();
        p5 = Unk_2399268::Unk_GetType();
        p6 = r1;
        for (;;) {
            if (p6 == nullptr) {
                p2 = nullptr;
                goto label1;
            }
            if (p6 == p5) {
                break;
            }
            p7 = p6->field_0;
            p6 = p7;
        }
        p2 = reinterpret_cast<Unk_2399268*>(reinterpret_cast<u8*>(p4) - 0x50);
    } else {
        p2 = p4;
    }
    goto label1;
}

// 0x7100c75b20
Unk_23dd610::Unk_23dd610() {
    field_8 = false;
    field_10 = 0;
    field_18 = 0;
}
