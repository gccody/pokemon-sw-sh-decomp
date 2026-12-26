// Scope: common
// Getters of the battle's main module (0x71007c2d80 to 0x71007cdac0): its
// rule (+0x150), its setup (+0x88) and the objects it holds by reference.
// Placeholder names: rename once the class is known.
#include "battle/battle_engine/Unk_7c2d80.h"
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "gflib3/Unk_239a418.h"

struct Unk_7ecc90_Con;
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
Unk_7ee6b0* Unk_7ecc90(Unk_7ecc90_Con* self, u8 pokeId);
void Unk_7eff50(const Unk_7ee6b0* self, Unk_7ee6b0* other);

// Leaf functions with their own placeholder types (src/unsorted/leaf).
struct Unk_894fa0;
bool Unk_894fa0_check(const Unk_894fa0* self);
struct Unk_7eef40;
u16 Unk_7eef40_getField70(const Unk_7eef40* self);

// Declared as src/unsorted/leaf/Unk_7c2d90.cpp names them.
u8 Unk_7fa500(u32 rule, u32 position);
u32 Unk_7fa580(u32 rule, u8 arg1, u8 client);
u32 Unk_7fbd00(u32 rule, u8 arg1, u32 arg2, u8 arg3);

u32 Unk_8048c0(u8 value);
s32 Unk_7ed4d0(Unk_7ecc90_Con* self, u8 client, u8 pokeId);
u8 Unk_7c9b60(void* self, u8 client, u8 index);
u8 Unk_7cb540(const Unk_7c2d80_Main* self, u8 position);
void Unk_7cae30(const Unk_7c2d80_Main* self, u8 position, u8* client, u8* index);
u8 Unk_7faa80(u32 rule, u8 position);
bool Unk_7faf80(u32 rule, u8 arg1, u32 client);
u8 Unk_804920(u8 value);
u32 Unk_7fb890(u32 rule, u8 arg1, u32 arg2, u8 arg3);
u32 Unk_7f9a10(u32 rule, u8 arg1, u32 arg2);
u32 Unk_7f9ac0(u32 rule, u8 arg1, u8 position);
class Unk_2432458;
u32 Unk_1367100(Unk_2432458* self, u16 arg1, u16 arg2, bool arg3);
void Unk_1379f30(void* self, u32 species);
void Unk_8ada60(void* self, u32 arg1, u32 arg2);

// 0x71007ca080
bool Unk_7ca080(const Unk_7c2d80_Main* self) {
    if (self->field_750 != nullptr)
        return Unk_894fa0_check(static_cast<const Unk_894fa0*>(self->field_750));
    return true;
}

// 0x71007ca0a0
u8 Unk_7ca0a0(const Unk_7c2d80_Main* self, u8 position, u8 other) {
    if (position == other)
        return 0;
    u32 rule = self->field_150;
    u32 client = Unk_7fa500(rule, position);
    if (client == Unk_7fa500(rule, other))
        return 2;
    return other < 2 ? 1 : 3;
}

// 0x71007ca110
Unk_7c2d80_Ref Unk_7ca110(const Unk_7c2d80_Main* self, u8 index, bool second) {
    if (second)
        return self->field_110[index];
    return self->field_e8[index];
}

// 0x71007ca150
Unk_7ca150_Entry* Unk_7ca150(const Unk_7c2d80_Main* self, u8 index) {
    return &self->field_88->field_430[index];
}

// 0x71007ca170
bool Unk_7ca170(const Unk_7c2d80_Main* self, u8 client) {
    return self->field_1e8[client].field_0.m_ptr == nullptr;
}

// 0x71007ca190
Unk_7c2d80_Ref Unk_7ca190(const Unk_7c2d80_Main* self, u8 client) {
    Unk_239a418* object = self->field_1e8[client].field_0.m_ptr;
    if (object != nullptr)
        return Unk_7c2d80_Ref(object);
    return Unk_7c2d80_Ref();
}

// 0x71007cac40
u32 Unk_7cac40(const Unk_7c2d80_Main* self, u8 position) {
    u8 client = Unk_7fa500(self->field_150, position);
    return Unk_7fa580(self->field_150, self->field_88->field_3a5, client);
}

// 0x71007cacb0
u32 Unk_7cacb0(const Unk_7c2d80_Main* self, u8 position) {
    u8 other = Unk_7fbd00(self->field_150, self->field_88->field_3a5, position, 0);
    u8 client = Unk_7fa500(self->field_150, other);
    return Unk_7fa580(self->field_150, self->field_88->field_3a5, client);
}

