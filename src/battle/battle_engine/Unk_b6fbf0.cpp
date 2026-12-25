// Scope: common
// More of Unk_b6f8c0 (Unk_b6f5f0.cpp), the record of 16 IDs: the ID one of its places has in the
// set a seed names, and whether a record is one that can be. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_Table.h"

struct Unk_b6f8c0 {
    Unk_b6f8c0();

    u64 Id(u64 i) const { return field_8[i]; }
    u8 field_0;
    char field_1[3];
    u8 field_4;
    u8 field_5;
    u16 field_6;
    u64 field_8[16];
    u64 field_88;
};
PKMN_SIZE_ASSERT(Unk_b6f8c0, 0x90);

// The static name 0x7100b72950 returns: its hash first.
struct Unk_b72950_Name {
    u64 field_0;
};
const Unk_b72950_Name* Unk_b72950();

// What Unk_24ba5a8 holds at +0x78 (0x7100b4c080 hands out what it holds at +0x3830).
class Unk_b4c080 : public Unk_239a418 {};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b4c080_call(const Unk_b4c080* self);

struct Unk_24ba5a8_Self {
    u8 _0[0x78];
    Unk_b4c080* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Self, field_78, 0x78);
extern Unk_24ba5a8_Self* Unk_24ba5a8;

// The loaded data.
struct Unk_b571d0;
class Unk_23d08c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x200 - sizeof(Unk_239a418)];
    const Unk_b571d0* field_200;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_200, 0x200);
extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);

struct Unk_b74850_Self;
Unk_b74850_Self* Unk_b571d0_getField260(const Unk_b571d0* self);
const Unk_Table* Unk_b74850(Unk_b74850_Self* self, const u64& key, u32 flag);

static inline const Unk_b571d0* Unk_b6fbf0_Data() {
    Unk_239a418_Ref<Unk_b4c080> owner(Unk_24ba5a8->field_78);
    return Unk_LockHandle<Unk_23d08c0>(Unk_b4c080_call(owner.m_ptr).m_ptr).m_ptr->field_200;
}

// The ID for an empty entry, from the seed.
// 0x7100b6fbf0
u64 Unk_b6fbf0(u64* seed, Unk_b6f8c0* self, s32 index) {
    u64 id = Unk_b72950()->field_0;
    bool second;
    switch (self->field_0) {
        case 0:
            second = false;
            break;
        case 1:
            second = true;
            break;
        default:
            return id;
    }
    const Unk_Table* table =
        Unk_b74850(Unk_b571d0_getField260(Unk_b6fbf0_Data()), u64(*seed), second);
    if (!table)
        return id;
    switch (index) {
        case 0:
            id = table->Get<u64>(0x2a, 0);
            break;
        case 1:
            id = table->Get<u64>(0xe, 0);
            break;
        case 2:
            id = table->Get<u64>(0x10, 0);
            break;
        case 3:
            id = table->Get<u64>(0x12, 0);
            break;
        case 4:
            id = table->Get<u64>(0x14, 0);
            break;
        case 5:
            id = table->Get<u64>(0x18, 0);
            break;
        case 6:
            id = table->Get<u64>(0x16, 0);
            break;
        case 7:
            id = table->Get<u64>(0x1a, 0);
            break;
        case 8:
            id = table->Get<u64>(0x1c, 0);
            break;
        case 9:
            id = table->Get<u64>(0x1e, 0);
            break;
        case 10:
            id = table->Get<u64>(0x20, 0);
            break;
        case 11:
            id = table->Get<u64>(0x22, 0);
            break;
        case 12:
            id = table->Get<u64>(0x24, 0);
            break;
        case 13:
            id = table->Get<u64>(0x26, 0);
            break;
        case 14:
            id = table->Get<u64>(0x28, 0);
            break;
    }
    return id;
}

struct Unk_b57170;
struct Unk_b57180;
struct Unk_b571e0;
void* Unk_b57170_getField240(const Unk_b57170* self);
void* Unk_b57180_getField248(const Unk_b57180* self);
void* Unk_b571e0_getField268(const Unk_b571e0* self);
const Unk_Table* Unk_b57cc0(void* table, const u64& id);
const Unk_Table* Unk_b744d0(void* table, const u64& id);
u64 Unk_b70e30(u8 kind, u32 index);
void Unk_b70440(void* self, void* seed, void* like);
bool Unk_b72440(void* self);

