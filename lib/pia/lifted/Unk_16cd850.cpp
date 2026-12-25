// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_245ca48 {
    virtual ~Unk_245ca48();
    virtual void vf2();
    Unk_245ca48(void*, const Unk_165c600&, const Unk_165c600&, u8, u8, u8);
    u8 field_8[0x80];
    u64 field_88;
    u64 field_90;
    u16 field_98;
    bool field_9a;
    u8 _9b[0x1];
    u32 field_9c;
    u8 field_a0;
    u8 _a1[0x3];
    u32 field_a4;
    u32 field_a8;
    u16 field_ac;
    u16 field_ae;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_245ca48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_ae, 0xae);
PKMN_OFFSET_ASSERT(Unk_245ca48, field_b0, 0xb0);
struct nn::pia::transport::StationLocation {
    StationLocation(const nn::pia::transport::StationLocation&);
};
struct Unk_16cd850_Local78 {
    u64 field_0;
    u8 field_8[0x18];
    u16 field_20;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_16cd850_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16cd850_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cd850_Local78, field_20, 0x20);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct nn::pia::Unk_1749cf0 {
    Unk_16cd850_Local78 Unk_1749cf0_get() const;
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);

// 0x71016cd850
Unk_245ca48::Unk_245ca48(void* a0, const Unk_165c600& now, const Unk_165c600& wait, u8 a3, u8 a4, u8 a5) {
    const u64* p2_ = reinterpret_cast<const u64*>(&now);
    const u64* p3_ = reinterpret_cast<const u64*>(&wait);
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_8)) nn::pia::transport::StationLocation(*static_cast<nn::pia::transport::StationLocation*>(a0));
    u64 v0 = *p2_;
    field_98 = 0;
    field_88 = v0;
    field_90 = 0;
    field_9a = false;
    field_9c = static_cast<u32>(-1);
    field_a0 = a3;
    field_a4 = 0;
    field_a8 = a4;
    u64 v1 = *Unk_165c6b0();
    field_b0 = v1 * 0x15f90;
    Unk_16cd850_Local78 l0;
    l0.field_0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    u64 v2 = l0.field_0;
    u64 v3 = *p3_;
    field_90 = v3 + v2;
    new (&l0) Unk_16cd850_Local78(reinterpret_cast<nn::pia::Unk_1749cf0*>(reinterpret_cast<nn::pia::transport::StationLocation*>(field_8))->Unk_1749cf0_get());
    u16 v4 = l0.field_20;
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8);
    field_ac = v4;
    new (&l0) Unk_24570f8;
    p0->~Unk_1652c70();
    u16 v5 = field_ac;
    field_ae = (v5 + a5 & 0x10000) == 0 ? v5 + a5 : static_cast<u32>(-1);
}