// 0x71007cad50
bool Unk_7cad50(const Unk_7c2d80_Main* self, u8 position) {
    if (position >= 5)
        return false;
    enum class Client : u8 { None = 5 };
    const Client client =
        static_cast<Client>(Unk_7f9ac0(self->field_150, self->field_88->field_3a5, position));
    u8 index = 0;
    if (position != 0 && client != Client::None) {
        do {
            position--;
            if (Unk_7f9ac0(self->field_150, self->field_88->field_3a5, position) ==
                static_cast<u8>(client))
                index++;
        } while (position != 0);
    }
    if (client == Client::None)
        return false;
    const u8 side = Unk_7fa500(self->field_150, static_cast<u8>(client));
    return Unk_7fa580(self->field_150, self->field_88->field_3a5, side) > index;
}

// 0x71007caed0
Unk_7caed0_Data Unk_7caed0(const Unk_7c2d80_Main* self) {
    return self->field_88->field_350;
}

// 0x71007cae30
void Unk_7cae30(const Unk_7c2d80_Main* self, u8 position, u8* client, u8* index) {
    *client = Unk_7f9ac0(self->field_150, self->field_88->field_3a5, position);
    u8 count = 0;
    if (position != 0 && *client != 5) {
        do {
            position--;
            if (Unk_7f9ac0(self->field_150, self->field_88->field_3a5, position) == *client)
                count++;
        } while (position != 0);
    }
    *index = count;
}

// 0x71007cafa0
Unk_7c2d80_Ref Unk_7cafa0(const Unk_7c2d80_Main* self) {
    return self->field_140;
}

// 0x71007cb050
Unk_7c2d80_Ref Unk_7cb050(const Unk_7c2d80_Main* self) {
    return self->field_5c8;
}

// 0x71007cb1b0
bool Unk_7cb1b0(const Unk_7c2d80_Main* self, u8 value) {
    u8 side = Unk_8048c0(value);
    return self->field_174 == side;
}

// 0x71007cb1e0
void Unk_7cb1e0(const Unk_7c2d80_Main* self, const Unk_7eef40* poke) {
    void* dex = self->field_88->field_a38;
    if (dex != nullptr)
        Unk_1379f30(dex, Unk_7eef40_getField70(poke));
}

// 0x71007cb420
u8 Unk_7cb420(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* con, u8 pokeId) {
    u8 client = Unk_8048c0(pokeId);
    s32 index = Unk_7ed4d0(con, client, pokeId);
    if (index >= 0) {
        u8 position = Unk_7c9b60(const_cast<Unk_7c2d80_Main*>(self), client, index);
        if (position != 5)
            return position;
    }
    return 5;
}

// 0x71007cb490
u8 Unk_7cb490(u8 pokeId) {
    return Unk_8048c0(pokeId);
}

// 0x71007cb4b0
u8 Unk_7cb4b0(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* con, u8 pokeId) {
    u8 client = Unk_8048c0(pokeId);
    s32 index = Unk_7ed4d0(con, client, pokeId);
    if (index >= 0) {
        u8 position = Unk_7c9b60(const_cast<Unk_7c2d80_Main*>(self), client, index);
        if (position != 5)
            return Unk_7cb540(self, position);
    }
    return 0xff;
}

// Where a side's positions are shown, by the rule and how many there are.
static const u8 Unk_1f0e9e0[2][5] = {{1, 3}, {0, 2}};
static const u8 Unk_1f0e9ea[2][5] = {{1, 0xff}, {0, 2}};
static const u8 Unk_1f0e9f4[4][5] = {
    {0, 0xff, 0xff, 0xff, 0xff},
    {0xff, 0xff, 0xff, 0xff, 0xff},
    {0xff, 0xff, 0xff, 0xff, 0xff},
    {0xff, 0xff, 0xff, 0xff, 0xff},
};
static const u8 Unk_1f0ea08[4][5] = {
    {0, 2, 0xff, 0xff, 0xff},
    {2, 0, 0xff, 0xff, 0xff},
    {0xff, 0xff, 0xff, 0xff, 0xff},
    {0xff, 0xff, 0xff, 0xff, 0xff},
};
static const u8 Unk_1f0ea1c[4][5] = {
    {0, 2, 4, 0xff, 0xff},
    {4, 0, 2, 0xff, 0xff},
    {2, 4, 0, 0xff, 0xff},
    {2, 4, 0, 0xff, 0xff},
};
static const u8 Unk_1f0ea30[4][5] = {
    {0, 2, 4, 6, 0xff},
    {6, 0, 2, 4, 0xff},
    {4, 6, 0, 2, 0xff},
    {2, 4, 6, 0, 0xff},
};

