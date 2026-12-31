#pragma once
// The software keyboard, and what the names entered with it are checked for.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"

// The keyboard's job ("sbdk"): its messages and its memory.
struct Unk_e768a0_Messages {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e768a0_Messages, field_60, 0x60);
struct Unk_e768a0_Job {
    static Unk_e768a0_Job* Unk_From(void* job) {
        Unk_e768a0_Job* self = static_cast<Unk_e768a0_Job*>(job);
        if (self != nullptr)
            return self->field_0 == 0x736b6264 ? self : nullptr;
        return self;
    }

    u32 field_0;
    Unk_e768a0_Messages* field_8;
    Unk_239a418_Allocator* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e768a0_Job, field_10, 0x10);

// What the text's check (0x7100e76d10) takes: what to check for (a set of bits), the messages, the
// memory, and the messages of a text with a bad word, one that's a reserved name and an empty one.
struct Unk_e76d10_Data {
    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Allocator* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_e76d10_Data, field_30, 0x30);

// What the keyboard shows and takes (0x7100e7b260 clears it): its kind, the keys it doesn't have,
// the texts above it, the longest and the shortest text, the text's check with what it takes, the
// text it starts with, and the player's words.
struct Unk_e7b290_Options;
void Unk_e7b260(void* options);
struct Unk_e7b290_Options {
    Unk_e7b290_Options() { Unk_e7b260(this); }

    u32 field_0;
    u32 field_4;
    const u16* field_8;
    const u16* field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24[8];
    bool (*field_48)(void*, void*, void*, u64);
    void* field_50;
    const u16* field_58;
    void* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_e7b290_Options, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_e7b290_Options, 0x70);

// How it ended, and whether the text is another.
struct Unk_e7b290_Result {
    u32 field_0;
    bool field_4;
};

// 0x7100e765a0: starts the thread that draws what's behind the keyboard.
void Unk_e765a0(void* thread, void* heap);
// Ends a thread.
void Unk_5d0e50(void* thread);
class Unk_e765a0_Thread {
public:
    explicit Unk_e765a0_Thread(void* heap) { Unk_e765a0(this, heap); }
    ~Unk_e765a0_Thread() {
        Unk_239a418* thread = m_ptr;
        {
            const Unk_239a418_Ref<Unk_239a418> held(thread);
            Unk_5d0e50(thread);
        }
        if (thread) {
            static_cast<Unk_239a458*>(thread)->vf5();
            m_ptr = nullptr;
        }
    }

    Unk_239a418* m_ptr;  // what 0x7100e765a0 makes
};

// 0x7100e7b290: shows the keyboard. The text entered goes to `text`.
Unk_e7b290_Result Unk_e7b290(void* text, void* heap, void* options);
// 0x7100e76d10: the check of a name.
bool Unk_e76d10(void* to, void* size, void* text, u64 data) __attribute__((visibility("hidden")));

// The text's characters.
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
inline const u16* Unk_e7b290_Characters(const void* text) {
    return reinterpret_cast<const u16*>(
        Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(text)));
}
// 0x710067d450: the message of that name.
void Unk_67d450(Unk_239a418* messages, u64* name, Unk_239a418* text);
inline void Unk_e7b290_Message(Unk_239a418* messages, u64 name, Unk_23a0e68* text) {
    Unk_67d450(messages, &name, reinterpret_cast<Unk_239a418*>(text));
}
// The language the game is in.
u8 Unk_7c2280();
