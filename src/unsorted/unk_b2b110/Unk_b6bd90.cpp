// Scope: common
// The battle scene's lookups in the tables of the resources it holds: what a
// name stands for, and the names of an entry with its number.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "field/content/Unk_e3b230.h"
#include "unsorted/unk_b2b110/Unk_23d08c0.h"

extern u64 Unk_1f23098;
extern u64 Unk_1f230a0;

struct Unk_b6bd90_File {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b6bd90_File, field_190, 0x190);
struct Unk_b6bd90_Resource {
    u8 _0[0x138];
    const Unk_b6bd90_File* field_138;
};
PKMN_OFFSET_ASSERT(Unk_b6bd90_Resource, field_138, 0x138);

// The names of an entry, the last of which it may not have.
struct Unk_b6bfd0_Names {
    u64 field_0 = Unk_1f23098;
    u64 field_8 = Unk_1f23098;
    u64 field_10 = Unk_1f23098;
    u64 field_18 = Unk_1f23098;
};
void Unk_b6bd90(const Unk_23d08c0* self, u64* name, u64* value, const u64* wanted);

// The two lists of a file: entries of two kinds, read alike.
struct Unk_b6b950_First : Unk_e3b230_Tables {};
struct Unk_b6b950_Second : Unk_e3b230_Tables {};

// What the entry of two names has, null for one that isn't listed.
static inline const Unk_Table* Unk_b6b950_Find(const Unk_e3b230_Tables& entries,
                                               const Unk_b6bfd0_Names& names) {
    for (const Unk_Table* entry : entries)
        if (entry->Get<u64>(4, 0) == names.field_0 && entry->Get<u64>(6, 0) == names.field_8)
            return entry->GetPointer<Unk_Table>(0x12);
    return nullptr;
}

// Looks in the two lists for the names, then for the ones they stand for.
// 0x7100b6b950
const Unk_Table* Unk_b6b950(const Unk_23d08c0* self,
                            const Unk_b6b950_First* first,
                            const Unk_b6b950_Second* second,
                            const Unk_b6bfd0_Names* names) {
    if (const Unk_Table* found = Unk_b6b950_Find(*first, *names))
        return found;
    if (const Unk_Table* found = Unk_b6b950_Find(*second, *names))
        return found;
    Unk_b6bfd0_Names others;
    Unk_b6bd90(self, &others.field_0, &others.field_8, &names->field_0);
    if (const Unk_Table* found = Unk_b6b950_Find(*first, others))
        return found;
    return Unk_b6b950_Find(*second, others);
}

// The value a name has in the table, no name's for one that isn't listed.
static inline u64 Unk_b6bd90_Find(const Unk_Table* table, const u64& name) {
    const Unk_e3b230_Tables* entries = table->GetPointer<Unk_e3b230_Tables>(6);
    const u64 none = Unk_1f230a0;
    for (const Unk_Table* entry : *entries)
        if (entry->Get<u64>(4, 0) == name)
            return entry->Get<u64>(6, 0);
    return none;
}

// 0x7100b6bd90
void Unk_b6bd90(const Unk_23d08c0* self, u64* name, u64* value, const u64* wanted) {
    const Unk_Table* table =
        Unk_e3b230_Root(self->field_200->field_138->field_190)->GetPointer<Unk_Table>(6);
    u64 found = Unk_b6bd90_Find(table, *wanted);
    if (found != Unk_1f230a0) {
        *name = *wanted;
        *value = found;
        return;
    }
    const u64 other = table->Get<u64>(4, 0);
    found = Unk_b6bd90_Find(table, other);
    *name = other;
    *value = found;
}

// 0x7100b6bfd0
bool Unk_b6bfd0(const Unk_23d08c0* self, Unk_b6bfd0_Names* out, u32 index) {
    const Unk_Table* entry = Unk_e3b230_GetRequired<Unk_e3b230_Tables>(
                                 Unk_e3b230_Root(self->field_200->field_138->field_190), 8)
                                 ->Get(index);
    out->field_0 = entry->Get<u64>(4, 0);
    out->field_8 = entry->Get<u64>(6, 0);
    out->field_10 = entry->Get<u64>(8, 0);
    out->field_18 = Unk_1f230a0;
    if (const Unk_e3b230_Tables* others = entry->GetPointer<Unk_e3b230_Tables>(0xa))
        out->field_18 = others->Get(0)->Get<u64>(4, 0);
    return entry->Get<u32>(0x14, 0) != 0;
}

// A string or a list of a table's: how much there is of it, then that.
struct Unk_b5d9e0_String {
    const char* Data() const { return reinterpret_cast<const char*>(&m_size + 1); }

