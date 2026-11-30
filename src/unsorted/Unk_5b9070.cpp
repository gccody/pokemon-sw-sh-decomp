// Scope: common
// A condition's trigger reset (src/unsorted/Unk_5b89b0.h), in a file of its
// own: the tree's walk (0x71005b89b0) calls it out of line. Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_5b89b0.h"

// 0x71005b9070
void Unk_5b9070(Unk_5b89f0* self) {
    if (Unk_5b89f0_IsTrigger(self))
        Unk_5b49f0(&self->field_28);
}
