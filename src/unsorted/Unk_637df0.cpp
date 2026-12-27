// Scope: common
//
// A class on Unk_2399fa8 (vtable 0x710239e310, its type's parent
// Unk_2399fa8's): its constructor, its slot 7 and its destructors. Unk_2399fa8
// (vtable 0x7102399fb8) is a task on Unk_239a360 (src/gflib3/Unk_239a360.h)
// with a buffer at +0x190, which its slot 8 (0x71005de240) allocates, 0x10
// aligned, before Unk_239a360's 0x71005e2850 fills it; slot 7 does slot 8
// between 0x71005e2750 and 0x71005e2830, as in src/unsorted/Unk_5c14d0.cpp.
//
// Unk_2399fa8 is declared by generators on Unk_239a418: it's declared here
// with its base, as far as this TU needs it. The destructors are implicit:
// Unk_239e300's D1 is Unk_2399fa8's (0x71005de0d0, its vtable's slot 0), its
// D0 has it inline. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <cstring>
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "unsorted/Unk_239e300_Data.h"
#include "unsorted/Unk_d0c0.h"

// Frees the buffer: hands it back to its allocator with its size and
// alignment.
struct Unk_2399fa8_Deleter {
    void operator()(void* data) const {
        field_0->vf3(reinterpret_cast<u64>(data), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2399fa8_Deleter, 0x18);

class Unk_2399fa8 : public Unk_239a360 {
public:
    Unk_2399fa8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239a360(key, allocator) {}

    // Out of line: 0x71005e82b0.
    static const Unk_239a418_Type* Unk_GetType();

    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    std::unique_ptr<void, Unk_2399fa8_Deleter> field_190;
};
PKMN_SIZE_ASSERT(Unk_2399fa8, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);

// A flatbuffers table, as the buffer's reader reads it: its vtable (the
// table's start less the offset there), the offsets of its fields (0 for one
// the vtable is too short for or doesn't have) and their values.
class Unk_239e300_Table {
public:
    template <class T>
    static T Read(const u8* p) {
        return *reinterpret_cast<const T*>(p);
    }

    const u8* VTable() const { return field_0 - Read<s32>(field_0); }
    u16 Offset(u16 field) const {
        const u8* vtable = VTable();
        u16 size = Read<u16>(vtable);
        return field < size ? Read<u16>(vtable + field) : 0;
    }

    template <class T>
    T Get(u16 field, T value) const {
        u16 offset = Offset(field);
        return offset != 0 ? Read<T>(field_0 + offset) : value;
    }
    template <class T>
    const T* GetStruct(u16 field) const {
        u16 offset = Offset(field);
        const u8* p = field_0 + offset;
        return offset != 0 ? reinterpret_cast<const T*>(p) : nullptr;
    }
    template <class T>
    const T* GetPointer(u16 field) const {
        u16 offset = Offset(field);
        const u8* p = field_0 + offset;
        return offset != 0 ? reinterpret_cast<const T*>(p + Read<u32>(p)) : nullptr;
    }

    u8 field_0[1];
};

// A flatbuffers string: its length, then its characters.
struct Unk_239e300_String {
    const char* c_str() const { return field_4; }

    u32 field_0;
    char field_4[1];
};

// Three floats, inline in a table.
struct Unk_239e300_Vec3 {
    f32 x() const { return field_0; }
    f32 y() const { return field_4; }
    f32 z() const { return field_8; }

    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_239e300_Vec3, 0xc);

// claims Unk_239e300
class Unk_239e300 : public Unk_2399fa8 {
public:
    Unk_239e300(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399fa8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

    Unk_239e300_Data Unk_637e80() const;

private:
    Unk_239a360_Self* Task() { return reinterpret_cast<Unk_239a360_Self*>(this); }
};
PKMN_SIZE_ASSERT(Unk_239e300, 0x1b0);

// 0x7100637df0
Unk_239e300::Unk_239e300(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
    : Unk_2399fa8(key, allocator) {}

// 0x7100637e40
nn::Result Unk_239e300::vf7() {
    Unk_5e2750(Task());
    nn::Result result = vf8();
    Unk_5e2830(Task());
    return result;
}

// 0x7100637e80
// NON_MATCHING: the original reloads the root's vtable after strlen and has
// no vtable size checks for the root's fields 0x6-0x16, keeping a null test
// for each vector's y; here strlen doesn't clobber the vtable, the checks of
// 0x6-0xc stay and the vectors' null tests go.
Unk_239e300_Data Unk_239e300::Unk_637e80() const {
    Unk_239e300_Data data;
    const u8* buffer = static_cast<const u8*>(field_190.get());
    const auto* root =
        reinterpret_cast<const Unk_239e300_Table*>(buffer + *reinterpret_cast<const u32*>(buffer));
    const auto* sub = root->GetPointer<Unk_239e300_Table>(0x18);
    data.field_0 = Unk_239e300_Name(root->GetPointer<Unk_239e300_String>(0x4)->c_str());
    data.field_20 = root->Get<u32>(0x6, 0);
    data.field_24 = root->Get<f32>(0x8, 0.0f);
    data.field_28 = root->Get<f32>(0xa, 0.0f);
    data.field_2c = root->Get<f32>(0xc, 0.0f);
    {
        const auto* v = root->GetStruct<Unk_239e300_Vec3>(0x10);
        data.field_30 = Unk_239e300_Vector(v->x(), v->y(), v->z(), 0.0f);
    }
    {
        const auto* v = root->GetStruct<Unk_239e300_Vec3>(0x12);
        data.field_40 = Unk_239e300_Vector(v->x(), v->y(), v->z(), 0.0f);
    }
    {
        const auto* v = root->GetStruct<Unk_239e300_Vec3>(0x14);
        data.field_50 = Unk_239e300_Vector(v->x(), v->y(), v->z(), 0.0f);
    }
    {
        const auto* v = root->GetStruct<Unk_239e300_Vec3>(0x16);
        data.field_60 = Unk_239e300_Vector(v->x(), v->y(), v->z(), 0.0f);
    }
    data.field_70 = sub->Get<u8>(0x4, 0) != 0;
    data.field_74 = sub->Get<f32>(0x6, 0.0f);
    data.field_78 = sub->Get<f32>(0x8, 0.0f);
    data.field_7c = sub->Get<f32>(0xa, 0.0f);
    data.field_80 = root->Get<f32>(0x1a, 0.0f);
    return data;
}

// 0x71006381a0: the D0, and the thunks of the D1 and D0 for +0x48
// (0x7100638270, 0x71006382d0) and +0x50 (0x7100638410, 0x7100638470).

// 0x7100638200
// 0x7100638330
// 0x71006383a0
const Unk_239a418_Type* Unk_239e300::vf_type() {
    return Unk_GetType();
}
