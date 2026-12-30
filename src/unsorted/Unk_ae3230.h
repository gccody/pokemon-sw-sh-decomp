#pragma once
// A battle spot view (vtable 0x71023ca430, type getter 0x7100ae43b0) on
// Unk_23bca18, as far as the members that show its messages use it: what
// it's showing (+0x700, a message label, its words and the callbacks of up to
// six options), the callbacks it hands on (+0x960, +0x990), its text objects
// (+0xb28 ...) and the request it was given (+0xb48). Its D2 (0x7100ae3d20)
// inlines Unk_23f6328's destructor, which src/unsorted/Unk_23f6328.h has out
// of line. Placeholder names: rename once the classes are known.
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f6328.h"

// Its base (vtable 0x71023bca28), as far as these use it.
class Unk_23bca18 : public Unk_23f6328 {};

// A cell of a grid (none: -1, -1).
struct Unk_23ca420_Cell {
    bool operator!=(const Unk_23ca420_Cell& other) const {
        return field_0 != other.field_0 || field_4 != other.field_4;
    }

    u32 field_0;
    u32 field_4;
};
static_assert(sizeof(Unk_23ca420_Cell) == 0x8, "Unk_23ca420_Cell");

// What the view is asked to show (+0xb48), 0x28 bytes: the message's id, its
// numbers, the object its words come from and one more value.
struct Unk_23ca420_Request {
    u32 field_0;
    Unk_23ca420_Cell field_4;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    Unk_239a418_Ref<Unk_239a418> field_18;
    u32 field_20;
};
static_assert(sizeof(Unk_23ca420_Request) == 0x28, "Unk_23ca420_Request");
PKMN_OFFSET_ASSERT(Unk_23ca420_Request, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ca420_Request, field_20, 0x20);

// Three flags of a message, copied together.
struct Unk_23ca420_Flags {
    bool field_0;
    bool field_1;
    bool field_2;
};

// What it's showing (+0x700), 0x200 bytes: reset by 0x7100acae90, destroyed
// by 0x7100ae41c0. The message's label (hashed for its pane), the words put
// into it, a callback given the option chosen (or 999), and up to six options:
// each one's id (999: none), text object and callback.
struct Unk_23ca420_Message {
    u32 field_0;
    const char* field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u64 field_30;
    s16 field_38;
    s16 field_3a;
    u64 field_40;
    u64 field_48;
    Unk_23ca420_Flags field_50;
    std::function<void(u32)> field_60;
    u32 field_90[6];
    Unk_239a418_Ref<Unk_239a418> field_a8[6];
    std::function<void()> field_e0[6];
};
static_assert(sizeof(Unk_23ca420_Message) == 0x200, "Unk_23ca420_Message");
PKMN_OFFSET_ASSERT(Unk_23ca420_Message, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23ca420_Message, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ca420_Message, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ca420_Message, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ca420_Message, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ca420_Message, field_e0, 0xe0);

class Unk_23ca420 : public Unk_23bca18 {
public:
    // Shows the message of that id (0x7100ae1810): a switch over 0x8a ids.
    void Unk_ae1810(u32 id);
    // Shows what field_700 holds (0x7100ae1080).
    void Unk_ae1080();

    void Unk_ae22d0();
    void Unk_ae2470();
    void Unk_ae2610();
    void Unk_ae27b0();
    void Unk_ae28d0();
    void Unk_ae2b60();
    void Unk_ae2e20();
    void Unk_ae3230();
    void Unk_ae3380();
    void Unk_ae3430();
    void Unk_ae3570();
    void Unk_ae36b0();
    void Unk_ae37d0();
    void Unk_ae3970();
    void Unk_ae3a90();
    void Unk_ae3be0(const Unk_23ca420_Request& request);

    // In Unk_23f6328's tail padding.
    u32 field_6f4;
    u32 field_6f8;
    Unk_23ca420_Message field_700;
    Unk_239a418_Ref<Unk_239a418> field_900;
    Unk_239a418_Ref<Unk_239a418> field_908[6];
    u8 _938[8];
    u8 field_940;
    u64 field_948;
    u64 field_950;
    Unk_23ca420_Flags field_958;
    std::function<void(u32)> field_960;
    std::function<void()> field_990[6];
    std::function<void()> field_ab0;
    Unk_239a418* field_ae0[6];
    u8 _b10[8];
    u8 field_b18;
    Unk_239a418_Ref<Unk_239a418> field_b20;
    Unk_239a418_Ref<Unk_239a418> field_b28;
    Unk_239a418_Ref<Unk_239a418> field_b30;
    Unk_239a418_Ref<Unk_239a418> field_b38;
    // The option chosen (the options' callbacks set it).
    u32 field_b40;
    u8 field_b44;
    Unk_23ca420_Request field_b48;
    bool field_b70;
    bool field_b71;
};
PKMN_OFFSET_ASSERT(Unk_23ca420, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b20, 0xb20);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b44, 0xb44);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b48, 0xb48);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b70, 0xb70);

// A text object of field_0 characters at most (0x710067b990).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 size);
    u8 _60[0x20];
};
static_assert(sizeof(Unk_23a0e68) == 0x80, "Unk_23a0e68");
void Unk_ae3c70(u32 index,
                Unk_239a418_Ref<Unk_239a418> object,
                Unk_239a418_Ref<Unk_239a418> target);
void Unk_13133a0(void* self, u32 index, Unk_23a0e68& object, u32 a3, u32 a4);
void Unk_1313430(Unk_239a418* self, u32 index, u64 object, u32 a3, u32 a4, u32 a5);

// The calls these make on the text objects (gflib3's message words).
struct Unk_23a0e68;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67be60_call(Unk_23a0e68* self, const u16* value);
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);

// Sets target's pane of that (hashed) name to the object's text.
inline void Unk_ae3230_SetPane(Unk_239a418* target,
                               u64 hash,
                               const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_67d450(target, &hash, object.m_ptr);
}
struct Unk_1311c60;
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);
void Unk_1314a80(void* self, u32 index, Unk_239a418& words, u8 arg3, u8 arg4);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);

// Puts the message's words (field_700.field_30, field_38/3a) in the view's
// text and its pane of the message's label.
static inline void Unk_ae3230_SetWords(Unk_23ca420* self) {
    Unk_239a418_Ref<Unk_239a418> words = self->field_b30;
    const char* label = self->field_700.field_8;
    Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(self->field_b30.Get()),
                    reinterpret_cast<const u16*>(self->field_700.field_30));
    Unk_1314a80(self->field_b38.m_ptr, 0, *reinterpret_cast<Unk_239a418*>(self->field_b30.m_ptr),
                self->field_700.field_38, self->field_700.field_3a);
    Unk_ae3230_SetPane(self->field_b28.m_ptr, Unk_5cfaf0_Name::Hash(label), self->field_b30);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_b38.m_ptr), words.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(self->field_b30.m_ptr));
}
