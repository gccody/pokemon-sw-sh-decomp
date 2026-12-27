// Scope: common
// Layouts: an animation bound to the groups it names, or to the whole layout, with the panes that
// share it. Placeholder names.
#include "nx_middleware/gfx/Unk_179cc10.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// What an animation's resource holds: which groups it is for, and which panes share it.
struct Unk_1796e70;
struct Unk_1796eb0;
struct Unk_1796ed0;
u16 Unk_1796e70_get(const Unk_1796e70* self);
bool Unk_1796eb0_get(const Unk_1796eb0* self);
u16 Unk_1796ed0_get(const Unk_1796ed0* self);
u64 Unk_1796e90(void* a0);
u64 Unk_1796ef0(void* a0);

struct Unk_24931a0;
Unk_24931a0* Unk_179cc10(Unk_179cc10_List* list, const char* name);

struct Unk_1796f10_Layout;
struct Unk_1796f10_T;
u32 Unk_1796f10(Unk_1796f10_T* self, Unk_1796f10_Layout* layout, bool a2);

struct Unk_1797000;
void Unk_1797000_call(Unk_1797000* self, void* value, void* arg2);

struct Unk_17b9100;
void Unk_17b9100_call(Unk_17b9100* self, u64 a1, bool a2);

struct Unk_179e760_Result;
Unk_179e760_Result* Unk_17971e0(void* a0, u64 a1, void* a2, void* a3, u64 a4);

struct Unk_179e960_Resource {
    u8 _0[0xe];
    u16 field_e;
};
PKMN_OFFSET_ASSERT(Unk_179e960_Resource, field_e, 0xe);

struct Unk_179e960_GroupName {
    char field_0[0x24];
};
PKMN_SIZE_ASSERT(Unk_179e960_GroupName, 0x24);

struct Unk_179e960_Share {
    char field_0[0x19];   // the pane whose animation is shared
    char field_19[0x1b];  // the group it is shared with
};
PKMN_OFFSET_ASSERT(Unk_179e960_Share, field_19, 0x19);
PKMN_SIZE_ASSERT(Unk_179e960_Share, 0x34);

struct Unk_179e960_AnimResource {
    void* field_0;
    const Unk_179e960_Resource* field_8;

    u16 GroupCount() { return Unk_1796e70_get(reinterpret_cast<Unk_1796e70*>(this)); }
    const Unk_179e960_GroupName* Groups() {
        return reinterpret_cast<const Unk_179e960_GroupName*>(Unk_1796e90(this));
    }
    bool Descending() { return Unk_1796eb0_get(reinterpret_cast<Unk_1796eb0*>(this)); }
    u16 ShareCount() { return Unk_1796ed0_get(reinterpret_cast<Unk_1796ed0*>(this)); }
    const Unk_179e960_Share* Shares() {
        return reinterpret_cast<const Unk_179e960_Share*>(Unk_1796ef0(this));
    }
};
PKMN_OFFSET_ASSERT(Unk_179e960_AnimResource, field_8, 0x8);

class Unk_246b1c8 {
public:
    Unk_246b1c8();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64 a1, u64 a2, const Unk_179e960_Resource* a3, u16 a4);

    Unk_179cc10_ListNode* field_8[2];
    u8 _18[0x28];

    Unk_179cc10_ListNode* Node() { return reinterpret_cast<Unk_179cc10_ListNode*>(field_8); }
};
PKMN_OFFSET_ASSERT(Unk_246b1c8, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_246b1c8, 0x40);

struct Unk_179e960_Pane {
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
    virtual Unk_179e960_Pane* vf12(const char* name, bool a2);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(Unk_246b1c8* transform, bool a2, bool a3);

    u8 _8[0x10];
    Unk_179e960_Pane* field_18;  // the pane it is in
};
PKMN_OFFSET_ASSERT(Unk_179e960_Pane, field_18, 0x18);

struct Unk_179e960_PaneNode : Unk_179cc10_ListNode {
    Unk_179e960_Pane* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179e960_PaneNode, field_10, 0x10);

struct Unk_179e960_Group {
    u8 _0[0x18];
    Unk_179cc10_Items field_18;
};
PKMN_OFFSET_ASSERT(Unk_179e960_Group, field_18, 0x18);

struct Unk_179e960_Self {
    void* field_0;
    Unk_179cc10_Items field_8;  // the animations
    Unk_179e960_Pane* field_18;
    Unk_179cc10_List* field_20;  // the groups
    u8 _28[0x18];
    u64 field_40;

