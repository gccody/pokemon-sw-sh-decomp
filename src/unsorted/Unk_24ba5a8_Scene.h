#pragma once
// What the field's objects link the nodes they make to (the scene at +0x60 of
// the field's singleton, 0x71024ba5a8). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239a418.h"

// 0x71005d2010: links a node to its parent and its child.
void Unk_5d2010(void* self, u64 parent, u64 child);

// The scene's node: the objects' run where the one it keeps does, between the
// two that one has if it has them.
struct Unk_24ba5a8_Node {
    void Unk_Link(Unk_2399590* node) const {
        Unk_2399590* place = field_298;
        Unk_2399590* parent = static_cast<Unk_2399590*>(place->field_120.m_ptr);
        Unk_2399590* child = static_cast<Unk_2399590*>(place->field_128.m_ptr);
        Unk_5d2010(node, reinterpret_cast<u64>(parent != nullptr ? parent : place),
                   reinterpret_cast<u64>(child != nullptr ? child : place));
    }

    u8 _0[0x298];
    Unk_2399590* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Node, field_298, 0x298);
class Unk_24ba5a8_Scene : public Unk_239a418 {
public:
    u8 _60[0xc8];
    Unk_24ba5a8_Node* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Scene, field_128, 0x128);
struct Unk_24ba5a8_Type {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_24ba5a8_Scene> field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_60, 0x60);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
