// Scope: common
//
// Fills in the words of the message about what a Pokemon remembers. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_767670;
struct Unk_7676d0;
struct Unk_762fd0;
struct Unk_7676f0;
struct Unk_767700;
struct Unk_767710;
void Unk_767670_call(const Unk_767670* pokemon, void* text);
u8 Unk_7676d0_call(const Unk_7676d0* pokemon);
u8 Unk_762fd0_call(const Unk_762fd0* pokemon);
void Unk_7676f0_call(const Unk_7676f0* pokemon, void* text);
u8 Unk_767700_call(const Unk_767700* pokemon);
u8 Unk_767710_call(const Unk_767710* pokemon);

// An entry of the table of memories (src/unsorted/Unk_12fc1f0.cpp).
struct Unk_12fc1f0_Entry {
    u8 _0[0x18];
    u32 field_18;  // what kind of data the memory has
    u8 _1c[0x64];
};
PKMN_SIZE_ASSERT(Unk_12fc1f0_Entry, 0x80);
PKMN_OFFSET_ASSERT(Unk_12fc1f0_Entry, field_18, 0x18);
Unk_12fc1f0_Entry Unk_12fd120(u32 code);

// The words a message is filled in with, by their place in it.
void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1314a80(void* words, u32 index, Unk_239a418& text, u8 arg3, u8 arg4);
void Unk_13131d0(void* words, u32 index, void* file, u32 text, u8 arg4);
void Unk_1315270(void* words, u32 index, u32 item, u32 count);
void Unk_1313c10(void* words, u32 index, u32 species);
void Unk_1314fd0(void* words, u32 index, u32 move);

Unk_23f4660_Name Unk_130b6b0(void* name, u32 language);
class Unk_236d598;
extern Unk_236d598* Unk_24ba688;
void* Unk_1318b50(void* files, void* path);

class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_1407d20_Layout : Unk_239a418 {
    u8 _60[0x60];
    Unk_239a418_Ref<Unk_239a418> field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1407d20_Layout, field_c0, 0xc0);
struct Unk_1407d20_System : Unk_239a418 {
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_1407d20_Layout> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_1407d20_System, field_1e0, 0x1e0);
struct Unk_24ba5a8_Type {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_1407d20_System> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_b8, 0xb8);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba560_Type {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_68, 0x68);
extern Unk_24ba560_Type* Unk_24ba560;

// What a Pokemon remembers.
struct Unk_1407d20_Memory {
    u8 field_0;                            // the feeling, or 0
    u8 field_1;                            // its code in the table
    u16 field_2;                           // an item, a species, a move or a place
    u8 field_4;                            // the rank, or 0
    Unk_239a418_Ref<Unk_239a418> field_8;  // the Pokemon
    bool field_10;                         // of its own trainer, not the present one
};
PKMN_SIZE_ASSERT(Unk_1407d20_Memory, 0x18);

struct Unk_1407d20_File : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_1407d20_Self {
    u8 _0[0x70];
    Unk_1407d20_Memory field_70;
    Unk_239a418_Ref<Unk_1407d20_File> field_88;  // the feelings' texts
    Unk_239a418_Ref<Unk_1407d20_File> field_90;  // the ranks'
};
PKMN_OFFSET_ASSERT(Unk_1407d20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1407d20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1407d20_Self, field_90, 0x90);

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

namespace {

inline Unk_239a418_Ref<Unk_239a418> GetWords() {
    Unk_239a418_Ref<Unk_1407d20_System> system(Unk_24ba5a8->field_b8.m_ptr);
    Unk_239a418_Ref<Unk_1407d20_Layout> layout(system.m_ptr->field_1e0.m_ptr);
    return Unk_239a418_Ref<Unk_239a418>(layout.m_ptr->field_c0.m_ptr);
}

inline u32 GetText(u8 value) {
    switch (value) {
        case 5:
            return 1;
        case 6:
            return 2;
        case 7:
            return 3;
    }
    return 0;
}

}  // namespace

// 0x7101407d20 (Shield 0x7101407d50)
void Unk_1407d20(void* a0) {
    Unk_1407d20_Self* self = static_cast<Unk_1407d20_Self*>(a0);
    Unk_1407d20_Memory memory = self->field_70;
    Unk_12fc1f0_Entry entry = Unk_12fd120(memory.field_1);
    Unk_239a418_Ref<Unk_239a418> words = GetWords();
    Unk_236d598* files = Unk_24ba688;
    Unk_239a418* pokemon = memory.field_8.m_ptr;
    Unk_1313580(words.m_ptr, 0, pokemon);
    Unk_239a418_Ref<Unk_239a418> text(Unk_New().Create<Unk_23a0e68>(Unk_24ba560->field_68, 13u));
    u8 gender;
    u8 language;
    if (memory.field_10) {
        Unk_767670_call(reinterpret_cast<const Unk_767670*>(pokemon), text.m_ptr);
        gender = Unk_7676d0_call(reinterpret_cast<const Unk_7676d0*>(pokemon));
        language = Unk_762fd0_call(reinterpret_cast<const Unk_762fd0*>(pokemon));
    } else {
        Unk_7676f0_call(reinterpret_cast<const Unk_7676f0*>(pokemon), text.m_ptr);
        gender = Unk_767700_call(reinterpret_cast<const Unk_767700*>(pokemon));
        language = Unk_767710_call(reinterpret_cast<const Unk_767710*>(pokemon));
    }
    Unk_1314a80(words.m_ptr, 1, *text.m_ptr, gender, language);
    if (entry.field_18 == 1) {
        void* file = Unk_1318b50(
            files, Unk_AddressOf(Unk_130b6b0(
                       Unk_AddressOf(Unk_5cfaf0_Name("script/poke_memory_place.dat")), 10)));
        Unk_13131d0(words.m_ptr, 2, file, memory.field_2, 0);
    }
    if (entry.field_18 == 2)
        Unk_1315270(words.m_ptr, 3, memory.field_2, 1);
    if (entry.field_18 == 4)
        Unk_1313c10(words.m_ptr, 4, memory.field_2);
    if (entry.field_18 == 3)
        Unk_1314fd0(words.m_ptr, 5, memory.field_2);
    if (memory.field_4 != 0)
        Unk_13131d0(words.m_ptr, 6,
                    Unk_239a418_Ref<Unk_239a418>(self->field_88.m_ptr->field_60.m_ptr).m_ptr,
                    memory.field_4 - 1, 0);
    if (memory.field_0 != 0)
        Unk_13131d0(words.m_ptr, 7,
                    Unk_239a418_Ref<Unk_239a418>(self->field_90.m_ptr->field_60.m_ptr).m_ptr,
                    GetText(memory.field_0), 0);
}
