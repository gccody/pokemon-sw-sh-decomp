// Scope: common
#include <types.h>
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
// Pia's pool: an element goes from the list of those in use to the free ones behind it.
struct Unk_1658120_Element {
    u64 node[2];
    u8 object[0x8];
};
struct Unk_1658120_Pool {
    u64 used[3];
    u64 free[2];
    u32 count;
    s32 offset;
};
template <typename Node, typename List>
inline void Unk_1658120_Free(List* list, u64 element) {
    Unk_1658120_Pool* pool = reinterpret_cast<Unk_1658120_Pool*>(list);
    list->Unk_1658120(reinterpret_cast<Node*>(element));
    reinterpret_cast<List*>(pool->free)->Unk_16580f0(reinterpret_cast<Node*>(pool->free), reinterpret_cast<Node*>(element + pool->offset));
}
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 _0[0x1];
    nn::pia::common::Unk_16580b0* field_8;
    u8 _10[0x12];
    s16 field_22;
    u16 field_24;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_22, 0x22);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_24, 0x24);
struct Unk_16ee3a0_Self {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x8];
    nn::pia::common::Unk_16580b0* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x14];
    s32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_16ee3a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ee3a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ee3a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ee3a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16ee3a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ee3a0_Self, field_34, 0x34);

// 0x71016ee3a0
void Unk_16ee3a0(void* a0) {
    Unk_16ee3a0_Self* self = static_cast<Unk_16ee3a0_Self*>(a0);
    nn::pia::common::Unk_16580b0* p0 = self->field_10;
    nn::pia::common::Unk_16580b0* p1 = p0;
    while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_8)) {
        u8* p3 = reinterpret_cast<Unk_1658120_Element*>(p1)->object;
        nn::pia::common::Unk_16580b0* p2 = p1->field_8;
        if (p1->field_22 < 0 && static_cast<u32>(p1->field_24 - 7) <= 1) {
            Unk_1658120_Free<nn::pia::common::Unk_16580b0_node>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_8), reinterpret_cast<u64>(p3) - 0x10);
        }
        p1 = p2;
    }
    if (self->field_18 != 0) {
        return;
    }
    self->field_0 = 0;
}
