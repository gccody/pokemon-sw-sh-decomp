// Scope: common
// The tree of conditions (src/unsorted/Unk_5b89b0.h): its triggers reset.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_5b89b0.h"

// 0x71005b8970
void Unk_5b8970(void* tree) {
    Unk_5b89b0_Node* node = static_cast<Unk_5b89b0_Node*>(tree);
    if (node->field_0 != 0) {
        Unk_5b8970(node->field_28.get());
        Unk_5b8970(node->field_48.get());
        return;
    }
    Unk_5b9030(node->field_8.get());
}
