// Scope: common
// A script command: starts two motions on what the script's owner shows, chosen in one of three
// ways, and then has the owner play them.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

using Unk_13edbe0_Ref = Unk_239a418_Ref2<Unk_239a418>;

struct Unk_13bd600_Owner {
    u8 _0[0x320];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_13bd600_Owner, field_320, 0x320);

class Unk_13edbe0_Cache : public Unk_239a418 {
public:
    u8 _60[0x58];
    Unk_13edbe0_Ref field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13edbe0_Cache, field_b8, 0xb8);
class Unk_13edbe0_Scenes : public Unk_239a418 {
public:
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_13edbe0_Cache> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_13edbe0_Scenes, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_13edbe0_Scenes> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_b8, 0xb8);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

Unk_13edbe0_Ref Unk_13f9120(void* owner);
Unk_13edbe0_Ref Unk_13f9ea0(void* owner);
void Unk_13f9d50(void* owner);
void Unk_13ef1e0(void* owner, void* allocator, u64 with, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7);
void Unk_e3e490(void* view, void* name, u64 place);
void Unk_e3e730(void* view, u32 index, u64 place);
void Unk_e3e9d0(void* view, void* texts, u32 kind, void* key, u64 place);

// It takes the texts by value, which its declaration here doesn't say.
static inline void Unk_Show(void* view, Unk_13edbe0_Ref texts, u32 kind, u64 key, u64 place) {
    Unk_e3e9d0(view, &texts, kind, reinterpret_cast<void*>(key), place);
}
static inline void Unk_Show(void* view, const u64& name, u64 place) {
    Unk_e3e490(view, const_cast<u64*>(&name), place);
}

// 0x71013edbe0
s64 Unk_13edbe0(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    Unk_13bd600_Owner* owner = self->field_84;
    {
        Unk_13edbe0_Ref view = Unk_13f9120(owner);
        if (view.m_ptr == nullptr)
            Unk_13f9d50(owner);
    }
    {
        Unk_13edbe0_Ref view = Unk_13f9120(owner);
        const s64 plain = args[1].i;
        const u32 kind = args[2].i;
        const u64 first = args[3].i;
        const u64 second = args[4].i;
        const u32 a3 = args[5].i;
        const u32 a4 = args[6].i;
        if (plain != 0) {
            if (kind != 0) {
                Unk_e3e730(view.m_ptr, first, 0);
                Unk_e3e730(view.m_ptr, second, 1);
            } else {
                Unk_Show(view.m_ptr, u64(first), 0);
                Unk_Show(view.m_ptr, u64(second), 1);
            }
        } else if (args[7].i != 0) {
            Unk_13edbe0_Ref texts = Unk_13f9ea0(owner);
            const u32 by = kind == 1 ? 1 : 2;
            Unk_Show(view.m_ptr, texts, by, first, 0);
            Unk_Show(view.m_ptr, texts, by, second, 1);
        } else {
            Unk_239a418_Ref<Unk_13edbe0_Scenes> scenes(Unk_24ba5a8->field_b8);
            Unk_239a418_Ref<Unk_13edbe0_Cache> cache(scenes.m_ptr->field_1e0);
            Unk_13edbe0_Ref texts(cache.m_ptr->field_b8);
            Unk_Show(view.m_ptr, texts, 2, 0x7df6f9beccb93115, 0);
            Unk_Show(view.m_ptr, texts, 2, 0xcab29679ab8e6a99, 1);
        }
        owner->field_320 = 0;
        Unk_13ef1e0(owner, Unk_24ba560->field_68, reinterpret_cast<u64>(owner), a3, a4, 1, 1, 0);
    }
    return 0;
}
