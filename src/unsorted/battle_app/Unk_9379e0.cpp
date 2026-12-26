// Scope: common
//
// Fills a line of the battle app: a name, and one number or two. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_239a418.h"

struct Unk_e83430;
struct Unk_e83850;
struct Unk_14abe00_Parts;
u32 Unk_e83430_call(const Unk_e83430* view, void* key);
u32 Unk_e83850_call(const Unk_e83850* view, void* key);
void Unk_8f19b0(void* view,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& name,
                u32 length);
void Unk_67d450(Unk_239a418* message, u64* text, Unk_239a418* words);
void Unk_1315b90(void* words, u32 index, u32 value, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 length);

struct Unk_9379e0_Part {
    u8 _0[0x58];
    bool field_58_0 : 1;
};
class Unk_9379e0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_9379e0_Parts, field_2e0, 0x2e0);
struct Unk_9379e0_View {
    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_9379e0_Parts> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_9379e0_View, field_1b0, 0x1b0);

struct Unk_9379e0_Self {
    u8 _0[0x10];
    Unk_9379e0_View* field_10;
    u8 _18[0x20 - 0x18];
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u8 _38[0x40 - 0x38];
    u64 field_40;
    u64 field_48;
    Unk_239a418_Ref<Unk_239a418> field_50;
    Unk_239a418_Ref<Unk_239a418> field_58;
    u64 field_60[3];
    u8 _78[0x80 - 0x78];
    void* field_80;
    void* field_88;
    void* field_90;
    Unk_9379e0_Part* field_98;
};
PKMN_OFFSET_ASSERT(Unk_9379e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9379e0_Self, field_98, 0x98);

struct Unk_9379e0_Line {
    u64 field_0;
    u8 _8[0x14 - 0x8];
    u32 field_14;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_9379e0_Line, field_14, 0x14);

// A temporary where the callee takes its address.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return static_cast<T&>(value);
}
inline void Unk_SetNumber(const Unk_239a418_Ref<Unk_239a418>& words, u32 index, u32 value) {
    Unk_1315b90(words.m_ptr, index, value, 1, 0, 1);
}
// 0x71009379e0
// NON_MATCHING: whether the two messages are there is computed again for a pair of numbers, not
// kept
void Unk_9379e0(void* a0, void* a1) {
    Unk_9379e0_Self* self = static_cast<Unk_9379e0_Self*>(a0);
    const Unk_9379e0_Line* line = static_cast<const Unk_9379e0_Line*>(a1);
    Unk_9379e0_View* view = self->field_10;
    Unk_239a418_Ref<Unk_9379e0_Parts> parts = view->field_1b0;
    Unk_239a418_Ref<Unk_239a418> words = parts.m_ptr->field_2e8;
    Unk_239a418_Ref<Unk_239a418> numbers = parts.m_ptr->field_2e0;
    if (!self->field_50.m_ptr || !self->field_58.m_ptr)
        return;
    {
        Unk_9379e0_View* layout = self->field_10;
        u64 shown = self->field_40;
        u64 hidden = self->field_48;
        Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(layout), &hidden);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &shown);
    }
    if (self->field_80 != nullptr && line->field_0 != 0) {
        u64 pane = self->field_20;
        Unk_8f19b0(view, pane, self->field_50, line->field_0, 10);
    }
    u64 one = self->field_28;
    u64 two = self->field_30;
    const s32 a = self->field_88 != nullptr;
    const s32 b = self->field_90 != nullptr;
    const bool texts = self->field_60[0] != 0 && self->field_60[1] != 0 && self->field_60[2] != 0;
    Unk_9379e0_Part* part = self->field_98;
    bool shown;
    switch (line->field_14) {
        case 2:
        case 3: {
            if (a && b && texts) {
                const u32 index = line->field_14 != 2;
                Unk_SetNumber(numbers, 0, line->field_18);
                Unk_67d450(self->field_58.m_ptr, &Unk_Temporary(u64(self->field_60[index])),
                           words.m_ptr);
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr),
                            reinterpret_cast<u64>(&one), 10);
            }
            shown = true;
            break;
        }
        case 4: {
            if (a + b == 2 && texts) {
                Unk_SetNumber(numbers, 0, line->field_18);
                Unk_SetNumber(numbers, 1, line->field_1c);
                Unk_67d450(self->field_58.m_ptr, &Unk_Temporary(u64(self->field_60[2])),
                           words.m_ptr);
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr),
                            reinterpret_cast<u64>(&two), 10);
            }
            shown = true;
            break;
        }
        default:
            shown = false;
            break;
    }
    if (part != nullptr)
        part->field_58_0 = shown;
}
