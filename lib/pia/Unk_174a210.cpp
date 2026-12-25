// Scope: common
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_23a2c98.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_165c9a0;
struct Unk_165c9d0;
struct Unk_165c9f0;
struct Unk_165ca10;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    nn::pia::Unk_165e060 Unk_1653520(const u8*, u32);
    void Unk_1652fe0(Unk_23a2c98*) const;
    u32 Unk_16532e0() const;
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
};
struct Unk_174a210_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u8 field_28[0x20];
    u8 field_48[0x18];
    u16 field_60;
    u8 _62[0x6];
    u64 field_68;
    u32 field_70;
    u32 field_74;
    u8 field_78;
    u8 field_79;
    u8 field_7a;
    u8 field_7b;
};
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_174a210_Self, field_7b, 0x7b);
struct Unk_174a210_Arg1 {
    u8 _0[0x1];
    u8 field_1[0x1];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174a210_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_174a210_Arg1, field_2, 0x2);
u8 Unk_165ca10_get(const Unk_165ca10*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
u16 Unk_165c9f0_get(const Unk_165c9f0*);
u64 Unk_165c9a0_get(const Unk_165c9a0*);

// 0x710174a210
nn::pia::Unk_165e060 Unk_174a210(void* a0, void* a1) {
    Unk_174a210_Self* self = static_cast<Unk_174a210_Self*>(a0);
    Unk_174a210_Arg1* p1_ = static_cast<Unk_174a210_Arg1*>(a1);
    if (p1_ != nullptr) {
        {
            nn::pia::Unk_165e060 l0((nn::pia::Unk_165e060Value<0>()));
            const u8* data = static_cast<const u8*>(a1);
            u32 v1 = Unk_165ca10_get(reinterpret_cast<const Unk_165ca10*>(data));
            ++data;
            u32 v0 = Unk_165ca10_get(reinterpret_cast<const Unk_165ca10*>(data));
            ++data;
            nn::pia::common::FixedString<48> l1;
            *(&l0) = reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_8)->Unk_1653520(data, v1);
            reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_8)->Unk_1652fe0(reinterpret_cast<Unk_23a2c98*>(&l1));
            void* p0 = static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_8)->Unk_16532e0()))) + reinterpret_cast<u64>(data);
            *(&l0) = reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_28)->Unk_1653520(static_cast<const u8*>(p0), v0);
            void* p1 = static_cast<u8*>(p0) + static_cast<u64>(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_28)->Unk_16532e0());
            u32 r1 = Unk_165c9d0_get(static_cast<const Unk_165c9d0*>(p1));
            u16 r2 = Unk_165c9f0_get(reinterpret_cast<const Unk_165c9f0*>(static_cast<u8*>(p1) + 0x4));
            void* p2 = static_cast<u8*>(p1) + 0x6;
            reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_48)->Unk_1652d50(r1);
            self->field_60 = r2;
            self->field_68 = Unk_165c9a0_get(static_cast<const Unk_165c9a0*>(p2));
            self->field_70 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(static_cast<u8*>(p1) + 0xe));
            self->field_74 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(static_cast<u8*>(p1) + 0x12));
            self->field_78 = Unk_165ca10_get(reinterpret_cast<const Unk_165ca10*>(static_cast<u8*>(p1) + 0x16));
            self->field_79 = Unk_165ca10_get(reinterpret_cast<const Unk_165ca10*>(static_cast<u8*>(p1) + 0x17));
            self->field_7a = Unk_165ca10_get(reinterpret_cast<const Unk_165ca10*>(static_cast<u8*>(p1) + 0x18));
            self->field_7b = Unk_165ca10_get(reinterpret_cast<const Unk_165ca10*>(static_cast<u8*>(p1) + 0x19));
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
