// Scope: common
// What an animation changes: values that come for single tracks (each with the
// model's and the track's index), and bitsets of the tracks that take the
// default of the model's file. They're written to the model's tracks, or
// blended into another animation's values (src/gflib3/Unk_5ab480.h).
// Placeholder names: rename once the classes are known.
#define BOOST_DISABLE_ASSERTS
#include <arm_neon.h>

#include <boost/dynamic_bitset.hpp>
#include <vector>

#include "gflib3/Unk_5ab480.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_5a5070_Vector = std::vector<T, Unk_2771620_Allocator<T>>;
typedef boost::dynamic_bitset<u8, Unk_2771620_Allocator<u8>> Unk_5a5070_Bits;

// The model's file: a flatbuffers table, with vectors of the tracks' tables.
struct Unk_5a5070_Table : Unk_5b4150_Table {
    bool GetBool(u16 field) const {
        u16 offset = Offset(field);
        return offset != 0 ? Read<u8>(field_0 + offset) != 0 : false;
    }
    template <class T>
    const T* GetStruct(u16 field) const {
        u16 offset = Offset(field);
        return offset != 0 ? reinterpret_cast<const T*>(field_0 + offset) : nullptr;
    }
};

struct Unk_5a5070_Tables {
    const u8* Data() const { return reinterpret_cast<const u8*>(&field_0 + 1); }
    const Unk_5a5070_Table* Get(u32 i) const {
        const u8* p = Data();
        p += i * sizeof(u32);
        return reinterpret_cast<const Unk_5a5070_Table*>(p + Unk_5b4150_Table::Read<u32>(p));
    }

    u32 field_0;
};

struct Unk_5a5070_Vector3 {
    f32 x;
    f32 y;
    f32 z;
};

inline float32x4_t Unk_Load(const Unk_5a5070_Vector3* v) {
    return float32x4_t{v->x, v->y, v->z, 0.0f};
}

struct Unk_5a5070_Part {
    // The default of a track, from the vector in a field of the table.
    const Unk_5a5070_Table* Get(u16 field, u32 track) const {
        return field_40->GetPointer<Unk_5a5070_Tables>(field)->Get(track);
    }

    u8 _0[0x40];
    const Unk_5a5070_Table* field_40;
    u8 _48[0x478];
};
PKMN_SIZE_ASSERT(Unk_5a5070_Part, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_5a5070_Part, field_40, 0x40);

struct Unk_5a5070_Parts {
    u8 _0[0x290];
    const Unk_5a5070_Part* field_290;
};
PKMN_OFFSET_ASSERT(Unk_5a5070_Parts, field_290, 0x290);

// A part's tracks: bools, numbers and vectors.
struct Unk_5a5070_Tracks {
    void Set(s32 track, bool value) { field_20.at(track) = value; }

    u8 _0[0x20];
    std::vector<bool, Unk_2771620_Allocator<bool>> field_20;
    Unk_5a5070_Vector<f32> field_50;
    Unk_5a5070_Vector<float32x4_t> field_80;
    u8 _b0[0x18];
};
PKMN_SIZE_ASSERT(Unk_5a5070_Tracks, 0xc8);
PKMN_OFFSET_ASSERT(Unk_5a5070_Tracks, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a5070_Tracks, field_80, 0x80);

struct Unk_5a5070_Model {
    u8 _0[0x218];
    const Unk_5a5070_Parts* field_218;
    u8 _220[0x100];
    Unk_5a5070_Vector<Unk_5a5070_Tracks> field_320;
};
PKMN_OFFSET_ASSERT(Unk_5a5070_Model, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_5a5070_Model, field_320, 0x320);

// A value for one track: a bool or a number (by which vector it's in), or
// four numbers.
struct Unk_5a5070_Value {
    u64 field_0;
    s32 field_8;  // the part
    s32 field_c;  // the track
    u8 _10[0x41];
    bool field_51;
    f32 field_54;
};
PKMN_SIZE_ASSERT(Unk_5a5070_Value, 0x58);
PKMN_OFFSET_ASSERT(Unk_5a5070_Value, field_51, 0x51);

struct Unk_5a5070_Value4 {
    u64 field_0;
    s32 field_8;
    s32 field_c;
    u8 _10[0x50];
    float32x4_t field_60;
};
PKMN_SIZE_ASSERT(Unk_5a5070_Value4, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a5070_Value4, field_60, 0x60);

// The tracks of a part that take the file's default.
struct Unk_5a5070_Defaults {
    Unk_5a5070_Bits field_0;
    Unk_5a5070_Bits field_38;
    Unk_5a5070_Bits field_70;
};
PKMN_SIZE_ASSERT(Unk_5a5070_Defaults, 0xa8);

