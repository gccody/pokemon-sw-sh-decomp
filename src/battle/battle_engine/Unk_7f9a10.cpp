// Scope: common
// The battle rule's positions (0x71007f9a10 to 0x71007fc1c0): which client
// stands at a position, which side a client is on, for each rule (0, 1 and
// 2). Placeholder names: rename once the functions are known.
#include <types.h>

// The side of each client, for each rule.
extern const u8 Unk_1f11b6c[5] __attribute__((visibility("hidden")));
extern const u8 Unk_1f11b71[5] __attribute__((visibility("hidden")));
extern const u8 Unk_1f11b76[5] __attribute__((visibility("hidden")));

// The client at each position, for each rule and kind of battle.
extern const u32 Unk_1f11ab8[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b58[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b44[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b1c[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b30[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11ae0[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b08[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11af4[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11acc[] __attribute__((visibility("hidden")));

enum class Unk_7f9ac0_Kind : u8 {
    Value_0,
    Value_1,
    Value_2,
    Value_3,
    Value_4,
    Value_5,
    Value_6,
    Value_7,
};

// 0x71007f9ac0
u32 Unk_7f9ac0(u32 a0, u8 a1, u8 a2) {
    switch (a0) {
        case 0:
            if (!(a2 > 4)) {
                return Unk_1f11ab8[a2];
            }
            return 5;
        case 2:
            if (!(a2 > 4)) {
                switch (static_cast<Unk_7f9ac0_Kind>(a1)) {
                    case Unk_7f9ac0_Kind::Value_0:
                        return Unk_1f11b58[a2];
                    case Unk_7f9ac0_Kind::Value_1:
                        return Unk_1f11b1c[a2];
                    case Unk_7f9ac0_Kind::Value_2:
                        return Unk_1f11b44[a2];
                    case Unk_7f9ac0_Kind::Value_3:
                        return Unk_1f11b30[a2];
                    case Unk_7f9ac0_Kind::Value_4:
                        return Unk_1f11b44[a2];
                    case Unk_7f9ac0_Kind::Value_5:
                        return Unk_1f11b58[a2];
                    case Unk_7f9ac0_Kind::Value_6:
                        return Unk_1f11b58[a2];
                    case Unk_7f9ac0_Kind::Value_7:
                        return Unk_1f11b58[a2];
                    default:
                        return 5;
                }
            }
            return 5;
        case 1:
            if (!(a2 > 4)) {
                switch (static_cast<Unk_7f9ac0_Kind>(a1)) {
                    case Unk_7f9ac0_Kind::Value_1:
                    case Unk_7f9ac0_Kind::Value_2:
                    case Unk_7f9ac0_Kind::Value_3:
                        return Unk_1f11ae0[a2];
                    case Unk_7f9ac0_Kind::Value_5:
                        return Unk_1f11b08[a2];
                    case Unk_7f9ac0_Kind::Value_4:
                        return Unk_1f11af4[a2];
                    default:
                        return Unk_1f11acc[a2];
                }
            }
            return 5;
        default:
            return 5;
    }
}

u8 Unk_7f9e20(u32 rule, u8 arg1, u8 side, u32 index);

// 0x71007fa500
u8 Unk_7fa500(u32 rule, u32 client) {
    switch (rule) {
        case 0:
            if ((s32)client > 4)
                return 2;
            return Unk_1f11b6c[client];
        case 1:
            if ((s32)client > 4)
                return 2;
            return Unk_1f11b71[client];
        case 2:
            if ((s32)client > 4)
                return 2;
            return Unk_1f11b76[client];
    }
    return 2;
}

// 0x71007f9a10
u8 Unk_7f9a10(u32 rule, u8 arg1, u32 client) {
    u8 count = 0;
    for (u8 position = 0; position < 5; position++) {
        if (Unk_7f9ac0(rule, arg1, position) == client)
            count++;
    }
    return count;
}

// 0x71007f9c20
bool Unk_7f9c20(u32 rule, u8 arg1, u32 position) {
    return Unk_7f9ac0(rule, arg1, position) != 5;
}

// 0x71007f9c40
u8 Unk_7f9c40(u32 rule) {
    switch (rule) {
        case 0:
            return 1;
        case 1:
            return 3;
        case 2:
            return 4;
    }
    return 3;
}

// 0x71007f9d10
u8 Unk_7f9d10(u32 rule, u8 arg1, u8 position) {
    return Unk_7fa500(rule, Unk_7f9ac0(rule, arg1, position));
}

// 0x71007fa580
u32 Unk_7fa580(u32 rule, u8 arg1, u8 side) {
    u32 count = 0;
    for (u8 position = 0; position < 5; position++) {
        u32 client = Unk_7f9ac0(rule, arg1, position);
        if (client != 5 && Unk_7fa500(rule, client) == side)
            count++;
    }
    return count;
}

// 0x71007fa950
bool Unk_7fa950(u8 side, u8 other) {
    if (side <= 1) {
        if (side == other)
            return true;
        switch (other) {
            case 3:
                return true;
            case 4:
                return side != 0;
            case 5:
                return side != 1;
        }
    }
    return false;
}

// 0x71007fa9c0
bool Unk_7fa9c0(u8 position) {
    return position < 2;
}

// 0x71007faa80
u8 Unk_7faa80(u32 rule, u8 position) {
    if (rule == 2)
        return position == 4 ? 0 : position;
    return position >> 1;
}

// 0x71007faf80
bool Unk_7faf80(u32 rule, u8 arg1, u32 client) {
    if ((s32)client <= 4) {
        for (u8 position = 0; position < 5; position++) {
            if (Unk_7f9ac0(rule, arg1, position) == client)
                return true;
        }
    }
    return false;
}

// 0x71007fc170
bool Unk_7fc170(u32 rule) {
    return rule == 2;
}

// 0x71007fc190
bool Unk_7fc190(u32 rule) {
    switch (rule) {
        case 0:
        case 1:
            return true;
        case 2:
            return false;
    }
    return false;
}

static inline u32 Unk_7f9c70_Convert(u32 rule, s32 client) {
    static const u8 kFirst[] = {0, 1, 2, 2, 2};
    static const u8 kSecond[] = {0, 1, 0, 1, 2};
    const u8* table;
    switch (rule) {
        case 0:
            if (client > 4)
                return 0;
            table = kFirst;
            break;
        case 1:
            if (client > 4)
                return 0;
            table = kSecond;
            break;
        case 2:
            if (client > 4)
                return 0;
            return client == 4 ? 0 : 4;
        default:
            return 0;
    }
    return table[u32(client)] == 0;
}

// 0x71007f9c70
u8 Unk_7f9c70(u32 rule, u8 a1, u8 a2, u32 a3) {
    return Unk_7f9e20(rule, a1, Unk_7f9c70_Convert(rule, Unk_7f9ac0(rule, a1, a2)), a3);
}

// 0x71007f9e20
// The position of the index-th client on the same side, counted from the given
// position on.
u8 Unk_7f9e20(u32 rule, u8 arg1, u8 position, u32 index) {
    u8 side = Unk_7fa500(rule, Unk_7f9ac0(rule, arg1, position));
    u32 count = Unk_7fa580(rule, arg1, side);
    if (count != 0) {
        u32 target = static_cast<u8>(index) % count;
        u32 n = 0;
        for (u8 i = 0; i < 5; i++) {
            u8 at = (position + i) % 5;
            u32 client = Unk_7f9ac0(rule, arg1, at);
            if (client != 5 && Unk_7fa500(rule, client) == side) {
                bool found = n == target;
                if (!found)
                    n++;
                if (found)
                    return at;
            }
        }
    }
    return position;
}

// 0x71007faaa0
bool Unk_7faaa0(u32 rule, u8 arg1, u8 position, u8 other) {
    return Unk_7f9d10(rule, arg1, position) == Unk_7f9d10(rule, arg1, other);
}

u8 Unk_7fabd0(u32 rule, u8 arg1, u8 position) {
    if (rule == 2) {
        return Unk_7f9c70(2, arg1, position, 0);
    }
    if (rule == 1) {
        return Unk_7f9c70(1, arg1, position, (position >> 1) ^ 1);
    }
    return Unk_7f9e20(0, arg1, position == 0, 0);
}

// The clients that a kind of battle has, by the clients in it.
static const bool Unk_7fb740_None[5] = {false, false, false, false, false};
static const bool Unk_7fb740_1[5] = {false, true, false, false, false};
static const bool Unk_7fb740_13[5] = {false, true, false, true, false};
static const bool Unk_7fb740_123[5] = {false, true, true, true, false};
static const bool Unk_7fb740_1234[5] = {false, true, true, true, true};
static const bool Unk_7fb740_234[5] = {false, false, true, true, true};
static const bool Unk_7fb740_34[5] = {false, false, false, true, true};
static const bool Unk_7fb740_4[5] = {false, false, false, false, true};

static inline bool Unk_7fb740_Rule0(u8 arg1, s32 client) {
    if (client > 4)
        return false;
    if (arg1 == 0)
        return Unk_7fb740_1[static_cast<u32>(client)];
    return Unk_7fb740_None[static_cast<u32>(client)];
}

// 0x71007fb740
bool Unk_7fb740(u32 rule, u8 arg1, u8 kind, s32 client) {
    switch (rule) {
        case 0:
            return Unk_7fb740_Rule0(arg1, client);
        case 1:
            switch (kind) {
                case 2:
                case 4:
                    return client < 5 ? Unk_7fb740_13[static_cast<u32>(client)] : false;
                case 3:
                case 5:
                    return client < 5 ? Unk_7fb740_123[static_cast<u32>(client)] : false;
                case 0:
                    return Unk_7fb740_Rule0(arg1, client);
            }
            break;
        case 2:
            if (client > 4)
                return false;
            if (arg1 == 0)
                return Unk_7fb740_1234[static_cast<u32>(client)];
            switch (kind) {
                case 0:
                    return Unk_7fb740_4[static_cast<u32>(client)];
                case 1:
                    return Unk_7fb740_34[static_cast<u32>(client)];
                case 2:
                    return Unk_7fb740_234[static_cast<u32>(client)];
                case 3:
                    return Unk_7fb740_1234[static_cast<u32>(client)];
                case 4:
                    return Unk_7fb740_1234[static_cast<u32>(client)];
                case 5:
                    return Unk_7fb740_1234[static_cast<u32>(client)];
                case 6:
                    return Unk_7fb740_234[static_cast<u32>(client)];
                case 7:
                    return Unk_7fb740_34[static_cast<u32>(client)];
            }
            return true;
    }
    return false;
}
