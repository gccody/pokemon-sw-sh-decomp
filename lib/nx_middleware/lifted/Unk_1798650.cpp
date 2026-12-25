// Scope: common
// ui2d: finalizes a resource accessor: its resources, and its own maps.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_1798650_Shared {
    u8 _0[0x40];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1798650_Shared, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1798650_Shared, field_48, 0x48);

struct Unk_1798650_Resource {
    u8 _0[0x80];
    u8 field_80[0x10];
    u8 field_90[0x10];
    u8 field_a0[0x10];
    Unk_1798650_Shared* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1798650_Resource, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1798650_Resource, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1798650_Resource, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1798650_Resource, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1798650_Resource, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1798650_Resource, field_c0, 0xc0);

struct Unk_1798650_Node : Unk_179cc10_ListNode {
    Unk_1798650_Resource* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798650_Node, field_10, 0x10);

struct Unk_179aa70_Self;
struct Unk_17b8260_Self;
struct Unk_17b3340_Self;
struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
void Unk_179aa70(Unk_179aa70_Self*, u64);
void Unk_17b8260(Unk_17b8260_Self*, u64);
void Unk_17b3340(Unk_17b3340_Self*, void*);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
namespace nn { namespace ui2d { class ResourceAccessor { public: void vf7(void*); }; }}

struct Unk_1798650_T {
    void* field_0;
    Unk_179cc10_Items field_8;
    u8 field_18[0x10];
    u8 field_28[0x10];
    u8 field_38[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1798650_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1798650_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1798650_T, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1798650_T, field_38, 0x38);

// 0x7101798650
void Unk_1798650(Unk_1798650_T* self, void* device) {
    u64 d = reinterpret_cast<u64>(device);
    for (Unk_179cc10_Items::Iterator it = self->field_8.begin(), end = self->field_8.end(); it != end;) {
        Unk_179cc10_Items::Iterator next = it;
        ++next;
        Unk_1798650_Resource* resource = static_cast<Unk_1798650_Node*>(it.field_0)->field_10;
        resource->field_b8 = 0;
        resource->field_c0 = 0;
        Unk_179aa70(reinterpret_cast<Unk_179aa70_Self*>(resource->field_80), d);
        Unk_17b8260(reinterpret_cast<Unk_17b8260_Self*>(resource->field_90), d);
        Unk_17b3340(reinterpret_cast<Unk_17b3340_Self*>(resource->field_a0), device);
        Unk_1798650_Shared* shared = resource->field_b0;
        if (shared != nullptr) {
            if (shared->field_48 == shared->field_40)
                Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(shared->field_48), static_cast<Unk_1791080_Device*>(device));
            shared->field_48 = 0;
            resource->field_b0 = nullptr;
        }
        self->field_8.erase(it);
        Unk_179cd30(reinterpret_cast<u64>(it.field_0));
        it = next;
    }
    Unk_179aa70(reinterpret_cast<Unk_179aa70_Self*>(self->field_18), d);
    Unk_17b8260(reinterpret_cast<Unk_17b8260_Self*>(self->field_28), d);
    Unk_17b3340(reinterpret_cast<Unk_17b3340_Self*>(self->field_38), device);
    reinterpret_cast<nn::ui2d::ResourceAccessor*>(self)->vf7(device);
}

