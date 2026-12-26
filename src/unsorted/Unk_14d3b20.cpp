// Scope: common
//
// A view on Unk_23f4660 that shows a Pokemon: the two objects its pictures
// come from, and its panes. Placeholder names: rename once the class is known.
#include <stdio.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"

// 0x80 bytes: its constructor is 0x710067b990.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_8f3180(void* parts, void* key);

struct Unk_14d3b20_Self {
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_2b0, key); }

    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x2b0 - 0x10];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5e0 - 0x2b8];
    Unk_239a418_Ref<Unk_23a0e68> field_5e0;
    Unk_239a418_Ref<Unk_23a0e68> field_5e8;
    u64 field_5f0;
    Unk_14aad40_Result* field_5f8;
    Unk_14aad40_Result* field_600;
    Unk_14aad40_Result* field_608[5];
};
PKMN_OFFSET_ASSERT(Unk_14d3b20_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14d3b20_Self, field_5e0, 0x5e0);

inline u64 Unk_Text(const Unk_14aaec0_Parts* parts, u64 key) {
    return Unk_8f3180(const_cast<Unk_14aaec0_Parts*>(parts), &key);
}
inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// 0x71014d3b20
void Unk_14d3b20(void* a0) {
    Unk_14d3b20_Self* self = static_cast<Unk_14d3b20_Self*>(a0);
    self->field_5e0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0xd));
    self->field_5e8 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 8));
    self->field_5f0 = Unk_Text(self->field_2b0, 0x6890c50351130d23);
    self->field_5f8 = self->Unk_Find(0x8451ac9b0dff36af);
    self->field_600 = self->Unk_Find(0xb506efffe41194e3);
    char name[0x20] = {};
    for (u32 i = 0; i < 5; ++i) {
        snprintf(name, sizeof(name), "pane_P_star_%02d", i);
        self->field_608[i] = self->Unk_Find(Unk_Hash(name));
    }
    if (self->field_5f8)
        self->field_5f8->field_58_0 = false;
}
