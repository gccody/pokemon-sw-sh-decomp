// Scope: common
// NintendoWare ui2d: binds an animation's contents to a pane, its materials and its extra data,
// found by the names another pane, or those of a group, have. Placeholder names.
#include <types.h>

template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}

struct Unk_1795030_Resource {
    const u32* Unk_Offsets() const {
        return reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(this) + field_10);
    }
    u8 _0[0xe];
    u16 field_e;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Resource, field_10, 0x10);

struct Unk_1795030_Content {
    const char* Unk_Name() const {
        const u8* offsets = reinterpret_cast<const u8*>(this) + field_24;
        return reinterpret_cast<const char*>(offsets + *reinterpret_cast<const u32*>(offsets));
    }
    char field_0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 _1e[6];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Content, field_24, 0x24);

struct Unk_1795030_Material {
    u8 _0[0x28];
    const char* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Material, field_28, 0x28);

struct Unk_14b2b20_Part {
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
    virtual u8 vf10();
    virtual Unk_1795030_Material* vf11(int index);
    virtual void vf12();
    virtual void vf13();
    virtual void* vf14(const void* name, bool children);
    u8 _8[0xa8];
    char field_b0[0x18];
};
PKMN_OFFSET_ASSERT(Unk_14b2b20_Part, field_b0, 0xb0);

struct Unk_1795030_Entry {
    void* field_0;
    const Unk_1795030_Content* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Entry, field_8, 0x8);

struct Unk_1795030_Self {
    u8 _0[0x18];
    const Unk_1795030_Resource* field_18;
    u8 _20[0x10];
    Unk_1795030_Entry* field_30;
    u16 field_38;
    u16 field_3a;
};
PKMN_OFFSET_ASSERT(Unk_1795030_Self, field_3a, 0x3a);

void* Unk_17ac790(Unk_14b2b20_Part* part, const char* name);

bool Unk_1794af0(void*, void*, void*);

struct Unk_1794e50_Node {
    Unk_1794e50_Node* field_0;
    Unk_1794e50_Node* field_8;
    Unk_14b2b20_Part* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1794e50_Node, field_10, 0x10);

struct Unk_1794e50_Group {
    u8 _0[0x18];
    Unk_1794e50_Node field_18;
};
PKMN_OFFSET_ASSERT(Unk_1794e50_Group, field_18, 0x18);

static inline Unk_14b2b20_Part* Unk_1794e50_Find(Unk_1794e50_Group* group, const char* name) {
    for (Unk_1794e50_Node* node = group->field_18.field_8; &group->field_18 != node;
         node = node->field_8) {
        Unk_14b2b20_Part* pane = node->field_10;
        if (Unk_Equal<0x18>(name, pane->field_b0))
            return pane;
    }
    return nullptr;
}

static inline void Unk_1794e50_Add(Unk_1795030_Self* self,
                                   void* target,
                                   const Unk_1795030_Content* content) {
    if (self->field_38 < self->field_3a) {
        Unk_1795030_Entry* entry = &self->field_30[self->field_38++];
        entry->field_0 = target;
        entry->field_8 = content;
    }
}

// 0x7101794e50
void Unk_1794e50(Unk_1795030_Self* self, Unk_1794e50_Group* group) {
    const Unk_1795030_Resource* resource = self->field_18;
    const u32* offsets = resource->Unk_Offsets();
    for (int i = 0; i < resource->field_e; ++i) {
        const Unk_1795030_Content* content = reinterpret_cast<const Unk_1795030_Content*>(
            reinterpret_cast<const u8*>(resource) + offsets[i]);
        switch (content->field_1d) {
            case 0:
            case 3:
            case 4: {
                Unk_14b2b20_Part* pane = Unk_1794e50_Find(group, content->field_0);
                if (pane != nullptr)
                    Unk_1794e50_Add(self, pane, content);
                break;
            }
            case 1:
                for (Unk_1794e50_Node* node = group->field_18.field_8; &group->field_18 != node;
                     node = node->field_8) {
                    void* material = node->field_10->vf14(content, false);
                    if (material != nullptr) {
                        Unk_1794af0(self, material, const_cast<Unk_1795030_Content*>(content));
                        break;
                    }
                }
                break;
            case 2: {
                Unk_14b2b20_Part* pane = Unk_1794e50_Find(group, content->field_0);
                if (pane != nullptr) {
                    void* extra = Unk_17ac790(pane, content->Unk_Name());
                    if (extra != nullptr)
                        Unk_1794e50_Add(self, extra, content);
                }
                break;
            }
        }
    }
}

// 0x71017950e0
void Unk_17950e0(Unk_1795030_Self* self, Unk_14b2b20_Part* target, Unk_14b2b20_Part* pane) {
    const Unk_1795030_Resource* resource = self->field_18;
    const u32* offsets = resource->Unk_Offsets();
    for (int i = 0; i < resource->field_e; ++i) {
        const Unk_1795030_Content* content = reinterpret_cast<const Unk_1795030_Content*>(
            reinterpret_cast<const u8*>(resource) + offsets[i]);
        if (content->field_1d == 0) {
            if (Unk_Equal<0x18>(pane->field_b0, content->field_0)) {
                if (self->field_38 >= self->field_3a)
                    return;
                Unk_1795030_Entry* entry = &self->field_30[self->field_38++];
                entry->field_0 = target;
                entry->field_8 = content;
            }
        } else if (content->field_1d == 1) {
            u8 count = pane->vf10();
            for (int j = 0; j < count; ++j) {
                Unk_1795030_Material* material = pane->vf11(j);
                if (material != nullptr && Unk_Equal<0x1c>(material->field_28, content->field_0)) {
                    Unk_1795030_Material* to = target->vf11(j);
                    if (to != nullptr &&
                        !Unk_1794af0(self, to, const_cast<Unk_1795030_Content*>(content)))
                        return;
                }
            }
        } else if (content->field_1d == 2) {
            if (Unk_Equal<0x18>(pane->field_b0, content->field_0) && target != nullptr) {
                void* extra =
                    Unk_17ac790(target, content->Unk_Name());
                if (extra != nullptr) {
                    if (self->field_38 >= self->field_3a)
                        return;
                    Unk_1795030_Entry* entry = &self->field_30[self->field_38++];
                    entry->field_0 = extra;
                    entry->field_8 = content;
                }
            }
        }
    }
}
