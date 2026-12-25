#pragma once
// Scope: common
// Setters of the record 0x71024ba5b8 points to (Unk_10783c0.h). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "nn/os.h"
// A record whose parts are optional values: setting a part to another value
// stamps the record with the time (0x71010783c0). Placeholder names: rename
// once the classes are known.
#include <types.h>

#include <new>

#include "gflib3/Unk_239a418.h"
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
    Unk_10783c0_Optional(const Unk_10783c0_Optional& other) : field_0(false) {
        if (other.field_0)
            Construct(other.Get());
    }
    ~Unk_10783c0_Optional() { Reset(); }

    Unk_10783c0_Optional& operator=(const Unk_10783c0_Optional& other) {
        if (field_0) {
            if (other.field_0)
                Get() = other.Get();
            else
                Reset();
        } else if (other.field_0) {
            Construct(other.Get());
        }
        return *this;
    }

    // operator= as the setters of a part that differs use it: reads the other
    // value's flag first.
    void Assign(const Unk_10783c0_Optional& other) {
        const bool has = other.Has();
        if (field_0) {
            if (has)
                Get() = other.Get();
            else
                Reset();
        } else if (has) {
            Construct(other.Get());
        }
    }

    void Construct(const T& value) {
        new (&field_value) T(value);
        field_0 = true;
    }

    void Reset() {
        if (field_0) {
            Get().~T();
            field_0 = false;
        }
    }

    bool Has() const { return field_0; }
    T& Get() { return reinterpret_cast<T&>(field_value); }
    const T& Get() const { return reinterpret_cast<const T&>(field_value); }

    bool field_0;
    alignas(T) u8 field_value[sizeof(T)];
};

template <class T>
inline bool operator==(const Unk_10783c0_Optional<T>& a, const Unk_10783c0_Optional<T>& b) {
    if (a.Has() && b.Has())
        return a.Get() == b.Get();
    return a.Has() == b.Has();
}

