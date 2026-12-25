// Scope: common
#include <types.h>

struct Unk_ff7f10_Key {
    Unk_ff7f10_Key() {}
    Unk_ff7f10_Key(u64 value) : field_0(value) {}
    u64 field_0;
};
// A list of N keys, and whether there is one.
template <u64 N>
struct Unk_ff7f10_Keys {
    bool field_0;
    Unk_ff7f10_Key field_8[N];
};

// 0x7100ff7f10
Unk_ff7f10_Keys<7> Unk_ff7f10() {
    Unk_ff7f10_Key keys[] = {0x24de78ef99715afc, 0x24de7bef99716015, 0x310d23d3f613425b,
                             0x310d24d3f613440e, 0x310d27d3f6134927, 0x310d26d3f6134774,
                             0x310d29d3f6134c8d};
    Unk_ff7f10_Keys<7> result;
    for (u64 i = 0; i < 7; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff7fc0
Unk_ff7f10_Keys<5> Unk_ff7fc0() {
    Unk_ff7f10_Key keys[] = {0x24de78ef99715afc, 0x24de7bef99716015, 0x31099dd3f61028d2,
                             0x310999d3f6102206, 0x31099ed3f6102a85};
    Unk_ff7f10_Keys<5> result;
    for (u64 i = 0; i < 5; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff8040
Unk_ff7f10_Keys<7> Unk_ff8040() {
    Unk_ff7f10_Key keys[] = {0x30b9f7570c93cb3b, 0x30b9f6570c93c988, 0x652a2fd54031bf9,
                             0x6529ffd540316e0,  0x652a6fd540322c5,  0x652a5fd54032112,
                             0x652a4fd54031f5f};
    Unk_ff7f10_Keys<7> result;
    for (u64 i = 0; i < 7; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff80f0
Unk_ff7f10_Keys<5> Unk_ff80f0() {
    Unk_ff7f10_Key keys[] = {0x30b9f7570c93cb3b, 0x30b9f6570c93c988, 0xf4ca7dc56f67345d,
                             0xf4ca7ac56f672f44, 0xf4ca79c56f672d91};
    Unk_ff7f10_Keys<5> result;
    for (u64 i = 0; i < 5; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff8170
Unk_ff7f10_Keys<7> Unk_ff8170() {
    Unk_ff7f10_Key keys[] = {0x6a172ac0e36379dd, 0x6a1727c0e36374c4, 0x7894c76428dc1aa0,
                             0x7894d66428dc341d, 0x7894d56428dc326a, 0x7898546428df400e,
                             0x789b576428e17afe};
    Unk_ff7f10_Keys<7> result;
    for (u64 i = 0; i < 7; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff8220
Unk_ff7f10_Keys<5> Unk_ff8220() {
    Unk_ff7f10_Key keys[] = {0x6a172ac0e36379dd, 0x6a1727c0e36374c4, 0x78984d6428df3429,
                             0x789b5a6428e18017, 0x789b516428e170cc};
    Unk_ff7f10_Keys<5> result;
    for (u64 i = 0; i < 5; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff82a0
Unk_ff7f10_Keys<7> Unk_ff82a0() {
    Unk_ff7f10_Key keys[] = {0x45712d2e633135e2, 0x45712e2e63313795, 0xd6436b8aea0fbc4f,
                             0xd643688aea0fb736, 0xd643698aea0fb8e9, 0xd643668aea0fb3d0,
                             0xd643678aea0fb583};
    Unk_ff7f10_Keys<7> result;
    for (u64 i = 0; i < 7; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}

// 0x7100ff8350
Unk_ff7f10_Keys<5> Unk_ff8350() {
    Unk_ff7f10_Key keys[] = {0x45712d2e633135e2, 0x45712e2e63313795, 0xd643748aea0fcb9a,
                             0xd643758aea0fcd4d, 0xd646728aea11fe0b};
    Unk_ff7f10_Keys<5> result;
    for (u64 i = 0; i < 5; ++i)
        result.field_8[i] = keys[i];
    result.field_0 = true;
    return result;
}
