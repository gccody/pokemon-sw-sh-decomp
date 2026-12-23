// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_16d9070_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    Unk_Member<nn::pia::mesh::CreateMeshJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16d9070_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d9070_Self, field_40, 0x40);
struct Unk_27fb310_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
};
struct Unk_27fa8b8_Data {
    u64 _0[0xc];
    u64 field_60;
    u32 field_68;
    u8 _6c[0x6c];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_d8, 0xd8);
struct nn::pia::mesh::CreateMeshJob {
    void SetupLocalPlayerInfo();
};
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x71016d9070
nn::pia::Unk_165e060 Unk_16d9070(void* a0) {
    Unk_16d9070_Self* self = static_cast<Unk_16d9070_Self*>(a0);
    self->vf2(1);
    self->field_30 = &nn::pia::mesh::CreateMeshJob::SetupLocalPlayerInfo;
    self->field_40 = "NexCreateMeshJob::SetupLocalPlayerInfo";
    if (Unk_27fb310->vf11()) {
        Unk_27fa8b8.field_d8 = static_cast<u32>(-1);
        Unk_27fa8b8.field_60 = static_cast<u64>(-1);
        Unk_27fa8b8.field_68 = static_cast<u32>(-1);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27fa8b8) + 0x6c) = static_cast<u64>(-1);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27fa8b8) + 0x74) = static_cast<u64>(-1);
    }
    return nn::pia::Unk_165e060Value<0>();
}
