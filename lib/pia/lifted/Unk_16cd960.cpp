// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_165c600;
struct Unk_16ca680;
struct Unk_16ce4f0;
struct Unk_16ce500;
struct Unk_1749cd0;
struct Unk_1749ce0;
struct Unk_1749ef0;
struct Unk_1749fc0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::Unk_1749cf0 {
    nn::pia::Unk_165fb30 Unk_1749cf0_get() const;
    void Unk_1749f10(const nn::pia::Unk_1652c70&);
    void Unk_1749f00(const nn::pia::Unk_1652c70&);
};
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd40(const nn::pia::Unk_165fb30&) const;
    u64 _0[0x1];
    u8 field_8[0x18];
    u16 field_20;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_20, 0x20);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
    Unk_1652c70(const nn::pia::Unk_1652c70&);
};
struct Unk_16cd960_Self {
    u64 _0[0x1];
    u8 field_8[0x80];
    u64 field_88;
    u8 _90[0xc];
    u32 field_9c;
    u8 _a0[0x4];
    u32 field_a4;
    u8 _a8[0x4];
    u16 field_ac;
    u16 field_ae;
};
PKMN_OFFSET_ASSERT(Unk_16cd960_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cd960_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16cd960_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16cd960_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_16cd960_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16cd960_Self, field_ae, 0xae);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct Unk_16d2250_Self {
    u64 _0[0x2f6];
    u64 field_17b0;
    void* field_17b8;
    u8 _17c0[0x2];
    u8 field_17c2;
    u8 field_17c3;
    u8 _17c4[0x9c];
    void* field_1860;
};
PKMN_OFFSET_ASSERT(Unk_16d2250_Self, field_17b0, 0x17b0);
PKMN_OFFSET_ASSERT(Unk_16d2250_Self, field_17b8, 0x17b8);
PKMN_OFFSET_ASSERT(Unk_16d2250_Self, field_17c2, 0x17c2);
PKMN_OFFSET_ASSERT(Unk_16d2250_Self, field_17c3, 0x17c3);
PKMN_OFFSET_ASSERT(Unk_16d2250_Self, field_1860, 0x1860);
struct Unk_16ca680_Result {
    u64 _0[0xd5];
    u16 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_16ca680_Result, field_6a8, 0x6a8);
bool Unk_1749ef0_check(const Unk_1749ef0*);
void* Unk_1749ce0_get(const Unk_1749ce0*);
void* Unk_1749cd0_get(const Unk_1749cd0*);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
void* Unk_16ce4f0_get(const Unk_16ce4f0*);
Unk_16ca680_Result* Unk_16ca680_get(const Unk_16ca680*);
void* Unk_16ce500_get(const Unk_16ce500*);
void Unk_16ca3d0(void*, void*, void*, bool, u16);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
template <class T0, class T1, class T2, class T3>
inline void Unk_16cd960_Part(T0& self, T1& l1, T2& a1, T3& r0) {
    nn::pia::Unk_165fb30 l0 = reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)->Unk_1749cf0_get();
    new (&l1) nn::pia::Unk_165fb30(static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get());
    r0 = (&l0)->Unk_165fd40(l1);
    new (&l1) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)->~Unk_1652c70();
    new (&l0) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)->~Unk_1652c70();
}

// 0x71016cd960
bool Unk_16cd960(void* a0, void* a1) {
    Unk_16cd960_Self* self = static_cast<Unk_16cd960_Self*>(a0);
    nn::pia::Unk_165fb30 l1;
    bool r0;
    Unk_16cd960_Part(self, l1, a1, r0);
    if (!r0) {
        if (self->field_9c != static_cast<u32>(-1) || self->field_88 != 0) {
            return false;
        }
        bool r1 = Unk_1749ef0_check(reinterpret_cast<const Unk_1749ef0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)));
        if ((!r1 || Unk_1749ef0_check(static_cast<const Unk_1749ef0*>(a1))) && !Unk_1749ef0_check(reinterpret_cast<const Unk_1749ef0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)))) {
            Unk_1749ef0_check(static_cast<const Unk_1749ef0*>(a1));
        }
        {
            nn::pia::Unk_165fb30 l2 = reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)->Unk_1749cf0_get();
            new (&l1) nn::pia::Unk_1652c70(*reinterpret_cast<nn::pia::Unk_1652c70*>(l2.field_8));
            new (&l2) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l2.field_8)->~Unk_1652c70();
        }
        if (Unk_1749ef0_check(static_cast<const Unk_1749ef0*>(a1))) {
            reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)->Unk_1749f10(*static_cast<nn::pia::Unk_1652c70*>(Unk_1749ce0_get(static_cast<const Unk_1749ce0*>(a1))));
            Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)), true);
        } else {
            reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)->Unk_1749f00(*static_cast<nn::pia::Unk_1652c70*>(Unk_1749cd0_get(static_cast<const Unk_1749cd0*>(a1))));
            Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)), false);
        }
        {
            nn::pia::Unk_165fb30 l3 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
            self->field_ac = l3.field_20;
            new (&l3) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l3.field_8)->~Unk_1652c70();
        }
        {
            nn::pia::Unk_165fb30 l4 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
            self->field_ae = l4.field_20;
            new (&l4) Unk_24570f8;
            reinterpret_cast<nn::pia::Unk_1652c70*>(l4.field_8)->~Unk_1652c70();
        }
        nn::pia::Unk_165fb30 l5 = static_cast<nn::pia::Unk_1749cf0*>(a1)->Unk_1749cf0_get();
        bool r2 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&l1), reinterpret_cast<const Unk_1653890_arg0*>(reinterpret_cast<nn::pia::Unk_1652c70*>(l5.field_8)));
        new (&l5) Unk_24570f8;
        reinterpret_cast<nn::pia::Unk_1652c70*>(l5.field_8)->~Unk_1652c70();
        if (!r2) {
            self->field_a4 = 0;
        }
        reinterpret_cast<nn::pia::Unk_1652c70*>(&l1)->~Unk_1652c70();
    }
    return true;
}

// 0x71016d2250
void Unk_16d2250(void* a0, void* a1) {
    Unk_16d2250_Self* self = static_cast<Unk_16d2250_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (*p1_ == 0) {
        void* p0 = self->field_1860;
        if (p0 != nullptr) {
            void* r0 = Unk_16ce4f0_get(reinterpret_cast<const Unk_16ce4f0*>(Unk_16ca680_get(static_cast<const Unk_16ca680*>(p0))));
            void* r1 = Unk_16ce500_get(reinterpret_cast<const Unk_16ce500*>(Unk_16ca680_get(static_cast<const Unk_16ca680*>(self->field_1860))));
            u16 v0 = Unk_16ca680_get(static_cast<const Unk_16ca680*>(self->field_1860))->field_6a8;
            Unk_16ca3d0(self->field_1860, r0, r1, true, v0);
        }
    }
    self->field_17c3 = 1;
    self->field_17b0 = 0;
    if (self->field_17c2 == 0) {
        return;
    }
    u64 v1 = *Unk_165c6b0() * 10000;
    void* l0;
    l0 = nullptr;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    self->field_17b8 = reinterpret_cast<void*>(reinterpret_cast<u64>(l0) + v1);
}
