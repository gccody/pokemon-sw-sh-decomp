// Scope: common
// Adding and removing a child of a gflib3 tree node (src/gflib3/Unk_5ac2f0.h).
#include <algorithm>

#include "gflib3/Unk_5ac2f0.h"

// 0x71005ac310
void Unk_5ac310(Unk_5ac520* self, Unk_5ac520* child) {
    for (Unk_5ac520* other : self->field_10) {
        if (other == child)
            return;
    }
    child->field_8 = self;
    self->field_10.push_back(child);
}

// 0x71005ac3e0
void Unk_5ac3e0(Unk_5ac520* self, Unk_5ac520* child) {
    if (child->field_8 != self)
        return;
    child->field_8 = nullptr;
    self->field_10.erase(std::remove(self->field_10.begin(), self->field_10.end(), child),
                         self->field_10.end());
}