template <class T>
inline bool Unk_10783c0_Assign(Unk_10783c0_Head* record,
                               Unk_10783c0_Optional<T>* part,
                               const Unk_10783c0_Optional<T>& next) {
    record->field_0 = 3;
    if (next.field_0 && part->field_0 && part->Get() == next.Get())
        return false;
    *part = next;
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(record));
    return true;
}
// Sets a part of a record, if it isn't that value yet. Tells whether it did.
template <class T>
inline bool Unk_10783c0_Set(Unk_10783c0_Head* record,
                            Unk_10783c0_Optional<T>* part,
                            const T& value) {
    const Unk_10783c0_Optional<T> next(value);
    return Unk_10783c0_Assign(record, part, next);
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
struct Unk_1074f20_Value {
    u32 field_0[6] = {};
    u8 field_18 = 0;
};
struct Unk_106e890_Value {
    u8 field_0;
    Unk_10783c0_Optional<Unk_1074f20_Value> field_4;
    u16 field_24[14];
    u32 field_40;
    u8 field_44;
    u8 field_45;
    u16 field_46;
    u8 field_48;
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

struct Unk_1074f20;
struct Unk_1074f20_arg1;
struct Unk_106e210;
struct Unk_106e210_arg1;
bool Unk_10482f0(const Unk_1048190_Return& a, const Unk_1048190_Return& b);
bool Unk_106e210_check(const Unk_106e210* self, const Unk_106e210_arg1* value);
bool Unk_106f1c0(const Unk_106f1c0_Value& a, const Unk_106f1c0_Value& b);
bool Unk_1074f20_check(const Unk_1074f20* self, const Unk_1074f20_arg1* value);
bool Unk_106e890(const Unk_106e890_Value& a, const Unk_106e890_Value& b);
bool Unk_1075f10(const Unk_1075f10_Value& a, const Unk_1075f10_Value& b);
bool Unk_106fc70(const Unk_106fa30_Return& a, const Unk_106fa30_Return& b);
bool Unk_106dd10(const Unk_106dcb0_Return& a, const Unk_106dcb0_Return& b);
// As Unk_106dd10, without the last field.
bool Unk_106dfe0(const Unk_106dcb0_Return& a, const Unk_106dcb0_Return& b);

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
inline bool operator==(const Unk_1074f20_Value& a, const Unk_1074f20_Value& b) {
    return Unk_1074f20_check(reinterpret_cast<const Unk_1074f20*>(&a),
                             reinterpret_cast<const Unk_1074f20_arg1*>(&b));
}
inline bool operator==(const Unk_106e890_Value& a, const Unk_106e890_Value& b) {
    return Unk_106e890(a, b);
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

struct Unk_106db10;
struct Unk_106db10_arg1;
struct Unk_106db10_Value {
    u64 field_0;
};
struct Unk_106db90_Value {};
bool Unk_106db10_check(const Unk_106db10* self, const Unk_106db10_arg1* value);
bool Unk_106db90_get(u64, u64);

inline bool operator==(const Unk_106db10_Value& a, const Unk_106db10_Value& b) {
    return Unk_106db10_check(reinterpret_cast<const Unk_106db10*>(&a),
                             reinterpret_cast<const Unk_106db10_arg1*>(&b));
}
inline bool operator==(const Unk_106db90_Value& a, const Unk_106db90_Value& b) {
    return Unk_106db90_get(reinterpret_cast<u64>(&a), reinterpret_cast<u64>(&b));
}

// The parts of a record (Unk_10783c0_Record), and the lists of them that are
// merged into one.
struct Unk_10783c0_PartsHead;
void Unk_e53730(Unk_10783c0_PartsHead* self, const Unk_10783c0_PartsHead& other);

struct Unk_10783c0_PartsHead {
    Unk_10783c0_PartsHead() {}
    Unk_10783c0_PartsHead& operator=(const Unk_10783c0_PartsHead& other) {
        Unk_e53730(this, other);
        return *this;
    }

    Unk_10783c0_Optional<Unk_106db90_Value> field_0;
    Unk_10783c0_Optional<Unk_106db10_Value> field_8;
    Unk_10783c0_Optional<Unk_1048190_Return> field_18;
    Unk_10783c0_Optional<Unk_106e210_Value> field_3c;
    Unk_10783c0_Optional<Unk_106f1c0_Value> field_50;
    Unk_10783c0_Optional<Unk_106e890_Value> field_80;
};
struct Unk_10783c0_Parts : Unk_10783c0_PartsHead {
    Unk_10783c0_Optional<Unk_1075f10_Value> field_d0;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_180;
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_10783c0_Parts, field_1d0, 0x1d0);

struct Unk_1066860_Parts {
    Unk_10783c0_Optional<Unk_1048190_Return> field_0;
    Unk_10783c0_Optional<Unk_106e210_Value> field_24;
    Unk_10783c0_Optional<Unk_106f1c0_Value> field_38;
    Unk_10783c0_Optional<Unk_106e890_Value> field_68;
    Unk_10783c0_Optional<Unk_1075f10_Value> field_c0;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_170;
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_1066860_Parts, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1066860_Parts, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1066860_Parts, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1066860_Parts, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1066860_Parts, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1066860_Parts, field_1c0, 0x1c0);

struct Unk_1067fa0_Parts {
    Unk_10783c0_Optional<Unk_106db10_Value> field_0;
    Unk_10783c0_Optional<Unk_1048190_Return> field_10;
    Unk_10783c0_Optional<Unk_106f1c0_Value> field_34;
    Unk_10783c0_Optional<Unk_106e890_Value> field_64;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_b4;
    u64 _108;
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_110;
};
PKMN_OFFSET_ASSERT(Unk_1067fa0_Parts, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1067fa0_Parts, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1067fa0_Parts, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1067fa0_Parts, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_1067fa0_Parts, field_110, 0x110);

struct Unk_10690e0_Parts {
    Unk_10783c0_Optional<Unk_1075f10_Value> field_0;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_b0;
    u64 _100[2];
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_110;
};
PKMN_OFFSET_ASSERT(Unk_10690e0_Parts, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10690e0_Parts, field_110, 0x110);

// Takes over a part that differs. Tells whether it did.
template <class T>
inline bool Unk_10783c0_Merge(Unk_10783c0_Optional<T>* part, const Unk_10783c0_Optional<T>& other) {
    if (*part == other)
        return false;
    part->Assign(other);
    return true;
}

// Takes over all the parts of a list.
template <class T>
inline void Unk_10783c0_Take(Unk_10783c0_Optional<T>* part, const Unk_10783c0_Optional<T>& other) {
    *part = other;
}
void Unk_1066ef0(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other);
void Unk_10685b0(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other);
void Unk_106a930(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other);

inline void Unk_10783c0_TakeAll(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other) {
    Unk_10783c0_Take(&self->field_1d0, other.field_1c0);
    Unk_10783c0_Take(&self->field_180, other.field_170);
    Unk_10783c0_Take(&self->field_d0, other.field_c0);
    Unk_1066ef0(self, other);
}
inline void Unk_10783c0_TakeAll(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other) {
    Unk_10783c0_Take(&self->field_1d0, other.field_110);
    Unk_10783c0_Take(&self->field_180, other.field_b4);
    Unk_10685b0(self, other);
}
inline void Unk_10783c0_TakeAll(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other) {
    Unk_10783c0_Take(&self->field_1d0, other.field_1d0);
    Unk_10783c0_Take(&self->field_180, other.field_180);
    Unk_10783c0_Take(&self->field_d0, other.field_d0);
    Unk_106a930(self, other);
}
inline void Unk_10783c0_TakeAll(Unk_10783c0_Parts* self, const Unk_10690e0_Parts& other) {
    Unk_10783c0_Take(&self->field_1d0, other.field_110);
    Unk_10783c0_Take(&self->field_180, other.field_b0);
    Unk_10783c0_Take(&self->field_d0, other.field_0);
}

struct Unk_10783c0_Record {
    template <class T>
    Unk_10783c0_Record(u32 kind, const T& parts) : field_0{kind} {
        Unk_10783c0_TakeAll(&field_10, parts);
        Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(this));
    }

    Unk_10783c0_Head field_0;
    alignas(16) Unk_10783c0_Parts field_10;
    bool field_210 = false;
    alignas(8) bool field_218 = false;
    u64 field_220 = 0;
    u64 field_228 = 0;
    u32 field_230 = 0;
};
PKMN_OFFSET_ASSERT(Unk_10783c0_Record, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10783c0_Record, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_10783c0_Record, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_10783c0_Record, field_230, 0x230);
PKMN_SIZE_ASSERT(Unk_10783c0_Record, 0x240);

struct Unk_1063fe0_Self {
    u8 _0[0x310];
    Unk_10783c0_Record field_310;
    u8 _550[0x10];
    nn::os::MutexType field_560;
};
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1063fe0_Self, field_560, 0x560);

// The records of a list, and how it grows (gflib3's arrays; the elements are
// moved by 0x7101067190, 0x7101068830 and 0x710106ac50).
struct Unk_10783c0_Records {
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u8 _10[0x30];
    Unk_10783c0_Record* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_10783c0_Records, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10783c0_Records, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10783c0_Records, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10783c0_Records, field_50, 0x50);
