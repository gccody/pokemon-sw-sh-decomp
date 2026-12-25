// Scope: common
// Picks one of the other clients that are on a client's side, or on the other
// side (5: none). Placeholder names.
#include <types.h>

// The side a client is on.
u8 Unk_7fa500(u32 rule, u32 client);
// The client at a position.
u32 Unk_7f9ac0(u32 rule, u8 arg1, u8 position);
// How many there are on the client's side, and on the other one.
u32 Unk_7fb050(u32 rule, u8 arg1, u32 client);
u32 Unk_7fb3c0(u32 rule, u8 arg1, u32 client);

inline u8 Unk_Mod(u8 value, u8 count) {
    return value % count;
}

inline bool Unk_IsUsed(u32 rule, u8 arg1, u32 client) {
    for (u8 i = 0; i < 5; i++) {
        if (Unk_7f9ac0(rule, arg1, i) == client) {
            return true;
        }
    }
    return false;
}

// 0x71007fb890: a random one of the clients on this one's side.
u32 Unk_7fb890(u32 rule, u8 arg1, u32 client, u8 random) {
    const u8 count = Unk_7fb050(rule, arg1, client);
    if (count == 0) {
        return 5;
    }
    const u8 chosen = Unk_Mod(random, count);
    u8 n = 0;
    for (s32 i = 0; i < 5; i++) {
        const u32 other = static_cast<s32>(client + i) % 5;
        if (other == client || !Unk_IsUsed(rule, arg1, other)) {
            continue;
        }
        if (Unk_7fa500(rule, client) != Unk_7fa500(rule, other)) {
            continue;
        }
        if (n == chosen) {
            return other;
        }
        n++;
    }
    return 5;
}

// 0x71007fbd00: a random one of the clients not on this one's side.
u32 Unk_7fbd00(u32 rule, u8 arg1, u32 client, u8 random) {
    const u8 count = Unk_7fb3c0(rule, arg1, client);
    const u8 chosen = Unk_Mod(random, count);
    u8 n = 0;
    for (s32 i = 0; i < 5; i++) {
        const u32 other = static_cast<s32>(client + i) % 5;
        if (other == client || !Unk_IsUsed(rule, arg1, other)) {
            continue;
        }
        if (Unk_7fa500(rule, client) == Unk_7fa500(rule, other)) {
            continue;
        }
        if (n == chosen) {
            return other;
        }
        n++;
    }
    return 5;
}