static inline bool Unk_b71e40_IsDigit(u8 c) {
    return static_cast<u8>(c - '0') <= 9;
}

static inline bool Unk_b71e40_CodeOk(const Unk_b6f8c0* self) {
    if (self->field_1[0] == 0 || !Unk_b71e40_IsDigit(self->field_1[0]))
        return false;
    for (u64 i = 1; i < 3; ++i) {
        if (self->field_1[i] == 0) {
            for (u64 j = i; j < 3; ++j) {
                if (self->field_1[j] != 0)
                    return false;
            }
            break;
        }
        if (!Unk_b71e40_IsDigit(self->field_1[i]))
            return false;
    }
    return true;
}

// One of the 16 places, as the last tests take it.
struct Unk_b71e40_Place {
    u32 index : 31;
};

// Whether a record can be: its code is digits, its IDs are ones the data has, and what goes with
// what does.
// 0x7100b71e40
bool Unk_b71e40(void* a0, u64) {
    Unk_b6f8c0* self = static_cast<Unk_b6f8c0*>(a0);
    if (!Unk_b71e40_CodeOk(self))
        return false;
    if (!Unk_b72440(self))
        return false;
    u64 id = self->field_8[5];
    switch (id) {
        case 0xd1cf0934b368c918:
        case 0xd1cf0a34b368cacb:
        case 0xd1cf0c34b368ce31:
        case 0xd1cf0f34b368d34a: {
            bool second;
            switch (self->field_0) {
                case 0:
                    second = false;
                    break;
                case 1:
                    second = true;
                    break;
                default:
                    return false;
            }
            Unk_b74850_Self* tables = Unk_b571d0_getField260(Unk_b6fbf0_Data());
            u64 seed = Unk_b72950()->field_0;
            bool found = false;
            for (u32 i = 0; i < 4; ++i) {
                seed = Unk_b70e30(self->field_0, i);
                const Unk_Table* table = Unk_b74850(tables, u64(seed), second);
                if (!table)
                    return false;
                if (table->Get<u64>(0x2a, 0) == self->field_8[0]) {
                    found = true;
                    break;
                }
            }
            if (!found)
                return false;
            Unk_b6f8c0 like;
            Unk_b70440(&like, &seed, self);
            if (like.field_8[5] != id)
                return false;
        }
    }
    switch (self->field_8[9]) {
        case 0xa182cf93559d772d:
        case 0xae3f3383947b189a:
            return false;
    }
    switch (self->field_8[13]) {
        case 0x9eff217612c76fca:
        case 0xb713fee7db0ae30b:
            return false;
    }
    const Unk_b571d0* data = Unk_b6fbf0_Data();
    void* list = self->field_0 ? Unk_b57170_getField240(reinterpret_cast<const Unk_b57170*>(data))
                               : Unk_b57180_getField248(reinterpret_cast<const Unk_b57180*>(data));
    u64 none = Unk_b72950()->field_0;
    bool ok = true;
    for (u64 i = 0; i < 16; ++i) {
        u64 other = self->Id(i);
        if (other == none)
            continue;
        if (i == 0) {
            const Unk_Table* entry = Unk_b744d0(
                Unk_b571e0_getField268(reinterpret_cast<const Unk_b571e0*>(data)), u64(other));
            ok &= entry != nullptr;
            if (entry)
                continue;
            break;
        } else {
            const Unk_Table* entry = Unk_b57cc0(list, u64(other));
            if (!entry)
                return false;
            u32 flags = entry->Get<u32>(0x2e, 0);
            Unk_b71e40_Place place = {static_cast<u32>(i)};
            switch (place.index) {
                case 1:
                    if ((flags & 0x80) && self->field_8[7] != none)
                        return false;
                    break;
                case 12:
                    if ((flags & 0x200) && self->field_8[9] != none)
                        return false;
                    break;
            }
        }
    }
    return ok;
}
