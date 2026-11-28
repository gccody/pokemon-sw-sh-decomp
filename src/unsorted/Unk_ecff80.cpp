// Scope: common
// A name getter (slot 0 of vtable 0x71023f74b8), what fills a pair of
// Pokémon's numbers (0x7100ecffc0) and the shared slot 1 of the yy_trade
// classes' vtables (0x71023f74e8 and the three after it), which lists those
// numbers under their keys. Placeholder names: rename them once the classes
// are known.
#include <string.h>

#include <memory>
#include <new>
#include <utility>
#include <vector>

#include "types.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// A 0x20-byte fixed-size name buffer, returned by value.
struct Unk_ecff80_Name {
    char str[0x20];
};
PKMN_SIZE_ASSERT(Unk_ecff80_Name, 0x20);

// 0x7100ecff80
Unk_ecff80_Name Unk_ecff80() {
    const char* src = "rankmatch_single_m";
    Unk_ecff80_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// The Pokémon whose numbers are read (src/unsorted/leaf/Unk_7626f0.cpp: the
// getters' views of it).
struct Unk_762930;
struct Unk_762940;

u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);

// Where the numbers come from: two Pokémon and a byte.
struct Unk_ecffc0_Source {
    const Unk_762930* field_0;
    const Unk_762930* field_8;
    u8 _10[0x8];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ecffc0_Source, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ecffc0_Source, field_18, 0x18);

// The numbers, in the order slot 1 lists them: my_mons_no, my_form_no,
// opp_rom_id, opp_mons_no and opp_form_no.
struct Unk_ecffc0_Numbers {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_ecffc0_Numbers, 0x28);

// 0x7100ecffc0
void Unk_ecffc0(Unk_ecffc0_Numbers* numbers, const Unk_ecffc0_Source* source) {
    numbers->field_0 = Unk_762930_call(source->field_0);
    numbers->field_8 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(source->field_0));
    numbers->field_10 = source->field_18;
    numbers->field_18 = Unk_762930_call(source->field_8);
    numbers->field_20 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(source->field_8));
}

// A 0x40-byte fixed-size string.
struct Unk_ed0030_Text {
    char str[0x40];
};
PKMN_SIZE_ASSERT(Unk_ed0030_Text, 0x40);

// A string that may be missing: copying one copies the string only when it's
// there, and it's marked missing when it goes.
class Unk_ed0030_OptionalText {
public:
    Unk_ed0030_OptionalText() : m_has(false) {}
    Unk_ed0030_OptionalText(const Unk_ed0030_OptionalText& other) : m_has(false) {
        if (other.m_has) {
            ::new (&m_value) Unk_ed0030_Text(other.m_value);
            m_has = true;
        }
    }
    ~Unk_ed0030_OptionalText() {
        if (m_has)
            m_has = false;
    }

private:
    bool m_has;
    union {
        Unk_ed0030_Text m_value;
    };
};
PKMN_SIZE_ASSERT(Unk_ed0030_OptionalText, 0x41);

// One entry of the list: a key and its value (kind 1: the number at +0x48).
struct Unk_ed0030_Entry {
    Unk_ed0030_Entry(const char* key, u64 value) : field_0() {
        memcpy(field_0.str, key, strlen(key));
        field_40 = 1;
        field_48 = value;
    }

    Unk_ed0030_Text field_0;
    u8 field_40;
    u64 field_48;
    Unk_ed0030_OptionalText field_50;
};
PKMN_OFFSET_ASSERT(Unk_ed0030_Entry, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ed0030_Entry, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed0030_Entry, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_ed0030_Entry, 0x98);

using Unk_ed0030_List = std::vector<Unk_ed0030_Entry, Unk_2771620_Allocator<Unk_ed0030_Entry>>;
PKMN_SIZE_ASSERT(Unk_ed0030_List, 0x30);

// The yy_trade classes' object, as slot 1 reads it.
struct Unk_ed0030_Self {
    void* vtable;
    Unk_239a418_Allocator* field_8;
    Unk_ecffc0_Numbers field_10;
};
PKMN_OFFSET_ASSERT(Unk_ed0030_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed0030_Self, field_10, 0x10);

// Allocates a T from `allocator` and constructs it with the allocator current,
// which stays current until the owning pointer is made (as
// src/unsorted/Unk_c00060.cpp's Unk_bff150_Make).
template <class T, class... Args>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_ed0030_Make(Unk_239a418_Allocator* allocator,
                                                        Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// NON_MATCHING: instruction scheduling. From the second entry on, the original
// loads the value before the key's characters and stores them in another order.
// 0x7100ed0030
std::unique_ptr<Unk_ed0030_List, Unk_23f4660_Deleter> Unk_ed0030(const Unk_ed0030_Self* self) {
    std::unique_ptr<Unk_ed0030_List, Unk_23f4660_Deleter> list = Unk_ed0030_Make<Unk_ed0030_List>(
        self->field_8, Unk_2771620_Allocator<Unk_ed0030_Entry>(self->field_8));
    list->push_back(Unk_ed0030_Entry("my_mons_no", self->field_10.field_0));
    list->push_back(Unk_ed0030_Entry("my_form_no", self->field_10.field_8));
    list->push_back(Unk_ed0030_Entry("opp_rom_id", self->field_10.field_10));
    list->push_back(Unk_ed0030_Entry("opp_mons_no", self->field_10.field_18));
    list->push_back(Unk_ed0030_Entry("opp_form_no", self->field_10.field_20));
    return list;
}
