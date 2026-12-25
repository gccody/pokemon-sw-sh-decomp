// Scope: common
//
// Adds a node at the end of its parent's list of children.
#include <types.h>

struct Unk_14e1b70_Node;

struct Unk_14e1b70_Link {
    Unk_14e1b70_Node* field_0;
};

struct Unk_14e1b70_Node {
    u8 _0[0x68];
    // The parent, the next of its children and the node's first child.
    Unk_14e1b70_Node* field_68;
    Unk_14e1b70_Link field_70;
    Unk_14e1b70_Link field_78;
};
PKMN_OFFSET_ASSERT(Unk_14e1b70_Node, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14e1b70_Node, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e1b70_Node, field_78, 0x78);

// 0x71014e1b70: takes the node out of `child`.
void Unk_14e1b70(Unk_14e1b70_Node* self, Unk_14e1b70_Link* child) {
    child->field_0->field_68 = self;
    Unk_14e1b70_Link* link = &self->field_78;
    if (link->field_0 != nullptr) {
        do {
            link = &link->field_0->field_70;
        } while (link->field_0 != nullptr);
    }
    Unk_14e1b70_Node* node = child->field_0;
    child->field_0 = nullptr;
    link->field_0 = node;
}
