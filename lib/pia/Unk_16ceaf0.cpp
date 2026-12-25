// Scope: common
// Notes a station's location: in its entry, or in a new one if there is room.
#include <types.h>
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_173d9d0.h"

inline void* operator new(decltype(sizeof(0)), void* place) noexcept {
    return place;
}

namespace nn {
namespace pia {
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    StationLocation& operator=(const StationLocation& other);
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_16ceaf0_Time {
    Unk_16ceaf0_Time() : field_0(0) {}
    Unk_16ceaf0_Time& operator=(const Unk_16ceaf0_Time& other) {
        field_0 = other.field_0;
        return *this;
    }

    u64 field_0;
};
struct Unk_16ceaf0_Entry {
    nn::pia::transport::StationLocation field_0;
    Unk_16ceaf0_Time field_80;
    Unk_16ceaf0_Time field_88;
    u32 field_90;
    u16 field_94;
};
PKMN_OFFSET_ASSERT(Unk_16ceaf0_Entry, field_94, 0x94);
struct Unk_16ceaf0_Node {
    Unk_16ceaf0_Node() : field_10() {}

    nn::pia::common::Unk_16580b0_node field_0;
    Unk_16ceaf0_Entry field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ceaf0_Node, field_10, 0x10);

// The entries in use.
struct Unk_16ceaf0_List : nn::pia::common::Unk_16580b0 {
    Unk_16ceaf0_Node* PushBack(Unk_16ceaf0_Node* node) {
        Unk_16580c0(&m_Root, &node->field_0);
        return node;
    }
};

struct Unk_16ceaf0_Self {
    u64 field_0;
    Unk_16ceaf0_List field_8;
    nn::pia::common::Unk_16580b0_list<Unk_16ceaf0_Node> field_20;
};
PKMN_OFFSET_ASSERT(Unk_16ceaf0_Self, field_20, 0x20);

struct Unk_16cebf0_Result;
Unk_16cebf0_Result* Unk_16cebf0(void*, void*);

// 0x71016ceaf0
void Unk_16ceaf0(void* a0, void* a1) {
    auto* self = static_cast<Unk_16ceaf0_Self*>(a0);
    auto* added = static_cast<Unk_16ceaf0_Entry*>(a1);
    auto* entry = reinterpret_cast<Unk_16ceaf0_Entry*>(Unk_16cebf0(self, added));
    if (entry == nullptr) {
        if (self->field_20.m_Count == 0) {
            return;
        }
        entry = &self->field_8.PushBack(new (self->field_20.PopFront()) Unk_16ceaf0_Node)->field_10;
    }
    added->field_0.nn::pia::transport::StationLocation::vf4(nn::pia::Unk_1653bb0_flags(0x20000));
    *entry = *added;
}