    Unk_179e960_Group* FindGroup(const char* name) {
        return reinterpret_cast<Unk_179e960_Group*>(Unk_179cc10(field_20, name));
    }
};
PKMN_OFFSET_ASSERT(Unk_179e960_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179e960_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179e960_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179e960_Self, field_40, 0x40);

// What the panes that share an animation are given.
struct Unk_179e960_Animations {
    void* field_0[14];
    u16 field_70;
    u8 field_72;
};
PKMN_OFFSET_ASSERT(Unk_179e960_Animations, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_179e960_Animations, 0x78);

// Whether a pane is in one of the groups, or in a pane that is.
static inline bool Unk_179e960_IsIn(Unk_179cc10_List* groups,
                                    const Unk_179e960_GroupName* names,
                                    u16 count,
                                    bool descending,
                                    Unk_179e960_Pane* pane) {
    for (u32 i = 0; i < count; ++i) {
        Unk_179e960_Group* group =
            reinterpret_cast<Unk_179e960_Group*>(Unk_179cc10(groups, names[i].field_0));
        for (Unk_179cc10_Items::Iterator it = group->field_18.begin(), end = group->field_18.end();
             it != end; ++it) {
            Unk_179e960_Pane* member = static_cast<Unk_179e960_PaneNode*>(it.field_0)->field_10;
            if (member == pane)
                return true;
            if (descending) {
                for (Unk_179e960_Pane* parent = pane->field_18; parent != nullptr;
                     parent = parent->field_18) {
                    if (member == parent)
                        return true;
                }
            }
        }
    }
    return false;
}

// 0x710179e960
bool Unk_179e960(Unk_179e960_Self* self, u64 a1, Unk_179e960_AnimResource* resource) {
    if (self->field_18 == nullptr || resource->field_8 == nullptr)
        return false;
    void* memory = Unk_27fd788(sizeof(Unk_246b1c8), 4, Unk_27fd798);
    if (memory == nullptr)
        return false;
    Unk_246b1c8* transform = new (memory) Unk_246b1c8;
    self->field_8.push_back(transform->Node());

    bool result = true;
    const u16 count = resource->GroupCount();
    if (count == 0) {
        const Unk_179e960_Resource* data = resource->field_8;
        transform->vf9(a1, self->field_40, data, data->field_e);
        self->field_18->vf16(transform, true, false);
    } else {
        const Unk_179e960_GroupName* groups = resource->Groups();
        u32 bound = 0;
        for (u32 i = 0; i < count; ++i) {
            if (Unk_179e960_Group* group = self->FindGroup(groups[i].field_0))
                bound += Unk_1796f10(reinterpret_cast<Unk_1796f10_T*>(resource),
                                     reinterpret_cast<Unk_1796f10_Layout*>(group),
                                     resource->Descending());
            else
                result = false;
        }
        transform->vf9(a1, self->field_40, resource->field_8, bound);
        for (u32 i = 0; i < count; ++i) {
            if (Unk_179e960_Group* group = self->FindGroup(groups[i].field_0))
                Unk_17b9100_call(reinterpret_cast<Unk_17b9100*>(transform),
                                 reinterpret_cast<u64>(group), false);
        }
    }

    const u16 shareCount = resource->ShareCount();
    if (shareCount != 0) {
        const Unk_179e960_Share* shares = resource->Shares();
        for (u32 i = 0; i < shareCount; ++i) {
            Unk_179e960_Pane* source = self->field_18->vf12(shares[i].field_0, true);
            if (source == nullptr) {
                result = false;
                continue;
            }
            Unk_179e960_Animations animations;
            Unk_1797000_call(reinterpret_cast<Unk_1797000*>(&animations), source, resource);
            if (animations.field_70 == 0)
                continue;
            Unk_179e960_Group* group = self->FindGroup(shares[i].field_19);
            if (group == nullptr) {
                result = false;
                continue;
            }
            for (Unk_179cc10_Items::Iterator it = group->field_18.begin(),
                                             end = group->field_18.end();
                 it != end; ++it) {
                if (static_cast<Unk_179e960_PaneNode*>(it.field_0)->field_10 == source)
                    continue;
                bool in = true;
                if (count != 0)
                    in = Unk_179e960_IsIn(self->field_20, resource->Groups(), count,
                                          resource->Descending(),
                                          static_cast<Unk_179e960_PaneNode*>(it.field_0)->field_10);
                if (in)
                    Unk_17971e0(&animations, a1, self,
                                static_cast<Unk_179e960_PaneNode*>(it.field_0)->field_10,
                                self->field_40);
            }
        }
    }
    return result;
}
