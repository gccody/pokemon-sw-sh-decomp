// Scope: common
//
// A class (vtable 0x71023a7ca0) on Unk_23a7ca0_Primary (src/unsorted/Unk_23a7ca0_Base.h), each with
// a holder (Unk_236d3d8). Its destructor is its key function: its vtable is
// emitted here. Its one instance is the global Unk_27cecf0 (vf3 in
// src/gflib3/families/Unk_7c20.cpp destroys it), and field_160 points into
// the object the holder loads (its +0x190): a table of 0x30-byte entries by id
// and lists of u16 values. The queries here take the instance as callers
// elsewhere pass the global (a u64). Placeholder names: rename once the
// classes are known.
#include <nn/os.h>

#include "unsorted/Unk_23a7ca0_Base.h"
#include "unsorted/Unk_23f4660.h"

// An entry, 0x30 bytes (its fields: src/unsorted/unk_761f70/Unk_786ad0.cpp).
struct Unk_23a7ca0_Entry {
    u8 _0[0x30];
};
static_assert(sizeof(Unk_23a7ca0_Entry) == 0x30, "Unk_23a7ca0_Entry");

// Two u16 values; 200 of them follow the indices.
struct Unk_23a7ca0_Pair {
    u16 field_0;
    u16 field_2;
};
static_assert(sizeof(Unk_23a7ca0_Pair) == 0x4, "Unk_23a7ca0_Pair");

// The table. Its size varies: field_44 holds field_2 indices (by id, into the
// entries), then come 200 pairs, then 12 lists of u16 values, list i
// field_14[i] long, after field_8[0..i-1] values of the lists before it.
struct Unk_23a7ca0_Data {
    u8 _0[0x2];
    u16 field_2;
    u16 field_4;
    u8 _6[0x2];
    u8 field_8[12];
    u8 field_14[12];
    u16 field_20[16];
    u32 field_40;
    u16 field_44[1];
};
static_assert(__builtin_offsetof(Unk_23a7ca0_Data, field_2) == 0x2, "Unk_23a7ca0_Data::field_2");
static_assert(__builtin_offsetof(Unk_23a7ca0_Data, field_8) == 0x8, "Unk_23a7ca0_Data::field_8");
static_assert(__builtin_offsetof(Unk_23a7ca0_Data, field_14) == 0x14, "Unk_23a7ca0_Data::field_14");
static_assert(__builtin_offsetof(Unk_23a7ca0_Data, field_20) == 0x20, "Unk_23a7ca0_Data::field_20");
static_assert(__builtin_offsetof(Unk_23a7ca0_Data, field_40) == 0x40, "Unk_23a7ca0_Data::field_40");
static_assert(__builtin_offsetof(Unk_23a7ca0_Data, field_44) == 0x44, "Unk_23a7ca0_Data::field_44");

// What the holder holds: an object on gflib3's reference-counted one, with
// the table at +0x190.
class Unk_23a7ca0_Object : public Unk_239a418 {
public:
    u8 _60[0x130];
    const Unk_23a7ca0_Data* field_190;
};
PKMN_OFFSET_ASSERT(Unk_23a7ca0_Object, field_190, 0x190);

class Unk_23a7ca0 : public Unk_23a7ca0_Primary, public Unk_23a7ca0_Interface {
public:
    ~Unk_23a7ca0() override;
    void vf2() override;
    void vf3() override;

    void Unk_785b40(void* heap);

    Unk_236d3d8 field_50;
    const Unk_23a7ca0_Data* field_160;
};
static_assert(sizeof(Unk_23a7ca0) == 0x170, "Unk_23a7ca0");
static_assert(__builtin_offsetof(Unk_23a7ca0, field_50) == 0x50, "Unk_23a7ca0::field_50");
static_assert(__builtin_offsetof(Unk_23a7ca0, field_160) == 0x160, "Unk_23a7ca0::field_160");

// A view of the entry of an id (0x71007863b0 makes it, 0x7100786410 is its
// destructor, which does nothing): the entry Unk_785ce0 finds and the id.
struct Unk_7863b0_Accessor {
    const Unk_23a7ca0_Entry* field_0;
    u32 field_8;
};
static_assert(sizeof(Unk_7863b0_Accessor) == 0x10, "Unk_7863b0_Accessor");
static_assert(__builtin_offsetof(Unk_7863b0_Accessor, field_8) == 0x8,
              "Unk_7863b0_Accessor::field_8");

