// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a9e40_message;
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_16d1f00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16d1f00_Self, field_8, 0x8);
struct Unk_173c720_Result {
    u32 _0[0x3e9];
    u8 field_fa4;
};
PKMN_OFFSET_ASSERT(Unk_173c720_Result, field_fa4, 0xfa4);
struct nn::pia::transport::PacketWriter {
    nn::pia::Unk_165e060 Unk_173caa0();
};
Unk_173c720_Result* Unk_173c720(void*, void*, u64, u32, bool, bool, bool);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);

// 0x71016d1f00
nn::pia::Unk_165e060 Unk_16d1f00(void* a0, u64 a1, void* a2, u32 a3, bool a4, u8 a5) {
    Unk_16d1f00_Self* self = static_cast<Unk_16d1f00_Self*>(a0);
    nn::pia::transport::PacketWriter* p0 = self->field_8;
    Unk_173c720_Result* r0 = Unk_173c720(p0, Unk_Temporary(static_cast<u32>(self->vf3())), a1, a3, false, a4, false);
    if (r0 == nullptr) {
        return nn::pia::Unk_165e060Value<0>();
    }
    if (static_cast<bool>(a5) && a4) {
        r0->field_fa4 = a5;
    }
    Unk_173ef10(reinterpret_cast<Unk_16a9e40_message*>(r0), static_cast<const u8*>(a2));
    {
        nn::pia::Unk_165e060 l0 = p0->Unk_173caa0();
    }
    return nn::pia::Unk_165e060Value<0>();
}
