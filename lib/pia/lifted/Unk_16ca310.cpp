// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::transport::StationLocation {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
    StationLocation();
    void operator=(const nn::pia::transport::StationLocation&);
    ~StationLocation();
    u8 _8[0x78];
};
struct Unk_16ca310_Localb0 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16ca310_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ca310_Localb0, field_8, 0x8);
struct Unk_16ca310_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16ca310_Self, field_18, 0x18);
struct nn::pia::Unk_1652c70 {
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
    void operator=(const nn::pia::Unk_1652c70&);
    ~Unk_1652c70();
    u64 _0[0x3];
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_16cb8c0_Self {
    u64 _0[0xb9];
    u16 field_5c8;
    u8 _5ca[0x2];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_16cb8c0_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_16cb8c0_Self, field_5cc, 0x5cc);
struct Unk_2456bc0 {
    virtual ~Unk_2456bc0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2456bc0() {}
};
bool Unk_16d1ff0(void*, void*, void*);
extern u16 Unk_27fb424;
extern u16 Unk_27fb422;

// 0x71016ca310
bool Unk_16ca310(void* a0, void* a1) {
    Unk_16ca310_Self* self = static_cast<Unk_16ca310_Self*>(a0);
    nn::pia::transport::StationLocation l0;
    bool v0;
    if (Unk_16d1ff0(self->field_18, a1, &l0)) {
        Unk_16ca310_Localb0 l1;
        l1.field_8 = 0;
        l1.field_0 = 0x20000;
        static_cast<nn::pia::transport::StationLocation*>(a1)->vf4(&l1);
        *static_cast<nn::pia::transport::StationLocation*>(a1) = *&l0;
        l1.field_8 = 0;
        l1.field_0 = 0x20000;
        static_cast<nn::pia::transport::StationLocation*>(a1)->vf4(&l1);
        v0 = true;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x71016cb8c0
void Unk_16cb8c0(void* a0, void* a1) {
    Unk_16cb8c0_Self* self = static_cast<Unk_16cb8c0_Self*>(a0);
    u32 v0 = self->field_5cc;
    u16 v1 = self->field_5c8;
    nn::pia::Unk_1652c70 l0;
    new (&l0) Unk_2456bc0;
    (&l0)->Unk_1652d50(v0);
    l0.field_18 = static_cast<u16>(v1 + 1) > Unk_27fb424 ? Unk_27fb422 : v1 + 1;
    if (a1 != nullptr) {
        *static_cast<nn::pia::Unk_1652c70*>(a1) = *&l0;
    }
}
