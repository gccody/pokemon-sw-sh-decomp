#pragma once
// A record whose parts are optional values: setting a part to another value
// stamps the record with the time (0x71010783c0). Placeholder names: rename
// once the classes are known.
#include <types.h>

#include <new>

#include "nn/os.h"

struct Unk_10783c0;
void Unk_10783c0_call(Unk_10783c0* self);

// What a record starts with: whether it changed (3).
struct Unk_10783c0_Head {
    u32 field_0;
};

// A value that may be absent.
template <class T>
struct Unk_10783c0_Optional {
    Unk_10783c0_Optional() : field_0(false) {}
    Unk_10783c0_Optional(const T& value) : field_0(false) { Construct(value); }
    ~Unk_10783c0_Optional() { Reset(); }

    Unk_10783c0_Optional& operator=(const Unk_10783c0_Optional& other) {
        const bool has = other.field_0;
        if (field_0) {
            if (has)
                Get() = other.Get();
            else
                field_0 = false;
        } else if (has) {
            Construct(other.Get());
        }
        return *this;
    }

    void Construct(const T& value) {
        new (&field_value) T(value);
        field_0 = true;
    }

    void Reset() {
        if (field_0)
            field_0 = false;
    }

    T& Get() { return reinterpret_cast<T&>(field_value); }
    const T& Get() const { return reinterpret_cast<const T&>(field_value); }

    bool field_0;
    alignas(T) u8 field_value[sizeof(T)];
};

// Sets a part of a record, if it isn't that value yet.
template <class T>
inline void Unk_10783c0_Set(Unk_10783c0_Head* record,
                            Unk_10783c0_Optional<T>* part,
                            const T& value) {
    const Unk_10783c0_Optional<T> next(value);
    record->field_0 = 3;
    if (next.field_0 && part->field_0 && part->Get() == next.Get())
        return;
    *part = next;
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(record));
}

// The parts of the record 0x71024ba5b8 points to, by the functions that give
// or compare them.
struct Unk_1048190_Return {
    u16 field_0[16];
};
struct Unk_106e210_Value {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
};
struct Unk_106f1c0_Value {
    u32 field_0[11];
};
struct alignas(16) Unk_1075f10_Value {
    u8 field_0[0xa0];
};
struct Unk_106fa30_Return {
    Unk_106fa30_Return() {}
    u32 field_0[18];
    u16 field_48;
};
struct Unk_106dcb0_Return {
    u64 field_0[5];
};

struct Unk_106e210;
struct Unk_106e210_arg1;
bool Unk_10482f0(const Unk_1048190_Return& a, const Unk_1048190_Return& b);
bool Unk_106e210_check(const Unk_106e210* self, const Unk_106e210_arg1* value);
bool Unk_106f1c0(const Unk_106f1c0_Value& a, const Unk_106f1c0_Value& b);
bool Unk_1075f10(const Unk_1075f10_Value& a, const Unk_1075f10_Value& b);
bool Unk_106fc70(const Unk_106fa30_Return& a, const Unk_106fa30_Return& b);
bool Unk_106dd10(const Unk_106dcb0_Return& a, const Unk_106dcb0_Return& b);

inline bool operator==(const Unk_1048190_Return& a, const Unk_1048190_Return& b) {
    return Unk_10482f0(a, b);
}
inline bool operator==(const Unk_106e210_Value& a, const Unk_106e210_Value& b) {
    return Unk_106e210_check(reinterpret_cast<const Unk_106e210*>(&a),
                             reinterpret_cast<const Unk_106e210_arg1*>(&b));
}
inline bool operator==(const Unk_106f1c0_Value& a, const Unk_106f1c0_Value& b) {
    return Unk_106f1c0(a, b);
}
inline bool operator==(const Unk_1075f10_Value& a, const Unk_1075f10_Value& b) {
    return Unk_1075f10(a, b);
}
inline bool operator==(const Unk_106fa30_Return& a, const Unk_106fa30_Return& b) {
    return Unk_106fc70(a, b);
}
inline bool operator==(const Unk_106dcb0_Return& a, const Unk_106dcb0_Return& b) {
    return Unk_106dd10(a, b);
}

struct Unk_1063fe0_Self {
    u8 _0[0x310];
    Unk_10783c0_Head field_310;
    u8 _314[0x24];
    Unk_10783c0_Optional<Unk_1048190_Return> field_338;
    Unk_10783c0_Optional<Unk_106e210_Value> field_35c;
    Unk_10783c0_Optional<Unk_106f1c0_Value> field_370;
    u8 _3a0[0x50];
    Unk_10783c0_Optional<Unk_1075f10_Value> field_3f0;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_4a0;
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_4f0;
    u8 _520[0x40];
    nn::os::MutexType field_560;
};
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_560, 0x560);
