// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_fd7eb0;
struct Unk_fd80b0;
struct Unk_fd80c0;
struct Unk_fd80d0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_fd8ac0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_fd8ac0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fd8ac0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd8ac0_Self_68;
struct Unk_fd8ac0_Self_90;
struct Unk_fd8ac0_Self {
    u64 _0[0xd];
    Unk_fd8ac0_Self_68* field_68;
    Unk_fd8ac0_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_fd8ac0_Self_70* field_80;
    Unk_fd8ac0_Self_70* field_88;
    Unk_fd8ac0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self, field_90, 0x90);
struct Unk_fd8ac0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24067f8;
struct Unk_fd8ac0_Self_90 {
    u64 _0[0x10];
    u64 field_80;
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_90, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_90, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_90, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_90, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_90, field_98, 0x98);
struct Unk_fd8ac0_Self_68 {
    u64 _0[0xc];
    Unk_fd8ac0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_68, field_60, 0x60);
struct Unk_fd8ac0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd8ac0_Self_70, field_48, 0x48);
struct Unk_2404b58 {
    static void* Unk_GetType();
};
Unk_d0c0_String Unk_fd7fd0_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd7fb0_getRef(const Unk_fd7eb0*);
void Unk_fd80d0_get(const Unk_fd80d0*);
void Unk_fd80c0_set(const Unk_fd80c0*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_ffe640(u64);
u64 Unk_fd80b0_getField78(const Unk_fd80b0*);
void Unk_fd8d90(void*);

// 0x7100fd8ac0
void Unk_fd8ac0(void* a0) {
    Unk_fd8ac0_Self* self = static_cast<Unk_fd8ac0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("StateContinue");
    Unk_fd8ac0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fd8ac0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_fd8ac0_Self_68* p1 = self->field_68;
    Unk_fd8ac0_Self_90* p3;
    if (p1 != nullptr) {
        Unk_fd8ac0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2404b58::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_fd8ac0_Self_90*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    self->field_90 = p3;
    new (&l0) Unk_d0c0_String(Unk_fd7fd0_getRef(reinterpret_cast<const Unk_fd7eb0*>(p3)));
    Unk_fd8ac0_Self_70* p4 = self->field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fd8ac0_Self_70_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = l0.field_0;
    new (&l0)
        Unk_d0c0_String(Unk_fd7fb0_getRef(reinterpret_cast<const Unk_fd7eb0*>(self->field_90)));
    Unk_fd8ac0_Self_70* p5 = self->field_88;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fd8ac0_Self_70_48*>(&p5->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = l0.field_0;
    Unk_fd80d0_get(reinterpret_cast<const Unk_fd80d0*>(self->field_90));
    Unk_fd80c0_set(reinterpret_cast<const Unk_fd80c0*>(self->field_90));
    Unk_24067f8* r2 = Unk_60cb50<Unk_24067f8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&self->field_80));
    if (r2 != nullptr) {
        Unk_ffe640(reinterpret_cast<u64>(r2));
    }
    Unk_fd8ac0_Self_90* p6 = self->field_90;
    u32 v0;
    if (p6->field_98 != 0) {
        p6->field_98 = 0;
        v0 = 4;
    } else {
        u8 v1 = p6->field_88;
        u64 v2 = p6->field_80;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + 0x88) = 0;
        p6->field_8c = static_cast<u32>(-1);
        p6->field_80 = 0;
        if (p6->field_90 != 0) {
            p6->field_90 = 0;
        }
        u64 r3 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(p6));
        v0 = v2 == r3 ? v1 : 0;
    }
    self->field_78 = v0;
    Unk_fd8d90(self);
}
