// Scope: common
// The battle's bag view (src/unsorted/Unk_7a0060.cpp) shows an item's count and
// the pocket's two texts. Placeholder names: rename once the class is known.
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_1315b90(void* words, u32 index, u32 value, u32 digits, u32, u32);
struct Unk_14abe00_Parts;
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 language);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);

struct Unk_7a0060_Anime {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u8 _20[0x68];
};
PKMN_SIZE_ASSERT(Unk_7a0060_Anime, 0x88);
PKMN_OFFSET_ASSERT(Unk_7a0060_Anime, field_10, 0x10);
extern Unk_7a0060_Anime Unk_23a8548[];

struct Unk_23a8a98_Data {
    u64 _0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23a8a98_Data, field_8, 0x8);
extern Unk_23a8a98_Data Unk_23a8a98;
struct Unk_24ba4e0_Type {
    u8 _0[0x208];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_137b8b0;
u32 Unk_137b8b0_getField64(const Unk_137b8b0* self);
void Unk_1315590(void* words, u32 index, u16 value);

struct Unk_7a3180_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7a3180_Owner, field_b0, 0xb0);
class Unk_7a3180_Window : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_7a3180_Window, field_2e0, 0x2e0);
struct Unk_7a3180_Panel {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_7a3180_Panel, field_58, 0x58);
struct Unk_7a3180_Self {
    u8 _0[0x60];
    Unk_7a3180_Owner* field_60;
    u8 _68[0x248];
    Unk_239a418_Ref<Unk_7a3180_Window> field_2b0;
    u8 _2b8[0x208];
    Unk_7a3180_Panel* field_4c0;
    u8 _4c8[0x108];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    u8 _5d8[0x164];
    u32 field_73c;
};
PKMN_OFFSET_ASSERT(Unk_7a3180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7a3180_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7a3180_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_7a3180_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_7a3180_Self, field_73c, 0x73c);

struct Unk_93c570_Find {
    void** field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_93c570_Find, 0x10);
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* find, bool);
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value
struct Unk_7a6b80;
struct Unk_7a6b80_arg1;
struct Unk_7a6ba0;
struct Unk_7a6ba0_arg1;
struct Unk_7a6bb0;
struct Unk_7a6bb0_arg1;
[[gnu::visibility("hidden")]] void Unk_7a6b80_set(const Unk_7a6b80* self,
                                                  const Unk_7a6b80_arg1* value);
[[gnu::visibility("hidden")]] void Unk_7a6b90_update();
[[gnu::visibility("hidden")]] void Unk_7a6ba0_set(const Unk_7a6ba0* self, Unk_7a6ba0_arg1* value);
[[gnu::visibility("hidden")]] void Unk_7a6bb0_set(const Unk_7a6bb0* self, Unk_7a6bb0_arg1* value);

// The choices: what is called when one is chosen.
struct Unk_7a2550_Choices {
    u8 _0[0x160];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_7a2550_Choices, field_160, 0x160);

// The part of that name in the panel's layout, or null.
inline void* Unk_7a2550_Find(Unk_7a3180_Panel* const& panel) {
    if (panel == nullptr)
        return nullptr;
    if (Unk_239a418_Ref<Unk_239a418>(panel->field_58).m_ptr == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_239a418> root(panel->field_58);
    void* found = nullptr;
    Unk_93c570_Find find{&found, 0x18cd1891cbc1757a};
    Unk_93c570(root.m_ptr, &find, false);
    return found;
}
inline void Unk_7a2550_SetText(Unk_7a2550_Choices* choices,
                               u64 index,
                               Unk_239a418_Ref<Unk_239a418> text) {
    Unk_14e3670(reinterpret_cast<u64>(choices), index, &text);
}
inline bool Unk_7a2550_IsNone(u64 key) {
    return key == 0xcbf29ce484222645 || key == 0;
}

// Puts the text on the pane. It doesn't use its last argument, but the functions here pass it on
// (an argument that isn't used at all isn't set by its callers in the same file).
inline void Unk_7a3180_SetPane(Unk_7a3180_Window* window, const u64& pane, u32) {
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(window), reinterpret_cast<u64>(&pane), 10);
}

