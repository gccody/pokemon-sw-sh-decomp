// Scope: common
#include <types.h>
#include <cstring>
#include <new>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_101f690_Self {
    u64 _0[0x91];
    u8 field_488;
    u8 _489[0x7];
    struct {
        u8 field_490[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_101f690_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_101f690_Self, field_490, 0x490);
struct Unk_101f690_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101f690_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f690_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_101f690_Arg1_18, field_10, 0x10);
struct Unk_101f690_Arg1 {
    u64 _0[0x3];
    Unk_101f690_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101f690_Arg1, field_18, 0x18);

struct Unk_String {
    const u8* data() const { return (field_0 & 1) ? field_10 : field_1; }
    u8 field_0;
    u8 field_1[0xf];
    const u8* field_10;
};
template <class T>
struct Unk_Optional {
    Unk_Optional& operator=(const T& v) {
        if (has) {
            value = v;
        } else {
            new (&value) T(v);
            has = true;
        }
        return *this;
    }
    bool has;
    T value;
};
struct Unk_101f690_V {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_101f690_S {
    u8 _0[0x488];
    Unk_Optional<Unk_101f690_V> field_488;
};
struct Unk_101f690_A {
    u8 _0[0x18];
    const Unk_String* field_18;
};

// 0x710101f690
void Unk_101f690(void* a0, void* a1) {
    Unk_101f690_V l0 = {};
    l0 = *reinterpret_cast<const Unk_101f690_V*>(static_cast<Unk_101f690_A*>(a1)->field_18->data());
    static_cast<Unk_101f690_S*>(a0)->field_488 = l0;
}

struct Unk_101f7a0_V {
    u64 field_0[15];
};
struct Unk_101f7a0_S {
    u8 _0[0x620];
    struct {
        bool field_620;
        u8 field_624[0x78];
    };
};
struct Unk_101f7a0_Packed {
    alignas(4) u8 field_0[0x78];
};
struct Unk_101f7a0_S2 {
    u8 _0[0x620];
    Unk_Optional<Unk_101f7a0_Packed> field_620;
};

// 0x710101f7a0
void Unk_101f7a0(void* a0, void* a1) {
    Unk_101f7a0_Packed value = {};
    value = *reinterpret_cast<const Unk_101f7a0_Packed*>(
        static_cast<Unk_101f690_A*>(a1)->field_18->data());
    static_cast<Unk_101f7a0_S2*>(a0)->field_620 = value;
}
