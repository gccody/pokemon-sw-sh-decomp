#pragma once
// Reads the fields of a frame, one behind the other, each into an optional
// value: a class for each list of fields, on the class of the fields after its
// first. A field that the data is too short for stays as it was.
// Placeholder names: rename once the frames are known.
#include <new>
#include <utility>

#include <types.h>

// An optional value, its flag first.
template <class T>
class Unk_10674e0_Optional {
public:
    Unk_10674e0_Optional() : field_0(false) {}
    Unk_10674e0_Optional(Unk_10674e0_Optional&& other) : field_0(false) {
        if (other.field_0)
            Construct(std::move(other.field_4));
    }
    ~Unk_10674e0_Optional() { Reset(); }

    Unk_10674e0_Optional& operator=(Unk_10674e0_Optional&& other) {
        if (field_0) {
            if (other.field_0)
                field_4 = std::move(other.field_4);
            else
                Reset();
        } else if (other.field_0) {
            Construct(std::move(other.field_4));
        }
        return *this;
    }
    Unk_10674e0_Optional& operator=(T&& other) {
        if (field_0)
            field_4 = std::move(other);
        else
            Construct(std::move(other));
        return *this;
    }

    bool Has() const { return field_0; }
    const T& Get() const { return field_4; }

private:
    void Construct(T&& other) {
        ::new (static_cast<void*>(&field_4)) T(std::move(other));
        field_0 = true;
    }
    void Reset() {
        if (field_0) {
            field_4.~T();
            field_0 = false;
        }
    }

    bool field_0;
    union {
        T field_4;
    };
};

// The data, and how much of it there is.
struct Unk_10674e0_Data {
    bool Has(u64 size) const { return field_0 != nullptr && field_8 >= size; }

    u8* field_0;
    u64 field_8;
};

// What the fields are read as. The defaulted copy constructors make the
// classes no aggregates of C: their tail padding isn't copied.
struct Unk_106f8b0_Value {
    Unk_106f8b0_Value(const Unk_106f8b0_Value&) = default;
    u32 field_0[18];
    u16 field_48;
};
PKMN_SIZE_ASSERT(Unk_106f8b0_Value, 0x4c);

struct Unk_106e860_Part {
    Unk_106e860_Part(const Unk_106e860_Part&) = default;
    u32 field_0[6];
    bool field_18;
};
struct Unk_106e860_Pair {
    u32 field_0[2];
};
struct Unk_106e860_Rest {
    Unk_106e860_Rest(const Unk_106e860_Rest&) = default;
    u32 field_0[7];
    bool field_1c;
};
struct Unk_106e860_Value {
    bool field_0;
    Unk_10674e0_Optional<Unk_106e860_Part> field_4;
    Unk_106e860_Pair field_24;
    Unk_106e860_Rest field_2c;
};
PKMN_SIZE_ASSERT(Unk_106e860_Value, 0x4c);

struct Unk_106f190_Value {
    u32 field_0[11];
};
struct Unk_106e150_Value {
    Unk_106e150_Value(const Unk_106e150_Value&) = default;
    u32 field_0[3];
    u16 field_c;
};
struct Unk_1048160_Value {
    u16 field_0[16];
};
struct Unk_106dc40_Value {
    u64 field_0[5];
};
struct Unk_1075ee0_Value {
    alignas(16) u8 field_0[0xa0];
};

Unk_106f8b0_Value Unk_106f8b0(void*, u64);
Unk_106e860_Value Unk_106e860(u64, u64);
Unk_106f190_Value Unk_106f190(u64, u64);
Unk_106e150_Value Unk_106e150(void*, void*);
Unk_1048160_Value Unk_1048160(void*, u64);
Unk_106dc40_Value Unk_106dc40(void*, u64);
Unk_1075ee0_Value Unk_1075ee0(u64, u64);
u64 Unk_106dae0(void*, void*);
void Unk_106db80(void*, void*);

// The fields: how long each is, and what reads it.
struct Unk_106f8b0_Field {
    typedef Unk_106f8b0_Value Type;
    static const u64 kSize = 0x30;
    static Type Read(u8* data) { return Unk_106f8b0(data, kSize); }
};
struct Unk_106e860_Field {
    typedef Unk_106e860_Value Type;
    static const u64 kSize = 0x25;
    static Type Read(u8* data) { return Unk_106e860(reinterpret_cast<u64>(data), kSize); }
};
struct Unk_106f190_Field {
    typedef Unk_106f190_Value Type;
    static const u64 kSize = 0x12;
    static Type Read(u8* data) { return Unk_106f190(reinterpret_cast<u64>(data), kSize); }
};
struct Unk_106e150_Field {
    typedef Unk_106e150_Value Type;
    static const u64 kSize = 9;
    static Type Read(u8* data) {
        u64 size = kSize;
        return Unk_106e150(data, &size);
    }
};
struct Unk_1048160_Field {
    typedef Unk_1048160_Value Type;
    static const u64 kSize = 0x20;
    static Type Read(u8* data) { return Unk_1048160(data, kSize); }
};
struct Unk_106dae0_Field {
    typedef void* Type;
    static const u64 kSize = 8;
    static Type Read(u8* data) {
        u64 size = kSize;
        return reinterpret_cast<void*>(Unk_106dae0(data, &size));
    }
};
struct Unk_106dc40_Field {
    typedef Unk_106dc40_Value Type;
    static const u64 kSize = 0x28;
    static Type Read(u8* data) { return Unk_106dc40(data, kSize); }
};
struct Unk_1075ee0_Field {
    typedef Unk_1075ee0_Value Type;
    static const u64 kSize = 0x36;
    static Type Read(u8* data) { return Unk_1075ee0(reinterpret_cast<u64>(data), kSize); }
};
// Skipped: nothing is kept of it.
struct Unk_106db80_Field {
    struct Type {};
    static const u64 kSize = 8;
    static Type Read(u8* data) {
        u64 size = kSize;
        Unk_106db80(data, &size);
        return Type();
    }
};

// The fields from `At` on.
template <u64 At, class... Fields>
struct Unk_10674e0_Fields;

template <u64 At>
struct Unk_10674e0_Fields<At> {
    void Read(const Unk_10674e0_Data& /*data*/) {}
};

template <u64 At, class Field, class... Fields>
struct Unk_10674e0_Fields<At, Field, Fields...> : Unk_10674e0_Fields<At + Field::kSize, Fields...> {
    typedef Unk_10674e0_Fields<At + Field::kSize, Fields...> Rest;

    void Read(const Unk_10674e0_Data& data);

    Unk_10674e0_Optional<typename Field::Type> field_0;
};

template <u64 At, class Field, class... Fields>
void Unk_10674e0_Fields<At, Field, Fields...>::Read(const Unk_10674e0_Data& data) {
    if (data.Has(At + Field::kSize))
        field_0 = Field::Read(data.field_0 + At);
    Rest::Read(data);
}
