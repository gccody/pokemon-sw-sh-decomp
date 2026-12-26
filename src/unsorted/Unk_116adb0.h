#pragma once
// A file's name as the functions that make one return it, and one or none (0x710116adb0,
// 0x71011ac0f0, 0x7101243470, ...). Moving a string takes its object over: dropped first when the
// string owned one, made anew when not. Both do the same here, and that's why its stores aren't
// joined. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// The object that holds a string's characters: its count is only this one's when the string owns
// it.
class Unk_116adb0_Holder {
public:
    Unk_116adb0_Holder() = default;
    Unk_116adb0_Holder(Unk_116adb0_Holder&& other) { Unk_Take(other); }
    Unk_116adb0_Holder& operator=(Unk_116adb0_Holder&& other) {
        if (m_ptr != nullptr)
            static_cast<Unk_239a458*>(m_ptr)->vf5();
        Unk_Take(other);
        return *this;
    }

private:
    void Unk_Take(Unk_116adb0_Holder& other) {
        Unk_239a418* object = other.m_ptr;
        other.m_ptr = nullptr;
        m_ptr = object;
    }

    Unk_239a418* m_ptr;
};
// A string, with its hash, and the object that holds its characters.
class Unk_116adb0_String {
public:
    Unk_116adb0_String(Unk_116adb0_String&& other)
        : field_0(),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(other.field_20)),
          field_28(other.field_28) {
        Unk_Take(other);
    }

    Unk_116adb0_Holder field_0;
    u64 field_8;  // the hash
    const char* field_10;
    u64 field_18;  // the length
    Unk_239a418_Ref<Unk_239a418> field_20;
    u32 field_28;

private:
    void Unk_Take(Unk_116adb0_String& other) {
        if (field_18 != 0)
            field_0 = static_cast<Unk_116adb0_Holder&&>(other.field_0);
        else
            ::new (&field_0) Unk_116adb0_Holder(static_cast<Unk_116adb0_Holder&&>(other.field_0));
    }
};
PKMN_SIZE_ASSERT(Unk_116adb0_String, 0x30);
// A string, or none.
struct Unk_116adb0_Optional {
    Unk_116adb0_Optional() : has(false) {}
    explicit Unk_116adb0_Optional(Unk_116adb0_String&& other) : has(false) {
        ::new (&value) Unk_116adb0_String(static_cast<Unk_116adb0_String&&>(other));
        has = true;
    }
    ~Unk_116adb0_Optional() {}

    bool has;
    union {
        Unk_116adb0_String value;
    };
};
