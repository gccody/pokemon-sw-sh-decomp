// Scope: common
#include <types.h>

#include "unsorted/Unk_13e4580_Cache.h"

class Unk_66efd0;
extern "C" void amx_GetAddr(Unk_66efd0* script, s64 address, u64** out);
extern "C" void amx_GetString(void* dst, const u64* src, u32 wide, u64 size);

// What the scripts' functions find through Unk_24ba560: an allocator (+0x68).
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

Unk_239a418_Ref<Unk_242f498> Unk_13e4b50_call(Unk_13e4b50_Cache* cache,
                                              Unk_239a418_Allocator* allocator,
                                              const Unk_5cfaf0_Name& name,
                                              bool load);

// The name hashes of the resources an owner had loaded, two at most, and the last one's index.
struct Unk_13ee1d0_Names {
    u64 field_0[2];
    s32 field_10;

    bool Unk_IsEmpty() const { return field_10 == -1; }
    u64 Unk_Last() const {
        if (static_cast<u32>(field_10) < 2)
            return field_0[field_10];
        return 0xcbf29ce484222645;
    }
    void Unk_Push(const u64& hash) {
        if (field_10 < -1)
            return;
        const s32 next = field_10 + 1;
        if (next < 2) {
            field_10 = next;
            field_0[next] = hash;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_13ee1d0_Names, field_10, 0x10);

struct Unk_13ee1d0_Owner {
    u8 _0[0x350];
    Unk_13ee1d0_Names field_350;
};
PKMN_OFFSET_ASSERT(Unk_13ee1d0_Owner, field_350, 0x350);

#pragma pack(push, 4)
struct Unk_13ee1d0_Script {
    u8 _0[0x84];
    Unk_13ee1d0_Owner* field_84;
};
#pragma pack(pop)
PKMN_OFFSET_ASSERT(Unk_13ee1d0_Script, field_84, 0x84);

struct Unk_13ee1d0_Args {
    s64 field_0;
    s64 field_8;
};

// Loads the resource a script names, unless it's the last one its owner had loaded.
static inline void Unk_Load(Unk_13ee1d0_Script* self, const Unk_13ee1d0_Args* args) {
    char text[0x40] = {};
    u64* ptr = nullptr;
    const s64 address = args->field_8;
    Unk_13ee1d0_Owner* owner = self->field_84;
    amx_GetAddr(reinterpret_cast<Unk_66efd0*>(self), address, &ptr);
    amx_GetString(text, ptr, 0, sizeof(text));
    const Unk_5cfaf0_Name name(text);
    if (!owner->field_350.Unk_IsEmpty() && name.field_0 == owner->field_350.Unk_Last())
        return;
    Unk_239a418_Ref<Unk_13e4580_Scenes> scenes = Unk_24ba5a8->field_b8;
    Unk_239a418_Ref<Unk_13e4b50_Cache> cache = scenes.m_ptr->field_1e0;
    Unk_239a418_Ref<Unk_242f498> resource =
        Unk_13e4b50_call(cache.m_ptr, Unk_24ba560->field_68, name, true);
    owner->field_350.Unk_Push(resource.m_ptr->NameHash());
}

// NON_MATCHING: the original loads the owner before it clears the text and the text's address
// after it; here it's the other way round.
// 0x71013ee1d0
s64 Unk_13ee1d0(Unk_13ee1d0_Script* self, const Unk_13ee1d0_Args* args) {
    Unk_Load(self, args);
    return 0;
}