// The name of the table's file (0x710076d030, not decompiled).
Unk_23f4660_Name Unk_76d030();
// Loads the data `name` names (0x71005dd790, not decompiled).
Unk_239a418_Ref<Unk_239a418> Unk_5dd790(void* loader,
                                        u32 arg1,
                                        const Unk_23f4660_Name& name,
                                        u32 arg3,
                                        void* heap,
                                        void* arg5);
// Registers a holder of the object with it (0x71005e2930, not decompiled).
void Unk_5e2930(Unk_239a418* object, void* holder, bool arg);
void Unk_5e26a0(void* object);
// What loads the data (0x71024ba738).
extern void* Unk_24ba738;

void Unk_7863b0(Unk_7863b0_Accessor* self, u32 id);
void Unk_786410(Unk_7863b0_Accessor* self);
// One of 26 fields of the entry (or the id), by number.
u32 Unk_786420(const Unk_7863b0_Accessor* self, u32 field);

// Queries of an accessor, each named over a self type of its own
// (src/unsorted/leaf/Unk_782c90.cpp, src/unsorted/unk_761f70/Unk_786ad0.cpp).
struct Unk_786b30;
struct Unk_786bd0;
struct Unk_786bf0;
struct Unk_786ca0;
u8 Unk_786b30_get(const Unk_786b30* self);
bool Unk_786bd0_check(const Unk_786bd0* self);
bool Unk_786bf0_check(const Unk_786bf0* self, u8 value);
s32 Unk_786ca0_get(const Unk_786ca0* self);

