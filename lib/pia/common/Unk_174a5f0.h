#pragma once
// transport::StationManager as its constructor and destructor use it (vtable
// 0x7102460d78) and mesh::MeshStationManager (vtable 0x710245be98), which adds
// two lists. Names are placeholders (lib/pia/README.md).
#include <types.h>

namespace nn {
namespace pia {
namespace common {

struct Unk_16580b0_node {
    Unk_16580b0_node() : next(nullptr), prev(nullptr) {}

    Unk_16580b0_node* next;
    Unk_16580b0_node* prev;
};
// A list (its first member is its end).
class Unk_16580b0 {
public:
    Unk_16580b0() { Unk_16580b0_init(); }
    void Unk_16580b0_init();

    Unk_16580b0_node m_Root;
    u32 m_Count;
    s32 m_Offset;  // of the node in an element
};
PKMN_SIZE_ASSERT(Unk_16580b0, 0x18);

// One with something of its own behind it.
class Unk_174a5f0_List : public Unk_16580b0 {
public:
    Unk_174a5f0_List() : field_18(0), field_20(0) { m_Offset = 0; }

    u64 field_18;
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_174a5f0_List, 0x28);

}  // namespace common
}  // namespace pia
}  // namespace nn

class Unk_2460d78 {
public:
    Unk_2460d78();
    virtual ~Unk_2460d78();
    // Slots 2-20 are left out, but for one of the three without a function.
    virtual void vf17() = 0;

    u64 field_8;
    u64 field_10;
    nn::pia::common::Unk_16580b0 field_18;
    nn::pia::common::Unk_174a5f0_List field_30;
    nn::pia::common::Unk_16580b0 field_58;
    nn::pia::common::Unk_174a5f0_List field_70;
    u64 field_98;
    u8 field_a0;  // a station's index (0xfd: none)
};
PKMN_OFFSET_ASSERT(Unk_2460d78, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2460d78, field_a0, 0xa0);

class Unk_245be98 : public Unk_2460d78 {
public:
    Unk_245be98();
    ~Unk_245be98() override;
    void vf17() override;

    u64 field_a8;
    nn::pia::common::Unk_16580b0 field_b0;
    nn::pia::common::Unk_174a5f0_List field_c8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_245be98, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245be98, field_c8, 0xc8);
PKMN_SIZE_ASSERT(Unk_245be98, 0xf8);
