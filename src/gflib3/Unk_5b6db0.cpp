// Scope: common
// gflib3's motion object (src/gflib3/Unk_5b6340.h): starting a child (its
// node driver started and its node added under the parent's), then its own
// child of kind 1 (0x71005b6cf0, src/gflib3/Unk_5b6650.cpp). Placeholder
// names: rename once the classes are known.
#include "gflib3/Unk_5b6340.h"

// The node driver's (src/unsorted/Unk_5b9680.cpp), the tree node's
// (src/gflib3/Unk_5ac2f0.cpp: adds a child) and the default the driver is
// given when the motion object has nothing at +0x18 or +0x20.
void Unk_5b9b80(Unk_5b9680* self, void* arg);
void Unk_5b9c80(Unk_5b9680* self, f32 arg0, u64 arg1, u64 arg2, u64 arg3, f32 arg4);
void Unk_5ac310(Unk_5ac520* parent, Unk_5ac520* child);
u64 Unk_596d30_get();

void Unk_5b6cf0(Unk_5b57a0* motion, f32 frame);

// 0x71005b6db0
void Unk_5b6db0(Unk_5b57a0* motion, f32 start, f32 frame) {
    if (Unk_5b57a0_HasTable(motion->field_f0.get())) {
        Unk_5b9b80(motion->field_f0.get(), motion->field_0);
        Unk_5b9c80(motion->field_f0.get(), frame, motion->field_8,
                   motion->field_18 != nullptr ? reinterpret_cast<u64>(motion->field_18)
                                               : Unk_596d30_get(),
                   motion->field_20 != nullptr ? reinterpret_cast<u64>(motion->field_20)
                                               : Unk_596d30_get(),
                   start);
    }
    Unk_5ac310(Unk_5b57a0_Node(motion->field_88->field_f0.get()),
               Unk_5b57a0_Node(motion->field_f0.get()));
    Unk_5b6cf0(motion, frame);
}
