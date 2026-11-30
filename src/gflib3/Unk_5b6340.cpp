// Scope: common
// gflib3's motion object (src/gflib3/Unk_5b6340.h): what it passes down its
// children, the child of the kind a move goes to, the active one at the
// bottom, the one under a name, its node, and its frame, speed and frame
// rate. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b6340.h"

// What a move is given (0x71005b7910): as 0x71005b6340.
void Unk_5b7910(Unk_5b8120* move, void* arg, const Unk_5b4150_Name* name, u64 value);

// 0x71005b6340
void Unk_5b6340(Unk_5b57a0* motion, void* arg, const Unk_5b4150_Name* name, u64 value) {
    for (auto& move : motion->field_c0)
        Unk_5b7910(move.get(), arg, name, value);
    for (auto& child : motion->field_90)
        Unk_5b6340(child.get(), arg, name, value);
}

// 0x71005b63d0
void Unk_5b63d0(Unk_5b57a0* motion, Unk_596d40* source, void* arg) {
    motion->field_18 = source;
    motion->field_20 = arg;
    for (auto& child : motion->field_90)
        Unk_5b63d0(child.get(), source, arg);
}

// 0x71005b6450
bool Unk_5b6450(const Unk_5b57a0* motion) {
    return motion->Kind() == 1;
}

// 0x71005b64a0
Unk_5b57a0* Unk_5b64a0(Unk_5b57a0* motion) {
    if (motion->field_110 != nullptr)
        return Unk_5b64a0(motion->field_110);
    return motion;
}

// 0x71005b64c0
Unk_5b57a0* Unk_5b64c0(void* motion, void* name) {
    Unk_5b57a0* self = static_cast<Unk_5b57a0*>(motion);
    for (auto& child : self->field_90) {
        if (Unk_5b64c0(child.get(), name) != nullptr)
            return child.get();
    }
    return self->field_28.field_0 == static_cast<Unk_5b4150_Name*>(name)->field_0 ? self : nullptr;
}

// 0x71005b6540
Unk_5ac520* Unk_5b6540(Unk_5b57a0* motion) {
    return Unk_5b57a0_Node(motion->field_f0.get());
}

f32 Unk_5b9ad0(const Unk_5b9680* self);
f32 Unk_5b9b20(const Unk_5b9680* self);
u32 Unk_5b9b50(const Unk_5b9680* self);

// 0x71005b6550
f32 Unk_5b6550(const void* motion) {
    const Unk_5b57a0* self = static_cast<const Unk_5b57a0*>(motion);
    if (Unk_5b57a0_HasTable(self->field_f0.get()))
        return Unk_5b9ad0(self->field_f0.get());
    if (self->field_110 != nullptr && self->field_110->field_120)
        return 1.0f;
    return 0.0f;
}

// 0x71005b65b0
f32 Unk_5b65b0(const Unk_5b57a0* motion) {
    if (Unk_5b57a0_HasTable(motion->field_f0.get()))
        return Unk_5b9b20(motion->field_f0.get());
    if (motion->field_110 != nullptr)
        return Unk_5b65b0(motion->field_110);
    return 0.1f;
}

// 0x71005b6600
u32 Unk_5b6600(const Unk_5b57a0* motion) {
    if (Unk_5b57a0_HasTable(motion->field_f0.get()))
        return Unk_5b9b50(motion->field_f0.get());
    if (motion->field_110 != nullptr)
        return Unk_5b6600(motion->field_110);
    return 60;
}