    u32 m_size;
};
// A list of strings.
struct Unk_b6b1b0_Strings {
    const Unk_b5d9e0_String* Get(u32 index) const {
        const u8* p = reinterpret_cast<const u8*>(&m_size + 1) + index * sizeof(u32);
        return reinterpret_cast<const Unk_b5d9e0_String*>(p + *reinterpret_cast<const u32*>(p));
    }

    u32 m_size;
};

class Unk_23d0ab8 : public Unk_239a418 {};
struct Unk_b57170;
struct Unk_b57180;
u64* Unk_b73f00(u64 names, u32 which);
void* Unk_b57170_getField240(const Unk_b57170* self);
void* Unk_b57180_getField248(const Unk_b57180* self);
const Unk_Table* Unk_b57cc0(void* table, const u64& key);
const char* Unk_b57b00(void* table);
const char* Unk_b57b70(void* table);
const char* Unk_b57be0(void* table);
const char* Unk_b57c50(void* table);
struct Unk_b75640;
void Unk_b75640_set(Unk_b75640* self, u64 table);

static inline Unk_239a418_Ref<Unk_23d0ab8> Unk_b5d9e0_Lock(const Unk_23d08c0* self) {
    return self->field_1f8.Get() != nullptr ? Unk_Lock<Unk_23d0ab8>(self->field_1f8.Get())
                                            : Unk_239a418_Ref<Unk_23d0ab8>();
}

// The files of a thing.
struct Unk_b5d9e0_Files {
    const char* field_0;
    const char* field_8;
    const char* field_10;
    const char* field_18;
    const char* field_20;
    const char* field_28;
    const char* field_30;
    const char* field_38;
};
PKMN_SIZE_ASSERT(Unk_b5d9e0_Files, 0x40);

// 0x7100b5d9e0
void Unk_b5d9e0(const Unk_23d08c0* self,
                Unk_b5d9e0_Files* out,
                const u64* names,
                const u64* wanted) {
    *out = Unk_b5d9e0_Files();
    const Unk_Table* root = Unk_e3b230_Root(self->field_200->field_138->field_190);
    const Unk_Table* entry = Unk_b6b950(self, root->GetPointer<Unk_b6b950_First>(8),
                                        root->GetPointer<Unk_b6b950_Second>(0xa),
                                        reinterpret_cast<const Unk_b6bfd0_Names*>(names));
    out->field_10 = entry->GetPointer<Unk_b5d9e0_String>(4)->Data();
    const u64 kinds[7] = {
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x18),
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x19),
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x1a),
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x1b),
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x1c),
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x1d),
        *Unk_b73f00(reinterpret_cast<u64>(Unk_b5d9e0_Lock(self).Get()), 0x1e),
    };
    const Unk_b5d9e0_String* first[7] = {
        entry->GetPointer<Unk_b5d9e0_String>(0xa),
        entry->GetPointer<Unk_b5d9e0_String>(0xe),
        nullptr,
        entry->GetPointer<Unk_b5d9e0_String>(0x14),
        entry->GetPointer<Unk_b5d9e0_String>(0x12),
        entry->GetPointer<Unk_b5d9e0_String>(0x16),
        entry->GetPointer<Unk_b5d9e0_String>(0xe),
    };
    const Unk_b5d9e0_String* second[7] = {
        entry->GetPointer<Unk_b5d9e0_String>(0x1e),
        entry->GetPointer<Unk_b5d9e0_String>(0x22),
        nullptr,
        entry->GetPointer<Unk_b5d9e0_String>(0x28),
        entry->GetPointer<Unk_b5d9e0_String>(0x26),
        entry->GetPointer<Unk_b5d9e0_String>(0x2a),
        entry->GetPointer<Unk_b5d9e0_String>(0x22),
    };
    for (u32 i = 0; i < 7; ++i) {
        if (kinds[i] == *wanted) {
            if (first[i] != nullptr && first[i]->m_size != 0)
                out->field_18 = first[i]->Data();
            if (second[i] != nullptr && second[i]->m_size != 0)
                out->field_38 = second[i]->Data();
            break;
        }
    }
    const Unk_b5d9e0_String* other = entry->GetPointer<Unk_b5d9e0_String>(0x1a);
    if (other != nullptr && other->m_size != 0)
        out->field_30 = other->Data();
}

