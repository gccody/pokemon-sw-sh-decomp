// Scope: common
// Layouts: a pane made from its part of the layout's file, and the parts layout inside it when it
// is one. Placeholder names.
#include "nx_middleware/gfx/Unk_179cc10.h"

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

// A pane in the file. 'prt1' is a layout used as a part.
struct Unk_179d270_PaneBlock {
    u32 field_0;  // its magic
    u8 _4[0x8];
    char field_c[0x18];  // its name
    u8 _24[0x28];
    f32 field_4c;
    f32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_179d270_PaneBlock, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179d270_PaneBlock, field_4c, 0x4c);
PKMN_SIZE_ASSERT(Unk_179d270_PaneBlock, 0x54);

// What a parts pane changes in one of the panes of its layout.
struct Unk_179d270_Property {
    char field_0[0x18];  // the pane's name
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_179d270_Property, field_1c, 0x1c);
PKMN_SIZE_ASSERT(Unk_179d270_Property, 0x28);

struct Unk_179d270_PartsBlock : Unk_179d270_PaneBlock {
    s32 field_54;
    f32 field_58;
    f32 field_5c;

    const Unk_179d270_Property* Properties() const {
        return reinterpret_cast<const Unk_179d270_Property*>(this + 1);
    }
    // The name of the layout, behind the properties.
    const char* LayoutName() const {
        return reinterpret_cast<const char*>(this) +
               static_cast<u32>(field_54) * sizeof(Unk_179d270_Property) + sizeof(*this);
    }
};
PKMN_OFFSET_ASSERT(Unk_179d270_PartsBlock, field_54, 0x54);
PKMN_SIZE_ASSERT(Unk_179d270_PartsBlock, 0x60);

struct Unk_179d270_Pane {
    u8 _0[0x50];
    f32 field_50;
    f32 field_54;
    u8 _58[0x58];
    u8 field_b0[0x28];
    Unk_179cc10_ListNode field_d8;
    void* field_e8;  // the layout of a parts pane
};
PKMN_OFFSET_ASSERT(Unk_179d270_Pane, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179d270_Pane, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_179d270_Pane, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_179d270_Pane, field_e8, 0xe8);

// The properties a layout is built with, as a part.
struct Unk_179d270_Parts {
    s32 field_0;
    const Unk_179d270_Property* field_8;
    const void* field_10;
    Unk_179d270_Pane* field_18;
    const void* field_20;
    f32 field_28;
    f32 field_2c;

    const Unk_179d270_Property* Find(const char* name) const {
        for (s32 i = 0; i < field_0; ++i) {
            if (Unk_Equal<0x18>(name, field_8[i].field_0))
                return &field_8[static_cast<u32>(i)];
        }
        return nullptr;
    }
    // Whether one of the properties has a name.
    bool Any() const {
        for (s32 i = 0; i < field_0; ++i) {
            if (field_8[i].field_0[0] != 0)
                return true;
        }
        return false;
    }
    const void* At(u32 offset) const {
        return offset != 0 ? static_cast<const u8*>(field_10) + offset : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_179d270_Parts, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179d270_Parts, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_179d270_Parts, 0x30);

struct Unk_179d270_BuildArgs {
    u8 _0[0x38];
    const void* field_38;
    u16 field_40;
    u16 field_42;
    u16 field_44;
    const void* field_48;
    void* field_50[8];
    s32 field_90;
    s32 field_94;
    void* field_98;
    u8 _a0[0x20];
    const void* field_c0;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_179d270_BuildArgs, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179d270_BuildArgs, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179d270_BuildArgs, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179d270_BuildArgs, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_179d270_BuildArgs, field_c8, 0xc8);

struct Unk_179d270_Layout {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual Unk_179d270_Pane* vf17(void* a1,
                                   void* a2,
                                   u32 kind,
                                   const Unk_179d270_PaneBlock* block,
                                   const void* property,
                                   Unk_179d270_BuildArgs* args);
    virtual void* vf18(void* a1,
                       void* a2,
                       const char* name,
                       const Unk_179d270_Parts* parts,
                       Unk_179d270_BuildArgs* args);

    u8 _8[0x10];
    Unk_179d270_Pane* field_18;  // the root pane
    u8 _20[0x28];
    Unk_179cc10_List field_48;  // the parts panes
};
PKMN_OFFSET_ASSERT(Unk_179d270_Layout, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179d270_Layout, field_48, 0x48);

void Unk_17ab080(void* a0, void* a1);

static const u32 cParts = 0x31747270;  // 'prt1'

// 0x710179d270
Unk_179d270_Pane* Unk_179d270(Unk_179d270_Layout* self,
                              void* a1,
                              void* a2,
                              const Unk_179d270_PaneBlock* block,
                              const Unk_179d270_Parts* parts,
                              Unk_179d270_BuildArgs* args,
                              const void* a6,
                              u32 kind) {
    args->field_40 = 0;
    args->field_42 = 0;
    args->field_44 = 0;
    args->field_48 = nullptr;
    Unk_179d270_Pane* pane = nullptr;
    const void* property = nullptr;
    if (parts != nullptr) {
        if (self->field_18 == nullptr) {
            pane = parts->field_18;
        } else {
            const char* name = block->field_c;
            const Unk_179d270_Property* found = parts->Find(name);
            if (found != nullptr) {
                property = parts->At(found->field_1c);
                args->field_40 = found->field_18;
                args->field_42 = found->field_19;
                args->field_44 = found->field_1a;
                args->field_48 = parts->At(found->field_24);
                if (found->field_20 != 0)
                    args->field_c0 =
                        found->field_20 == 1
                            ? nullptr
                            : static_cast<const u8*>(parts->field_10) + found->field_20;
            }
        }
    } else if (self->field_18 == nullptr && args->field_c8 != 0) {
        Unk_179d270_PartsBlock root;
        static_cast<Unk_179d270_PaneBlock&>(root) = *block;
        root.field_0 = cParts;
        root.field_54 = 0;
        root.field_58 = 1.0f;
        root.field_5c = 1.0f;
        pane = self->vf17(a1, a2, cParts, &root, nullptr, args);
        pane->field_e8 = self;
    }
    if (pane == nullptr)
        pane = self->vf17(a1, a2, kind, block, property, args);
    if (pane != nullptr) {
        if (self->field_18 == nullptr)
            self->field_18 = pane;
        if (args->field_98 != nullptr)
            Unk_17ab080(args->field_98, pane);
        if (kind == cParts) {
            const Unk_179d270_PartsBlock* own =
                static_cast<const Unk_179d270_PartsBlock*>(property);
            const void* resource = args->field_38;
            if (property == nullptr) {
                own = static_cast<const Unk_179d270_PartsBlock*>(block);
                resource = a6;
            }
            Unk_179d270_Parts inner;
            inner.field_0 = own->field_54;
            inner.field_8 = own->Properties();
            inner.field_10 = own;
            inner.field_18 = pane;
            inner.field_20 = resource;
            inner.field_28 = pane->field_50 / block->field_4c * own->field_58;
            inner.field_2c = pane->field_54 / block->field_50 * own->field_5c;
            if (args->field_94 < 0 && inner.Any())
                args->field_94 = args->field_90;
            args->field_50[args->field_90] = pane->field_b0;
            ++args->field_90;
            void* layout = self->vf18(a1, a2, own->LayoutName(), &inner, args);
            if (layout != nullptr) {
                pane->field_e8 = layout;
                self->field_48.push_back(&pane->field_d8);
            }
            --args->field_90;
            if (args->field_94 == 0)
                args->field_94 = -1;
        }
    }
    return pane;
}