struct Unk_5a5070_Changes {
    u8 _0[0x10];
    Unk_5a5070_Vector<Unk_5a5070_Value> field_10;
    Unk_5a5070_Vector<Unk_5a5070_Value> field_40;
    Unk_5a5070_Vector<Unk_5a5070_Value4> field_70;
    Unk_5a5070_Vector<Unk_5a5070_Defaults> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_5a5070_Changes, field_a0, 0xa0);

// 0x71005a5070
void Unk_5a5070(void* changes, void* object) {
    const Unk_5a5070_Changes* self = static_cast<const Unk_5a5070_Changes*>(changes);
    Unk_5a5070_Model* model = static_cast<Unk_5a5070_Model*>(object);
    for (const Unk_5a5070_Value& item : self->field_10)
        model->field_320.at(item.field_8).Set(item.field_c, item.field_51);
    for (const Unk_5a5070_Value& item : self->field_40) {
        const s32 track = item.field_c;
        const f32 value = item.field_54;
        Unk_5a5070_Vector<f32>& values = model->field_320.at(item.field_8).field_50;
        values.at(track) = value;
    }
    for (const Unk_5a5070_Value4& item : self->field_70) {
        const s32 track = item.field_c;
        const float32x4_t value = item.field_60;
        Unk_5a5070_Vector<float32x4_t>& values = model->field_320.at(item.field_8).field_80;
        values.at(track) = value;
    }
    for (size_t part = 0; self->field_a0.size() > part; ++part) {
        const Unk_5a5070_Defaults& defaults = self->field_a0[part];
        for (size_t i = defaults.field_0.find_first(); i != Unk_5a5070_Bits::npos;
             i = defaults.field_0.find_next(i)) {
            bool value = model->field_218->field_290[part].Get(28, i)->GetBool(6);
            model->field_320.at(part).Set(static_cast<s32>(i), value);
        }
        for (size_t i = defaults.field_38.find_first(); i != Unk_5a5070_Bits::npos;
             i = defaults.field_38.find_next(i)) {
            f32 value = model->field_218->field_290[part].Get(30, i)->Get<f32>(6, 0.0f);
            model->field_320.at(part).field_50.at(static_cast<s32>(i)) = value;
        }
        for (size_t i = defaults.field_70.find_first(); i != Unk_5a5070_Bits::npos;
             i = defaults.field_70.find_next(i)) {
            float32x4_t value = Unk_Load(
                model->field_218->field_290[part].Get(32, i)->GetStruct<Unk_5a5070_Vector3>(6));
            model->field_320.at(part).field_80.at(static_cast<s32>(i)) = value;
        }
    }
}

// The values another animation's are blended into: of each kind, whether any
// has come, and one for each track.
struct Unk_5a5a90_Blends {
    bool field_0;
    Unk_5a5070_Vector<Unk_5ab480> field_8;
    bool field_38;
    Unk_5a5070_Vector<Unk_5ab480> field_40;
    bool field_70;
    Unk_5a5070_Vector<Unk_5ab4c0> field_78;
};
PKMN_SIZE_ASSERT(Unk_5a5a90_Blends, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5a5a90_Blends, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a5a90_Blends, field_78, 0x78);

// Blends a value in, with the function from the blend's table.
template <class T, class F>
inline void Unk_Blend(T& blend, F const* functions, f32 weight, const void* value) {
    (blend.*functions[blend.field_0])(weight, value);
}

inline void Unk_Blend(Unk_5ab480& blend, f32 weight, bool on) {
    const f32 value = on ? 1.0f : 0.0f;
    Unk_Blend(blend, Unk_2398678, weight, &value);
}

