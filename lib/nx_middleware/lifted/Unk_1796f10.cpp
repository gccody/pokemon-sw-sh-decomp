// Scope: common
// ui2d: binds an animation to the groups of a layout, and counts what was bound.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_1796f10_Entry;
struct Unk_1796f10_Item;
struct Unk_1796f10_Object {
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
    virtual void vf11();
    virtual Unk_1796f10_Item* vf12(const void* entry, bool a2);
    virtual void vf13();
    virtual void* vf14(const void* entry, bool a2);
};

struct Unk_1796f10_Node : Unk_179cc10_ListNode {
    Unk_1796f10_Object* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1796f10_Node, field_10, 0x10);

struct Unk_1796f10_Layout {
    u8 _0[0x18];
    Unk_179cc10_Items field_18;
};
PKMN_OFFSET_ASSERT(Unk_1796f10_Layout, field_18, 0x18);

struct Unk_1796f10_Entry {
    u8 _0[0x1d];
    u8 field_1d;
};
PKMN_OFFSET_ASSERT(Unk_1796f10_Entry, field_1d, 0x1d);

struct Unk_1796f10_Resource {
    u8 _0[0xe];
    u16 field_e;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1796f10_Resource, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1796f10_Resource, field_10, 0x10);

struct Unk_1796f10_T {
    void* field_0;
    const Unk_1796f10_Resource* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796f10_T, field_8, 0x8);

static inline u32 Unk_1796f10_Bind(Unk_1796f10_T* self, Unk_1796f10_Object* object, bool a2) {
    u32 bound = 0;
    if (self->field_8 != nullptr && self->field_8->field_e != 0) {
        const u32* offsets = reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(self->field_8) + self->field_8->field_10);
        for (int i = 0; i < self->field_8->field_e; ++i) {
            const Unk_1796f10_Entry* entry = reinterpret_cast<const Unk_1796f10_Entry*>(reinterpret_cast<const u8*>(self->field_8) + offsets[i]);
            if (entry->field_1d != 0)
                bound += object->vf14(entry, a2) != nullptr;
            else
                bound += object->vf12(entry, a2) != nullptr;

        }
    }
    return bound;
}

// 0x7101796f10
u32 Unk_1796f10(Unk_1796f10_T* self, Unk_1796f10_Layout* layout, bool a2) {
    u32 bound = 0;
    for (Unk_179cc10_Items::Iterator it = layout->field_18.begin(), end = layout->field_18.end(); it != end; ++it)
        bound += Unk_1796f10_Bind(self, static_cast<Unk_1796f10_Node*>(it.field_0)->field_10, a2);
    return bound;
}

