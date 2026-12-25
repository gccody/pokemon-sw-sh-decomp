// Scope: common
// Pia: the route between two stations of a mesh, sent through a third one when the direct one was through `through`.
#include <types.h>

struct Unk_16be7b0_Self {
    u16* field_0;   // the cost from each station to each other, 0 without a connection
    u8* field_8;    // the station each route goes through
    u8* field_10;   // how much each station relays
    u8 _18[0x18];
    u16 field_30;   // the most a route may cost
    u16 field_32;   // the most a station may relay
    u8 _34[0x8];
    u32 field_3c;   // how many stations
};
PKMN_OFFSET_ASSERT(Unk_16be7b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16be7b0_Self, field_3c, 0x3c);

// 0x71016be7b0
bool Unk_16be7b0(void* object, u32 through, u32 stations, u16 maxCost, u16 maxRelayed) {
    Unk_16be7b0_Self* self = static_cast<Unk_16be7b0_Self*>(object);
    u32 count = self->field_3c;
    for (u32 i = 1; i < count; ++i) {
        if (i == through) {
            continue;
        }
        for (u32 j = 0; j < i; ++j) {
            if (j == through) {
                continue;
            }
            u8* routes = self->field_8;
            u32 index = count * i + j;
            if (routes[index] != through) {
                continue;
            }
            for (u32 k = 0; k < count; ++k) {
                if (k == through || k == j || (stations & (1 << k)) == 0 || k == i) {
                    continue;
                }
                const u16* costs = self->field_0;
                u16 first = costs[count * i + k];
                if (first == 0) {
                    continue;
                }
                s32 second = costs[count * k + j];
                if (second == 0) {
                    continue;
                }
                s32 cost = first + second;
                s32 relayed = self->field_10[k] + 2;
                if (cost > self->field_30 || relayed > self->field_32) {
                    continue;
                }
                if (cost > maxCost || relayed > maxRelayed) {
                    continue;
                }
                routes[index] = k;
                self->field_8[i + self->field_3c * j] = k;
                self->field_10[k] += 2;
                self->field_10[through] -= 2;
                return true;
            }
        }
    }
    return false;
}
