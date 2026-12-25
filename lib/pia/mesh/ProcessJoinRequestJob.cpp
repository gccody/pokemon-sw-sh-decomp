// Scope: common
//
// The constructor of nn::pia::mesh::ProcessJoinRequestJob (RTTI
// N2nn3pia4mesh21ProcessJoinRequestJobE, vtable 0x710245c1c8): the host's answer to a station
// that asks to join, in up to three packets.
#include "pia/common/Unk_1654a80.h"
#include "pia/common/Unk_1716330.h"

// common::StationAddress
namespace nn {
namespace pia {
class Unk_165fb30 {
public:
    Unk_165fb30();
    virtual ~Unk_165fb30();

    Unk_1652c70 field_8;
};
PKMN_SIZE_ASSERT(Unk_165fb30, 0x28);
}  // namespace pia
}  // namespace nn

struct Unk_16a8390;
extern Unk_16a8390* Unk_27fb2d8;  // the mesh

struct Unk_16b7ba0_Mesh {
    u8 _0[0xa8];
    u16 field_a8;  // the stations it can hold
    u8 _aa[0xbf - 0xaa];
    bool field_bf;
};
PKMN_OFFSET_ASSERT(Unk_16b7ba0_Mesh, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16b7ba0_Mesh, field_bf, 0xbf);

// Placeholder name, after its vtable.
class Unk_245c1c8 : public nn::pia::common::StepSequenceJob {
public:
    Unk_245c1c8();
    ~Unk_245c1c8() override;

    void* field_58;
    u64 field_60;
    void* field_68;
    u32 field_70;
    void* m_Buffers[3];
    nn::pia::Unk_165fb30 m_Address;
    u8 field_b8;  // the station: 0xfd for none
    u8 field_b9;
    u16 field_ba;
};
PKMN_OFFSET_ASSERT(Unk_245c1c8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c1c8, m_Buffers, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c1c8, m_Address, 0x90);
PKMN_OFFSET_ASSERT(Unk_245c1c8, field_b8, 0xb8);

// 0x71016b7ba0
Unk_245c1c8::Unk_245c1c8()
    : field_58(nullptr), field_60(10000), field_b8(0xfd), field_b9(0), field_ba(3) {
    const Unk_16b7ba0_Mesh* mesh = reinterpret_cast<const Unk_16b7ba0_Mesh*>(Unk_27fb2d8);
    const s32 size = mesh->field_bf ? 6 : 16;
    const u8 count = (mesh->field_a8 + size - 1) / size;
    for (u32 i = 0; i < 3; i++) {
        if (i < count) {
            m_Buffers[i] = Unk_NewCleared(0x5a0, 8);
        } else {
            m_Buffers[i] = nullptr;
        }
    }
    field_68 = nullptr;
    field_70 = 0;
}
