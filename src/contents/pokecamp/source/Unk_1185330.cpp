// Scope: common
//
// Queries of a flatbuffers file an object holds (+0x68, as
// src/unsorted/Unk_ead240.cpp: whether it's in, +0x170, and the file,
// +0x190), once Unk_13083a0_check says the object at +0x170 is ready: the
// hash of an entry of the file's first vector, the size of its second, and
// an entry of the second. Placeholder names: rename once the classes are
// known.
#include <nn/os.h>
#include <types.h>

// A flatbuffers table: its vtable (the table's start less the offset there),
// the offsets of its fields (0 for one the vtable is too short for or doesn't
// have) and their values.
class Unk_1185330_Table {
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
    // A field the table always has: its offset isn't checked.
    template <class T>
    const T* GetRequired(u16 field) const {
        const u8* p = field_0 + Read<u16>(VTable() + field);
        return reinterpret_cast<const T*>(p + Read<u32>(p));
    }

    u8 field_0[1];
};

// A flatbuffers vector of scalars: its size, then its elements.
template <class T>
struct Unk_1185330_Vector {
    u32 size() const { return field_0; }
    T Get(u32 index) const { return field_4[index]; }

    u32 field_0;
    T field_4[1];
};

// A flatbuffers vector of tables: its size, then the offsets of its elements.
struct Unk_1185330_Tables {
    u32 size() const { return field_0; }
    const Unk_1185330_Table* Get(u32 index) const {
        const u8* p = reinterpret_cast<const u8*>(&field_4[index]);
        return reinterpret_cast<const Unk_1185330_Table*>(p + field_4[index]);
    }

    u32 field_0;
    u32 field_4[1];
};

// The file's root table, at the offset its first word holds.
inline const Unk_1185330_Table* Unk_1185330_Root(const u8* file) {
    return reinterpret_cast<const Unk_1185330_Table*>(file + *reinterpret_cast<const u32*>(file));
}

// The object holding the file.
struct Unk_1185330_Data {
    u8 _0[0x170];
    bool field_170;
    u8 _171[0x1f];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1185330_Data, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1185330_Data, field_190, 0x190);

struct Unk_13083a0;
// 0x71013083a0 (src/unsorted/leaf/Unk_12ffd80.cpp).
bool Unk_13083a0_check(const Unk_13083a0* self);

struct Unk_1185330_Holder {
    u8 _0[0x68];
    Unk_1185330_Data* field_68;
    u8 _70[0x100];
    const Unk_13083a0* field_170;
};
PKMN_OFFSET_ASSERT(Unk_1185330_Holder, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1185330_Holder, field_170, 0x170);

// An entry of the second vector: a value and up to 11 more.
struct Unk_1185480_Entry {
    u32 field_0;
    u32 field_4[11];
};
PKMN_SIZE_ASSERT(Unk_1185480_Entry, 0x30);

namespace {

// Whether the file is in and the object at +0x170 is ready.
inline bool Unk_IsReady(const Unk_1185330_Holder* self) {
    return self->field_68 != nullptr && self->field_68->field_170 &&
           Unk_13083a0_check(self->field_170);
}

inline const Unk_1185330_Table* Unk_Root(const Unk_1185330_Holder* self) {
    return Unk_1185330_Root(self->field_68->field_190);
}

}  // namespace

// 0x7101185330
u64 Unk_1185330(const Unk_1185330_Holder* self, u64 index) {
    if (Unk_IsReady(self)) {
        const Unk_1185330_Tables* entries = Unk_Root(self)->GetRequired<Unk_1185330_Tables>(4);
        if (index < entries->size())
            return entries->Get(index)->Get<u64>(0xa, 0);
    }
    return 0xcbf29ce484222645;
}

// 0x71011853f0
u64 Unk_11853f0(const Unk_1185330_Holder* self) {
    if (!Unk_IsReady(self))
        return 0;
    return Unk_Root(self)->GetRequired<Unk_1185330_Tables>(6)->size();
}

// 0x7101185480
// NON_MATCHING: the copy loop. clang turns it into a memcpy call (the
// result is the sret, which can't alias the file); the original keeps a loop
// (unrolled by two), as when the result may alias it. About 20 spellings of
// the loop (indices, pointers, counts, helpers, result types) give the memcpy
// or a different loop.
Unk_1185480_Entry Unk_1185480(const Unk_1185330_Holder* self, u64 index) {
    if (Unk_IsReady(self)) {
        const Unk_1185330_Tables* entries = Unk_Root(self)->GetRequired<Unk_1185330_Tables>(6);
        if (index < entries->size()) {
            Unk_1185480_Entry result = {};
            const Unk_1185330_Table* entry = entries->Get(index);
            result.field_0 = entry->Get<u32>(6, 0);
            const Unk_1185330_Vector<u32>* values = entry->GetRequired<Unk_1185330_Vector<u32>>(4);
            for (u32 i = 0; i < values->size(); i++)
                result.field_4[i] = values->Get(i);
            return result;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
