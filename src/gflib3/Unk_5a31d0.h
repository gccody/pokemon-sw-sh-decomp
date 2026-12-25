#pragma once
// The tracks of a motion's materials: the file's, and what's kept of each while it plays (vectors
// of them: 0x71005a4a70 to 0x71005a8010). Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_5b4370.h"

struct Unk_5a39b0_Track : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
template <class T>
using Unk_5a39b0_Vector = flatbuffers::Vector<flatbuffers::Offset<T>>;
// A material's tracks: flags, numbers and colours.
struct Unk_5a39b0_Material : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const Unk_5a39b0_Vector<Unk_5a39b0_Track>* field_6() const {
        return GetPointer<const Unk_5a39b0_Vector<Unk_5a39b0_Track>*>(6);
    }
    const Unk_5a39b0_Vector<Unk_5a39b0_Track>* field_8() const {
        return GetPointer<const Unk_5a39b0_Vector<Unk_5a39b0_Track>*>(8);
    }
    const Unk_5a39b0_Vector<Unk_5a39b0_Track>* field_a() const {
        return GetPointer<const Unk_5a39b0_Vector<Unk_5a39b0_Track>*>(0xa);
    }
};
struct Unk_5a39b0_Materials : flatbuffers::Table {
    const Unk_5a39b0_Vector<Unk_5a39b0_Material>* field_4() const {
        return GetPointer<const Unk_5a39b0_Vector<Unk_5a39b0_Material>*>(4);
    }
};
struct Unk_5a39b0_Table : flatbuffers::Table {
    const Unk_5a39b0_Materials* field_8() const {
        return GetPointer<const Unk_5a39b0_Materials*>(8);
    }
};

// A track the motion has: the material's and the parameter's indices and names, whether it's
// taken at whole frames only, and its value.
struct Unk_5a4a70_T {
    const Unk_5a39b0_Track* field_0;
    s32 field_8;
    s32 field_c;
    Unk_5b4150_Name field_10;
    Unk_5b4150_Name field_30;
    bool field_50;
    bool field_51;
};
PKMN_SIZE_ASSERT(Unk_5a4a70_T, 0x58);
struct Unk_5a4bc0_T {
    const Unk_5a39b0_Track* field_0;
    s32 field_8;
    s32 field_c;
    Unk_5b4150_Name field_10;
    Unk_5b4150_Name field_30;
    bool field_50;
    f32 field_54;
};
PKMN_SIZE_ASSERT(Unk_5a4bc0_T, 0x58);
struct Unk_5a4d10_T {
    const Unk_5a39b0_Track* field_0;
    s32 field_8;
    s32 field_c;
    Unk_5b4150_Name field_10;
    Unk_5b4150_Name field_30;
    bool field_50;
    float32x4_t field_60;
};
PKMN_SIZE_ASSERT(Unk_5a4d10_T, 0x70);