// 0x71007cb540
u8 Unk_7cb540(const Unk_7c2d80_Main* self, u8 position) {
    const bool other = (self->field_175 ^ position) & 1;
    switch (self->field_150) {
        case 1: {
            const u32 own = !other;
            const u8(*table)[5] = self->field_88->field_3a5 == 5 ? Unk_1f0e9ea : Unk_1f0e9e0;
            return table[own][Unk_7faa80(1, position)];
        }
        case 2: {
            const u8(*table)[5];
            switch (Unk_7fa580(2, self->field_88->field_3a5, 0)) {
                case 1:
                    table = Unk_1f0e9f4;
                    break;
                case 2:
                    table = Unk_1f0ea08;
                    break;
                case 3:
                    table = Unk_1f0ea1c;
                    break;
                default:
                    table = Unk_1f0ea30;
                    break;
            }
            if (position < 4) {
                const u8 column = Unk_7faa80(2, position);
                return table[self->field_175][column];
            }
            return 1;
        }
        default:
            return other;
    }
}

// 0x71007cb890
u8 Unk_7cb890(const Unk_7c2d80_Main* self, u8 position) {
    return Unk_7fb890(self->field_150, self->field_88->field_3a5, position, 0);
}

// 0x71007cb9a0
u32 Unk_7cb9a0(const Unk_7c2d80_Main* self, u8 side, u32 arg2) {
    if (self->field_88->field_3a7 == 1)
        return 0;
    if (self->field_174 != side)
        return 0;
    return Unk_1367100(reinterpret_cast<Unk_2432458*>(self->field_88->field_a30), arg2, 1, 1);
}

// 0x71007cb9e0
bool Unk_7cb9e0(const Unk_7c2d80_Main* self) {
    if (self->field_88->field_ae8 != nullptr && self->field_88->field_3a7 != 1)
        return true;
    return false;
}

// 0x71007cbad0
void Unk_7cbad0(const Unk_7c2d80_Main* self, u8 value) {
    u8 side = Unk_8048c0(value);
    if (self->field_174 == side) {
        u8 index = Unk_804920(value);
        self->field_88->field_b2f[index] = 1;
    }
}

// 0x71007cbb40
void Unk_7cbb40(Unk_7c2d80_Main* self, u32 arg1, u32 arg2, bool force) {
    if (self->field_16c == 8 || force) {
        self->field_16c = arg1;
        self->field_170 = arg2;
        if (self->field_758 != nullptr)
            Unk_8ada60(self->field_758, arg1, arg2);
    }
}

// 0x71007cbcf0
void Unk_7cbcf0(Unk_7c2d80_Main* self, u32 amount) {
    if (!self->field_183_3) {
        u32 value = self->field_158 + amount;
        self->field_158 = value < 99999 ? value : 99999;
    }
}

// 0x71007cbd20
void Unk_7cbd20(Unk_7c2d80_Main* self, u32 index) {
    if (index <= 1)
        self->field_5c0[index] = 1;
}

// 0x71007cbed0
void Unk_7cbed0(const Unk_7c2d80_Main* self, u8 pokeId) {
    Unk_7ee6b0* other = Unk_7ecc90(Unk_7fe1d0_getField8(self->field_610), pokeId);
    Unk_7eff50(Unk_7ecc90(Unk_7fe1d0_getField8(self->field_5f0), pokeId), other);
}

// 0x71007cbf20
u8 Unk_7cbf20(const Unk_7c2d80_Main* self, u8 position) {
    return Unk_7f9a10(self->field_150, self->field_88->field_3a5, position);
}

// 0x71007cd0c0
Unk_7c2d80_Ref Unk_7cd0c0(const Unk_7c2d80_Main* self, u8 client) {
    if (Unk_7faf80(self->field_150, self->field_88->field_3a5, client))
        return self->field_418[client];
    return Unk_7c2d80_Ref();
}

// 0x71007cbf50
u8 Unk_7cbf50(const Unk_7c2d80_Main* self, u8 position) {
    return Unk_7f9a10(self->field_150, self->field_88->field_3a5, position);
}
