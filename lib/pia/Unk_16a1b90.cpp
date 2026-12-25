// Scope: common
// Whether a station still joining keeps a job waiting until its time limit.
#include <pia/NexMatchJointSessionJob.h>
struct Unk_174de50;
struct Unk_16a1b90_Station {
    u8 _0[0x48];
    u32 field_48;
};
struct Unk_16a1b90_Node {
    Unk_16a1b90_Node* field_0;
    Unk_16a1b90_Node* field_8;
    Unk_16a1b90_Station* field_10;
};
struct Unk_16a1b90_Manager {
    u8 _0[0x18];
    Unk_16a1b90_Node field_18;
    u8 _30[0x68];
    Unk_16a1b90_Station* field_98;
};
Unk_16a1b90_Manager* Unk_174de50_get(const Unk_174de50*);
extern Unk_174de50* Unk_27fc2d8;
struct Unk_16a1b90_Self {
    u8 _0[0xb8];
    u64 field_b8;
};
inline bool Unk_IsPast(const Unk_27fa890_Data& clock, const u64& limit) {
    return limit <= clock.field_30;
}
// 0x71016a1b90
u32 Unk_16a1b90(void* a0) {
    auto* self = static_cast<Unk_16a1b90_Self*>(a0);
    for (Unk_16a1b90_Node* it = Unk_174de50_get(Unk_27fc2d8)->field_18.field_8;
         it != &Unk_174de50_get(Unk_27fc2d8)->field_18; it = it->field_8) {
        Unk_16a1b90_Station* station = it->field_10;
        if (station->field_48 == 5 && station != Unk_174de50_get(Unk_27fc2d8)->field_98) {
            if (!Unk_IsPast(*Unk_27fa890, self->field_b8)) {
                return 5;
            }
            break;
        }
    }
    return 1;
}
