#pragma once
// The parameters of a script command's event, read by their names
// (src/unsorted/lifted/Unk_680d80.cpp has the readers). Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

u64 Unk_680c80(void* params, void* name);
s32 Unk_680d80(void* params, u64 index);
f32 Unk_680e00(void* params, u64 index);
bool Unk_680e70(void* params, u64 index);
Unk_5cfaf0_Name Unk_680f00(void* params, u64 index);
float32x4_t Unk_680ff0(void* params, u64 index);

struct Unk_680c80_Params {
    u64 Unk_Find(const Unk_5cfaf0_Name& name) {
        return Unk_680c80(this, const_cast<Unk_5cfaf0_Name*>(&name));
    }
    s32 Unk_Int(const Unk_5cfaf0_Name& name) { return Unk_680d80(this, Unk_Find(name)); }
    f32 Unk_Float(const Unk_5cfaf0_Name& name) { return Unk_680e00(this, Unk_Find(name)); }
    bool Unk_Bool(const Unk_5cfaf0_Name& name) { return Unk_680e70(this, Unk_Find(name)); }
    float32x4_t Unk_Vector(const Unk_5cfaf0_Name& name) { return Unk_680ff0(this, Unk_Find(name)); }
    Unk_5cfaf0_Name Unk_String(const Unk_5cfaf0_Name& name) {
        return Unk_680f00(this, Unk_Find(name));
    }
};