// 0x71007a2550
// Up to seven texts, in the choices.
void Unk_7a2550(void* a0, void* a1, u32 which) {
    Unk_7a3180_Self* self = static_cast<Unk_7a3180_Self*>(a0);
    u64* keys = static_cast<u64*>(a1);
    if (Unk_7a2550_IsNone(keys[0]))
        return;
    Unk_7a2550_Choices* choices =
        static_cast<Unk_7a2550_Choices*>(Unk_7a2550_Find(self->field_4c0));
    if (choices == nullptr)
        return;
    for (u64 i = 0; i < 7; ++i) {
        u64* key = &keys[i];
        if (Unk_7a2550_IsNone(*key))
            continue;
        Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(self->field_60->field_b0, which).m_ptr->field_60;
        Unk_67d450(messages.m_ptr, key, self->field_5d0.m_ptr);
        Unk_7a2550_SetText(choices, i, self->field_5d0);
    }
    const Unk_add740_Callable::Dispose old = choices->field_160.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_7a6b80_set, Unk_7a6b90_update, Unk_7a6ba0_set, Unk_7a6bb0_set);
    choices->field_160.Assign(old, chosen);
}

// 0x710079ebb0
void Unk_79ebb0(Unk_7a3180_Self* self,
                u64 text,
                u64 pane,
                Unk_239a418_Ref2<Unk_239a418> messages,
                u32 arg4) {
    Unk_67d450(messages.m_ptr, &text,
               Unk_239a418_Ref2<Unk_239a418>(
                   Unk_239a418_Ref<Unk_7a3180_Window>(self->field_2b0).m_ptr->field_2e8.m_ptr)
                   .m_ptr);
    Unk_7a3180_SetPane(Unk_239a418_Ref2<Unk_7a3180_Window>(self->field_2b0.m_ptr).m_ptr, pane,
                       arg4);
}

// 0x71007a3180
void Unk_7a3180(void* a0, u32 count) {
    Unk_7a3180_Self* self = static_cast<Unk_7a3180_Self*>(a0);
    if (count == 0)
        return;
    Unk_239a418_Ref<Unk_239a418> messages = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_79ebb0(self, 0x09a1d19e7978dc06, Unk_23a8548[self->field_73c].field_10, messages, 0);
    Unk_1315b90(Unk_239a418_Ref2<Unk_239a418>(
                    Unk_239a418_Ref<Unk_7a3180_Window>(self->field_2b0).m_ptr->field_2e0.m_ptr)
                    .m_ptr,
                0, count, 3, 1, 1);
    Unk_79ebb0(self, 0x09a1d29e7978ddb9, Unk_23a8548[self->field_73c].field_18, messages, 0);
}

// 0x71007a0bb0
void Unk_7a0bb0(void* a0, u32 item) {
    Unk_7a3180_Self* self = static_cast<Unk_7a3180_Self*>(a0);
    Unk_1315590(Unk_239a418_Ref2<Unk_239a418>(
                    Unk_239a418_Ref<Unk_7a3180_Window>(self->field_2b0).m_ptr->field_2e0.m_ptr)
                    .m_ptr,
                0, static_cast<u16>(item));
    Unk_79ebb0(self, 0xbc664d90b65bf5b9, Unk_23a8a98.field_8,
               Unk_239a418_Ref2<Unk_239a418>(
                   Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60.m_ptr),
               0);
}

// 0x71007a1c30
void Unk_7a1c30(void* a0) {
    Unk_7a3180_Self* self = static_cast<Unk_7a3180_Self*>(a0);
    const u32 amount = Unk_137b8b0_getField64(reinterpret_cast<const Unk_137b8b0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_208.m_ptr).m_ptr));
    Unk_239a418_Ref<Unk_239a418> messages = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_239a418_Ref<Unk_239a418> words =
        Unk_239a418_Ref<Unk_7a3180_Window>(self->field_2b0).m_ptr->field_2e0;
    Unk_1315b90(words.m_ptr, 0, amount, 7, 1, 1);
    Unk_79ebb0(self, 0x79a008fbf0ed4bb0, 0x0e3bf5556fb33a90, messages, 0);
}