namespace {

const Unk_23a7ca0_Data* GetData(u64 self) {
    return reinterpret_cast<const Unk_23a7ca0*>(self)->field_160;
}

const Unk_23a7ca0_Pair* GetPairs(const Unk_23a7ca0_Data* data) {
    return reinterpret_cast<const Unk_23a7ca0_Pair*>(&data->field_44[data->field_2]);
}

const u16* GetLists(const Unk_23a7ca0_Data* data) {
    return reinterpret_cast<const u16*>(GetPairs(data) + 200);
}

// Loads the data `name` names into the holder and registers the holder with
// it when either callable is set (Unk_277a1a0_Entry::Unk_Load's shape,
// src/unsorted/unk_761f70/Unk_7814e0.cpp).
void Load(Unk_236d3d8& holder, const Unk_23f4660_Name& name, void* heap) {
    holder.field_8 = Unk_5dd790(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_239a418> object(holder.field_8);
    if (object.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(object.m_ptr, &holder, true);
        Unk_5e26a0(object.m_ptr);
    }
}

// The index of the entry of `id`: aborts without a table, or when the id or
// its index is out of range.
u16 GetIndex(const Unk_23a7ca0_Data* data, u16 id) {
    if (data == nullptr || id >= data->field_2)
        nn::diag::detail::AbortImpl("", "", "", 0);
    u16 index = data->field_44[id];
    if (index >= data->field_4)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return index;
}

}  // namespace

// 0x7100785a80, its thunk from +0x48 0x7100785ae0
void Unk_23a7ca0::vf2() {
    if (field_50.field_8.m_ptr)
        Unk_5e2bc0(field_50.field_8.m_ptr, &field_50);
    field_50.field_8.Reset();
    field_160 = nullptr;
}

// 0x7100785b40
// NON_MATCHING: register allocation, as Unk_7814e0 (src/unsorted/unk_761f70/
// Unk_7814e0.cpp). The original keeps the object in x21 and its +0x48
// interface pointer in x20, and drops the copy's reference through [x20];
// this swaps them and drops it through [object, #0x48].
void Unk_23a7ca0::Unk_785b40(void* heap) {
    Load(field_50, Unk_76d030(), heap);
    field_160 = static_cast<Unk_23a7ca0_Object*>(field_50.field_8.m_ptr)->field_190;
}

// 0x7100785ce0
const Unk_23a7ca0_Entry* Unk_785ce0(u64 self, u16 id) {
    const Unk_23a7ca0_Data* data = GetData(self);
    u16 index = GetIndex(data, id);
    const Unk_23a7ca0_Entry* entries = reinterpret_cast<const Unk_23a7ca0_Entry*>(
        reinterpret_cast<const u8*>(data) + data->field_40);
    return &entries[index];
}

// 0x7100785df0
// NON_MATCHING: the length index after the loop is recomputed from `kind`
// rather than kept, and the two length checks' blocks are laid out the other
// way round.
bool Unk_785df0(u64 self, u8 kind, u8 index, u16* out) {
    if (kind < 12) {
        const Unk_23a7ca0_Data* data = GetData(self);
        const u16* list = GetLists(data);
        u32 i = 0;
        for (; i < kind; i++)
            list += data->field_8[i];
        if (index < data->field_14[i]) {
            *out = list[index];
            return true;
        }
    }
    return false;
}

// 0x7100785da0
u16 Unk_785da0(u64 self, u32 value) {
    u16 out;
    if (value == 0)
        return 0;
    if (!Unk_785df0(self, 1, value - 1, &out))
        return 0;
    return out;
}

// 0x7100785fb0
u16 Unk_785fb0(u64 self, u8 index) {
    if (index < 200)
        return GetPairs(GetData(self))[index].field_2;
    return 0;
}

// 0x7100785ff0
bool Unk_785ff0(u64 self, u16 id) {
    return GetIndex(GetData(self), id) != 0;
}

// 0x71007860a0
u16 Unk_7860a0(u64 self, u16 index) {
    if (index >= 16)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return GetData(self)->field_20[index];
}

// 0x7100785c80
// NON_MATCHING: the call to 0x7100786410, named without its parameter
// (_Z10Unk_786410v); otherwise identical.
u32 Unk_785c80(u64 self, u16 id, u32 field) {
    u32 value = 0;
    if (id != 0) {
        Unk_7863b0_Accessor accessor;
        Unk_7863b0(&accessor, id);
        value = Unk_786420(&accessor, field);
        Unk_786410(&accessor);
    }
    return value;
}

// 0x7100785d40
// NON_MATCHING: the call to 0x7100786410, named without its parameter
// (_Z10Unk_786410v); otherwise identical.
u32 Unk_785d40(u64 self, u16 id) {
    Unk_7863b0_Accessor accessor;
    Unk_7863b0(&accessor, id);
    u32 value;
    if (Unk_786bf0_check(reinterpret_cast<const Unk_786bf0*>(&accessor), 1))
        value = Unk_786b30_get(reinterpret_cast<const Unk_786b30*>(&accessor)) + 1;
    else
        value = 0;
    Unk_786410(&accessor);
    return value;
}

// 0x7100785ee0
// NON_MATCHING: the call to 0x7100786410, named without its parameter
// (_Z10Unk_786410v); otherwise identical.
u16 Unk_785ee0(u64 self, u16 id) {
    Unk_7863b0_Accessor accessor;
    Unk_7863b0(&accessor, id);
    u16 value;
    if (Unk_786bd0_check(reinterpret_cast<const Unk_786bd0*>(&accessor)))
        value = GetPairs(GetData(self))[static_cast<u8>(Unk_786420(&accessor, 23))].field_2;
    else
        value = 0;
    Unk_786410(&accessor);
    return value;
}

// 0x7100785f60
// NON_MATCHING: the call to 0x7100786410, named without its parameter
// (_Z10Unk_786410v); otherwise identical.
s32 Unk_785f60(u64 self, u16 id) {
    Unk_7863b0_Accessor accessor;
    Unk_7863b0(&accessor, id);
    s32 value = Unk_786ca0_get(reinterpret_cast<const Unk_786ca0*>(&accessor));
    Unk_786410(&accessor);
    return value;
}

// 0x7100786050
// NON_MATCHING: the call to 0x7100786410, named without its parameter
// (_Z10Unk_786410v); otherwise identical.
u32 Unk_786050(u64 self, u16 id) {
    Unk_7863b0_Accessor accessor;
    Unk_7863b0(&accessor, id);
    u32 value = Unk_786420(&accessor, 4);
    Unk_786410(&accessor);
    return value;
}

// 0x71007860e0
// NON_MATCHING: the call to 0x7100786410, named without its parameter
// (_Z10Unk_786410v); otherwise identical.
bool Unk_7860e0(u64 self, u16 id, u8 value) {
    Unk_7863b0_Accessor accessor;
    Unk_7863b0(&accessor, id);
    bool result = Unk_786bf0_check(reinterpret_cast<const Unk_786bf0*>(&accessor), value);
    Unk_786410(&accessor);
    return result;
}

// 0x7100786130, its D0
Unk_23a7ca0::~Unk_23a7ca0() {}