// 0x71005a5a90
void Unk_5a5a90(void* changes, void* blends, u64 object, f32 weight) {
    const Unk_5a5070_Changes* self = static_cast<const Unk_5a5070_Changes*>(changes);
    Unk_5a5070_Vector<Unk_5a5a90_Blends>& all =
        *static_cast<Unk_5a5070_Vector<Unk_5a5a90_Blends>*>(blends);
    const Unk_5a5070_Model* model = reinterpret_cast<const Unk_5a5070_Model*>(object);
    for (const Unk_5a5070_Value& item : self->field_10) {
        Unk_5a5a90_Blends& part = all.at(item.field_8);
        part.field_0 = true;
        const u32 track = item.field_c;
        Unk_Blend(part.field_8.at(track), weight, item.field_51);
    }
    for (const Unk_5a5070_Value& item : self->field_40) {
        Unk_5a5a90_Blends& part = all.at(item.field_8);
        part.field_38 = true;
        Unk_Blend(part.field_40.at(static_cast<u32>(item.field_c)), Unk_2398678, weight,
                  &item.field_54);
    }
    for (const Unk_5a5070_Value4& item : self->field_70) {
        Unk_5a5a90_Blends& part = all.at(item.field_8);
        part.field_70 = true;
        Unk_Blend(part.field_78.at(static_cast<u32>(item.field_c)), Unk_2398698, weight,
                  &item.field_60);
    }
    for (size_t i = 0; self->field_a0.size() > i; ++i) {
        const Unk_5a5070_Defaults& defaults = self->field_a0[i];
        for (size_t track = defaults.field_0.find_first(); track != Unk_5a5070_Bits::npos;
             track = defaults.field_0.find_next(track)) {
            bool value = model->field_218->field_290[i].Get(28, track)->GetBool(6);
            Unk_5a5a90_Blends& part = all.at(i);
            part.field_38 = true;  // the numbers' flag, not the bools' (+0x0)
            Unk_Blend(part.field_8.at(static_cast<u32>(track)), weight, value);
        }
        for (size_t track = defaults.field_38.find_first(); track != Unk_5a5070_Bits::npos;
             track = defaults.field_38.find_next(track)) {
            f32 value = model->field_218->field_290[i].Get(30, track)->Get<f32>(6, 0.0f);
            Unk_5a5a90_Blends& part = all.at(i);
            part.field_38 = true;
            Unk_Blend(part.field_40.at(static_cast<u32>(track)), Unk_2398678, weight, &value);
        }
        for (size_t track = defaults.field_70.find_first(); track != Unk_5a5070_Bits::npos;
             track = defaults.field_70.find_next(track)) {
            float32x4_t value = Unk_Load(
                model->field_218->field_290[i].Get(32, track)->GetStruct<Unk_5a5070_Vector3>(6));
            Unk_5a5a90_Blends& part = all.at(i);
            part.field_70 = true;
            Unk_Blend(part.field_78.at(static_cast<u32>(track)), Unk_2398698, weight, &value);
        }
    }
}

// The same for what is only on or off, an entry of a model's list each: single
// ones, then those that are on by default.
struct Unk_5a8e70_Value {
    u64 field_0;
    u32 field_8;
    bool field_c;
};
PKMN_SIZE_ASSERT(Unk_5a8e70_Value, 0x10);

struct Unk_5a8e70_Changes {
    u8 _0[0x10];
    Unk_5a5070_Vector<Unk_5a8e70_Value> field_10;
    Unk_5a5070_Bits field_40;
};
PKMN_OFFSET_ASSERT(Unk_5a8e70_Changes, field_40, 0x40);

struct Unk_5a8e70_Model {
    u8 _0[0x360];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_5a8e70_Model, field_360, 0x360);

void Unk_615c50(void* self, u32 index, bool value, u32 channel);

inline void Unk_SetOn(Unk_5a8e70_Model* model, u32 index, bool on) {
    Unk_615c50(model->field_360, index, on, 1);
}

// 0x71005a8e70
void Unk_5a8e70(void* changes, void* object) {
    const Unk_5a8e70_Changes* self = static_cast<const Unk_5a8e70_Changes*>(changes);
    Unk_5a8e70_Model* model = static_cast<Unk_5a8e70_Model*>(object);
    for (const Unk_5a8e70_Value& item : self->field_10)
        Unk_SetOn(model, item.field_8, item.field_c);
    for (size_t i = self->field_40.find_first(); i != Unk_5a5070_Bits::npos;
         i = self->field_40.find_next(i))
        Unk_SetOn(model, i, true);
}

struct Unk_5a90c0_Blends {
    u64 field_0;
    Unk_5a5070_Vector<Unk_5ab480> field_8;
};

// 0x71005a90c0
void Unk_5a90c0(void* changes, void* blends, f32 weight) {
    const Unk_5a8e70_Changes* self = static_cast<const Unk_5a8e70_Changes*>(changes);
    Unk_5a90c0_Blends* all = static_cast<Unk_5a90c0_Blends*>(blends);
    for (const Unk_5a8e70_Value& item : self->field_10)
        Unk_Blend(all->field_8.at(item.field_8), weight, item.field_c);
    for (size_t i = self->field_40.find_first(); i != Unk_5a5070_Bits::npos;
         i = self->field_40.find_next(i))
        Unk_Blend(all->field_8.at(static_cast<u32>(i)), weight, true);
}
