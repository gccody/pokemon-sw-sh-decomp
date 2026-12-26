#pragma once
// What the views of the battle's bag share: the entries of their files, their
// buttons, and the nodes they append to their panes with a callable each.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_e84250_Callable.h"

struct Unk_e7ea90_Self;
struct Unk_14aaec0_Parts;

// An entry of a file, and what it holds.
class Unk_91ed00_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_91ed00_Entry, field_60, 0x60);

Unk_239a418_Ref<Unk_91ed00_Entry> Unk_e7ea90(Unk_e7ea90_Self* self,
                                             const Unk_5cfaf0_Name& name,
                                             u32 kind);
void Unk_8f19b0(void* self,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> object,
                const u64& label,
                u32 kind);
u64 Unk_8f3180(void* parts, void* key);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32 arg3);
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
void* Unk_e83fe0(void* view, u64 name);
void* Unk_e84190(Unk_23f4760* view, const u64& name);
Unk_5cfaf0_Name Unk_901440_call(u64);

// 0x80 bytes: its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_91ed00_Button {
    void Unk_Set(const Unk_5cfaf0_Name& name) { field_120 = name; }

    u8 _0[0xf8];
    u64 field_f8;
    u8 _100[0x20];
    Unk_5cfaf0_Name field_120;
};
PKMN_OFFSET_ASSERT(Unk_91ed00_Button, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_91ed00_Button, field_120, 0x120);

struct Unk_91ed00_Files {
    u8 _0[0xb0];
    Unk_e7ea90_Self* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_91ed00_Files, field_b0, 0xb0);

// A node with this key, appended to the root.
inline Unk_24450e8* Unk_91ed00_Append(Unk_2444570* root,
                                      Unk_239a418_Allocator* allocator,
                                      u64 key) {
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(allocator));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    Unk_239a418_Ref<Unk_2444570> base =
        Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
    root->vf26(base);
    return node;
}

inline void Unk_91ed00_SetCallable(Unk_24450e8* node, const Unk_e84250_Callable& callable) {
    reinterpret_cast<Unk_e84250_Callable&>(node->field_230) = callable;
}
