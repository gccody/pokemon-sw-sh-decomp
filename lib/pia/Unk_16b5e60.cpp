// Scope: common
// nn::pia::mesh: the stations left after a host migration, and the time limits of
// one.
#include <pia/NexMatchJointSessionJob.h>

struct Unk_174de50;
struct Unk_16a7ea0;
struct Unk_16a8340;
struct Unk_16b5e60_Manager;
Unk_16b5e60_Manager* Unk_174de50_get(const Unk_174de50* self);
u8 Unk_16a7ea0_get(const Unk_16a7ea0* self);
bool Unk_16a8340_get(const Unk_16a8340* self);
bool Unk_16a5480(void* mesh, u8 index);
void Unk_16a78a0(void* mesh, u32 index);
void Unk_16bd460(void* table);
extern Unk_174de50* Unk_27fc2d8;

struct Unk_16b5e60_Station {
    u8 _0[0x38];
    u8 field_38;  // its index
    u8 _39[0xf];
    u32 field_48;  // its state
};
PKMN_OFFSET_ASSERT(Unk_16b5e60_Station, field_48, 0x48);

struct Unk_16b5e60_Node {
    Unk_16b5e60_Node* field_0;
    Unk_16b5e60_Node* field_8;  // the next one
    Unk_16b5e60_Station* field_10;
};

struct Unk_16b5e60_Manager {
    u8 _0[0x18];
    Unk_16b5e60_Node field_18;  // the stations
    u8 _30[0x68];
    Unk_16b5e60_Station* field_98;  // this station
    u8 field_a0;                    // the host's index
};
PKMN_OFFSET_ASSERT(Unk_16b5e60_Manager, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16b5e60_Manager, field_a0, 0xa0);

struct Unk_16b5e60_Mesh {
    u8 _0[0x48];
    void* field_48;
    u8 _50[0x5b];
    u8 field_ab;  // the host's index
    u8 _ac[0x18];
    u32 field_c4;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_16b5e60_Mesh, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_16b5e60_Mesh, field_c4, 0xc4);

struct Unk_16b5e60_Self {
    u8 _0[0x90];
    u8 field_90;
};

inline Unk_16b5e60_Mesh*& Unk_Mesh() {
    return reinterpret_cast<Unk_16b5e60_Mesh*&>(Unk_27fb2d8);
}

// 0x71016b5e60
void Unk_16b5e60(void* a0) {
    auto* self = static_cast<Unk_16b5e60_Self*>(a0);
    Unk_Mesh()->field_ab = self->field_90;
    Unk_16b5e60_Manager* manager = Unk_174de50_get(Unk_27fc2d8);
    manager->field_a0 = self->field_90;
    for (Unk_16b5e60_Node* it = manager->field_18.field_8; it != &manager->field_18;
         it = it->field_8) {
        if ((it->field_10 == manager->field_98 || it->field_10->field_48 == 5) &&
            it->field_10->field_38 < 0x1f) {
            if (!Unk_16a5480(Unk_Mesh(), it->field_10->field_38)) {
                Unk_16a78a0(Unk_Mesh(), it->field_10->field_38);
            }
        } else {
            it->field_10->field_48 = 6;
        }
    }
    Unk_16b5e60_Mesh* mesh = Unk_Mesh();
    mesh->field_c4 = mesh->field_c8;
    if (mesh->field_48 != nullptr) {
        Unk_16bd460(mesh->field_48);
    }
}

struct Unk_16b9050_Sessions {
    u8 _0[0x70];
    u16 field_70;  // how many stations there can be
};
struct Unk_16b9050_Self {
    u8 _0[0x58];
    u64 field_58;  // the time limit
    s32 field_60;
    s32 field_64;
    u64 field_68;
    s32 field_70;
    u8 _74[0x62];
    u16 field_d6;
    u8 _d8[0x1e];
    bool field_f6;
};
PKMN_OFFSET_ASSERT(Unk_16b9050_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16b9050_Self, field_d6, 0xd6);
PKMN_OFFSET_ASSERT(Unk_16b9050_Self, field_f6, 0xf6);

inline u64 Unk_After(const Unk_27fa890_Data& clock, s32 time) {
    return *Unk_165c6b0() * time + clock.field_30;
}

// 0x71016b9050
void Unk_16b9050(void* a0, bool restart) {
    auto* self = static_cast<Unk_16b9050_Self*>(a0);
    u8 count = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    s32 time =
        (reinterpret_cast<const Unk_16b9050_Sessions*>(Unk_27fc2d8)->field_70 - count) * 1000;
    if (restart) {
        time += self->field_64;
        self->field_60 = time;
    } else {
        s32 extra = Unk_16a8340_get(static_cast<const Unk_16a8340*>(Unk_27fb2d8)) ? 10000 : 0;
        const u16 size = self->field_d6;
        if (size < 9) {
            time += 25000;
        } else if (size < 13) {
            time += 30000;
        } else {
            time += 35000;
        }
        self->field_60 = time + extra;
    }
    self->field_70 = time;
    self->field_68 = Unk_After(*Unk_27fa890, self->field_70);
    self->field_58 = Unk_After(*Unk_27fa890, self->field_60);
    if (!restart && !self->field_f6) {
        const s64 more = self->field_64;
        self->field_58 = *Unk_165c6b0() * more + self->field_58;
    }
}
