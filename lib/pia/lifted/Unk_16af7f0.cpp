// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_16c1030.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a7a50;
struct Unk_16a8380;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace transport { struct StationManager; } } }
struct Unk_16af7f0_Local44 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_16af7f0_Local44, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16af7f0_Local44, field_1, 0x1);
struct nn::pia::Unk_165fb30 {
    Unk_165fb30();
    u32 _0[0x2];
    u8 field_8[0x24];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_8, 0x8);
struct Unk_174de50_Result_98;
struct nn::pia::transport::StationManager {
    nn::pia::Unk_165e060 Unk_174b020(nn::pia::Unk_165fb30*, u8);
    u64 _0[0x13];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::StationManager, field_98, 0x98);
struct Unk_16af7f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_16c1030_Id vf3();
};
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
void* Unk_16a8380_get(const Unk_16a8380*);
nn::pia::Unk_165e060 Unk_16c0d50(void*, void*, void*, u32, void*, Unk_16c1030_Id, u64);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016af7f0
bool Unk_16af7f0(void* a0, u64 a1, u64 a2) {
    Unk_16af7f0_Self* self = static_cast<Unk_16af7f0_Self*>(a0);
    u8 l0[0x4];
    l0[0] = 1;
    l0[1] = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98->field_38;
    nn::pia::Unk_165fb30 l1;
    nn::pia::transport::StationManager* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    nn::pia::Unk_165e060 l2 = r0->Unk_174b020(&l1, static_cast<u8>(Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8))));
    bool v0;
    if (l2.m_Value != 0) {
        v0 = false;
    } else {
        void* r1 = Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8));
        *(&l2) = Unk_16c0d50(r1, reinterpret_cast<void*>(a2), l0, 2, &l1, self->vf3(), a1);
        v0 = l2.m_Value == 0;
    }
    new (&l1) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l1.field_8)->~Unk_1652c70();
    return v0;
}
