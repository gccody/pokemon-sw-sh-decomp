#pragma once
// Scope: common
// Reads the members of a record out of a row of bytes: a member the row is too
// short for is zero. Unk_106f400.cpp and Unk_1075080.cpp write the same rows.
// Placeholder names: rename once the frames are known.
#include <cstring>
#include <new>

#include <types.h>

// A value that may be there.
template <class T>
class Unk_106e150_Optional {
public:
    Unk_106e150_Optional() : field_0(false) {}
    explicit Unk_106e150_Optional(const T& value) {
        new (&field_8) T(value);
        field_0 = true;
    }
    ~Unk_106e150_Optional() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    union {
        T field_8;
    };
};

// A row of bytes that is read.
struct Unk_106e150_View {
    Unk_106e150_View(const u8* bytes, u64 count) : field_0(bytes), field_8(count) {}
    bool Has(u64 bits) const { return field_0 != nullptr && field_8 << 3 >= bits; }
    template <u32 Offset, class T>
    T Get() const {
        if (Has((Offset + sizeof(T)) * 8)) {
            T value;
            memcpy(&value, field_0 + Offset, sizeof(T));
            return value;
        }
        return T();
    }
    // The `Count` bits at `Bit`.
    template <u32 Bit, u32 Count>
    u8 Bits() const {
        u8 value = 0;
        for (int i = Count - 1; i >= 0; i--)
            value = value << 1 | ((field_0[(Bit + i) >> 3] & 1 << ((Bit + i) & 7)) != 0);
        return value;
    }
    template <u32 Bit, u32 Count>
    u8 GetBits() const {
        if (Has(Bit + Count))
            return Bits<Bit, Count>();
        return 0;
    }
    // The same for a value that has a largest one.
    template <u32 Bit, u32 Count, u32 Max>
    u8 GetBitsMax() const {
        if (Has(Bit + Count)) {
            const u8 value = Bits<Bit, Count>();
            return value <= Max ? value : 0;
        }
        return 0;
    }
    template <u32 Offset, u32 Count>
    Unk_106e150_Optional<Unk_106e150_View> Sub() const {
        if (field_0 != nullptr && field_8 >= Offset + Count)
            return Unk_106e150_Optional<Unk_106e150_View>(
                Unk_106e150_View(field_0 + Offset, Count));
        return Unk_106e150_Optional<Unk_106e150_View>();
    }

    const u8* field_0;
    u64 field_8;
};

// The one part of a row that has its own class.
struct Unk_1074c90;
void Unk_1074c90_set(Unk_1074c90*);
struct Unk_1074da0 {
    Unk_1074da0() { Unk_1074c90_set(reinterpret_cast<Unk_1074c90*>(this)); }
    explicit Unk_1074da0(const Unk_106e150_View& row);
    Unk_1074da0(u32 a, u16 b, u32 c, bool d, bool e, u32 f, u32 g, u8 h)
        : field_0(a),
          field_4(b),
          field_8(c),
          field_c(d),
          field_d(e),
          field_10(f),
          field_14(g),
          field_18(h) {}
    u32 field_0;
    u16 field_4;
    u32 field_8;
    bool field_c;
    bool field_d;
    u32 field_10;
    u32 field_14;
    u8 field_18;
};
PKMN_SIZE_ASSERT(Unk_1074da0, 0x1c);
