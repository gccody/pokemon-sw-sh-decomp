#pragma once
// A message whose parts may each be missing (src/unsorted/Unk_b2ed40.cpp). Placeholder names:
// rename once the classes are known.
#include <new>

#include <types.h>

// A value that may be missing: the flag first.
template <class T>
struct Unk_b2f890_Optional {
    Unk_b2f890_Optional() : field_0(false) {}
    Unk_b2f890_Optional(const Unk_b2f890_Optional& other) : field_0(false) {
        if (other.field_0)
            Unk_Construct(other.field_4);
    }
    ~Unk_b2f890_Optional() { Unk_Destroy(); }

    Unk_b2f890_Optional& operator=(const Unk_b2f890_Optional& other) {
        if (field_0) {
            if (other.field_0)
                field_4 = other.field_4;
            else
                Unk_Destroy();
        } else if (other.field_0) {
            Unk_Construct(other.field_4);
        }
        return *this;
    }

    // 0x7100b2f890 is the whole message's.
    void Unk_Construct(const T& value) {
        new (&field_4) T(value);
        field_0 = true;
    }
    void Unk_Destroy() {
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
template <class T, u32 N>
struct Unk_b2f890_Values {
    T field_0[N];
};
// A class of N bytes and tail padding: an assignment leaves the padding out, a copy doesn't.
template <u32 N>
struct alignas(4) Unk_b2f890_Bytes {
    Unk_b2f890_Bytes();

    u8 field_0[N];
};
struct Unk_b2f890_Empty {};
struct Unk_b2f890_Part {
    u8 field_0;
    Unk_b2f890_Optional<Unk_b2f890_Bytes<0x19>> field_4;
    Unk_b2f890_Values<u32, 2> field_24;
    Unk_b2f890_Values<u8, 0x1d> field_2c;
};
struct alignas(16) Unk_b2f890_Wide {
    u8 field_0[0xa0];
};
// Its implicit assignment is 0x7100b2fb20.
struct alignas(16) Unk_b2f890_Body {
    Unk_b2f890_Optional<Unk_b2f890_Empty> field_0;
    alignas(8) Unk_b2f890_Optional<u64> field_8;
    Unk_b2f890_Optional<Unk_b2f890_Values<u16, 16>> field_18;
    Unk_b2f890_Optional<Unk_b2f890_Bytes<0xe>> field_3c;
    Unk_b2f890_Optional<Unk_b2f890_Values<u32, 11>> field_50;
    Unk_b2f890_Optional<Unk_b2f890_Part> field_80;
};
PKMN_OFFSET_ASSERT(Unk_b2f890_Body, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b2f890_Body, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_b2f890_Body, field_80, 0x80);
PKMN_SIZE_ASSERT(Unk_b2f890_Body, 0xd0);
struct Unk_b2f890_Message {
    u32 field_0;
    Unk_b2f890_Body field_10;
    Unk_b2f890_Optional<Unk_b2f890_Wide> field_e0;
    Unk_b2f890_Optional<Unk_b2f890_Bytes<0x4a>> field_190;
    Unk_b2f890_Optional<Unk_b2f890_Values<u64, 5>> field_1e0;
    Unk_b2f890_Values<u32, 9> field_210;
};
PKMN_OFFSET_ASSERT(Unk_b2f890_Message, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b2f890_Message, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_b2f890_Message, field_210, 0x210);