// How a thing of the second list is loaded.
struct Unk_b6b1b0_Settings {
    const char* field_0;
    const char* field_8;
    const char* field_10;
    const char* field_18;
    u64 field_20[10];
    const char* field_70;
    const char* field_78;
    const char* field_80;
    const char* field_88;
    u64 field_90[4];
    float32x4_t field_b0;
    u64 field_c0[4];
    const char* field_e0;
    float32x4_t field_f0;
    const char* field_100;
    float32x4_t field_110;
    u8 field_120;
    u8 field_121;
    u8 field_122;
    u8 field_123;
};
PKMN_OFFSET_ASSERT(Unk_b6b1b0_Settings, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b6b1b0_Settings, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b6b1b0_Settings, field_120, 0x120);

struct Unk_b6b1b0_Kinds {
    u64 field_0[8];
};
void Unk_b6b700(void* self, void* out);

static inline const char* Unk_b6b1b0_NotEmpty(const char* text) {
    return *text != '\0' ? text : nullptr;
}
static inline void Unk_b6b1b0_Set(Unk_b6b1b0_Settings* out, const char* a, const char* b) {
    out->field_10 = a;
    out->field_80 = b;
}
// A colour of three numbers up to 255.
static inline float32x4_t Unk_b6b1b0_Colour(const Unk_Table* entry, u16 field) {
    const f32 r = entry->Get<u32>(field, 0) / 255.0f;
    const f32 g = entry->Get<u32>(field + 2, 0) / 255.0f;
    const f32 b = entry->Get<u32>(field + 4, 0) / 255.0f;
    return float32x4_t{r, g, b, 0.0f};
}

// 0x7100b6b1b0
void Unk_b6b1b0(Unk_23d08c0* self,
                Unk_b6b1b0_Settings* out,
                u8 second,
                u64,
                const u64* key,
                const u64* wanted) {
    void* table =
        second ? Unk_b57170_getField240(reinterpret_cast<const Unk_b57170*>(self->field_200))
               : Unk_b57180_getField248(reinterpret_cast<const Unk_b57180*>(self->field_200));
    const Unk_Table* entry = Unk_b57cc0(table, u64(*key));
    if (entry == nullptr)
        return;
    out->field_0 = Unk_b57b00(table);
    out->field_8 = Unk_b57b70(table);
    out->field_70 = Unk_b57be0(table);
    out->field_78 = Unk_b57c50(table);
    Unk_b6b1b0_Set(
        out, Unk_b6b1b0_NotEmpty(Unk_e3b230_GetRequired<Unk_b5d9e0_String>(entry, 0x30)->Data()),
        Unk_b6b1b0_NotEmpty(Unk_e3b230_GetRequired<Unk_b5d9e0_String>(entry, 0x3a)->Data()));
    out->field_e0 = entry->GetPointer<Unk_b5d9e0_String>(0x12)->Data();
    out->field_f0 =
        float32x4_t{entry->Get<u32>(0x14, 0) / 255.0f, entry->Get<u32>(0x16, 0) / 255.0f,
                    entry->Get<u32>(0x18, 0) / 255.0f, 0.0f};
    out->field_100 = entry->GetPointer<Unk_b5d9e0_String>(0x1a)->Data();
    out->field_110 = Unk_b6b1b0_Colour(entry, 0x1c);
    out->field_120 = entry->Get<u32>(0x22, 0);
    out->field_121 = entry->Get<u32>(0x24, 0);
    out->field_122 = entry->Get<u32>(0x26, 0);
    out->field_123 = entry->Get<u32>(0x28, 0);
    Unk_b75640_set(reinterpret_cast<Unk_b75640*>(out->field_20), reinterpret_cast<u64>(entry));
    for (u64& it : out->field_90)
        it = 0;
    Unk_b6b1b0_Kinds kinds = {};
    Unk_b6b700(self, &kinds);
    const Unk_b5d9e0_String* firsts[8] = {
        nullptr,
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x32)->Get(0),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x32)->Get(1),
        nullptr,
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x32)->Get(2),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x32)->Get(3),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x32)->Get(4),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x32)->Get(1)};
    const Unk_b5d9e0_String* seconds[8] = {
        nullptr,
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x3c)->Get(0),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x3c)->Get(1),
        nullptr,
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x3c)->Get(2),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x3c)->Get(3),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x3c)->Get(4),
        Unk_e3b230_GetRequired<Unk_b6b1b0_Strings>(entry, 0x3c)->Get(1)};
    for (u32 i = 0; i < 8; ++i) {
        if (kinds.field_0[i] == *wanted) {
            if (firsts[i] != nullptr && firsts[i]->m_size != 0)
                out->field_18 = firsts[i]->Data();
            if (seconds[i] != nullptr && seconds[i]->m_size != 0)
                out->field_88 = seconds[i]->Data();
            break;
        }
    }
}
