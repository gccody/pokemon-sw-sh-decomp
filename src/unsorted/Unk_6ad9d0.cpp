// Scope: common
#include <algorithm>

#include "pia/common/Unk_165e060.h"
#include "unsorted/Unk_23a2c48.h"

extern Unk_23a2c48* Unk_24ba170;

// Pia's stations: slot 7 finds one by its peer.
class Unk_174de50_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64 peer);
};
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
nn::pia::Unk_165e060 Unk_16b0030(u64 station, void* id);  // a station's id

void Unk_6ad480(void* self, u16 group);

struct Unk_6ad9d0_Id {
    u64 field_0;
    u64 field_8;
    u16 field_10;  // the group
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_6ad9d0_Id, 0x20);

// Takes a group out, if it's there.
static inline void Unk_6ad9d0_Remove(Unk_23a2cd8_Vector<u16>& groups, u16 group) {
    auto it = std::find_if(groups.begin(), groups.end(), [group](u16 x) { return x == group; });
    if (it != groups.end())
        groups.erase(
            std::remove_if(groups.begin(), groups.end(), [group](u16 x) { return x == group; }),
            groups.end());
}

// 0x71006ad9d0: a peer joined (0) or left (1).
void Unk_6ad9d0(u32 event, u64 peer, u64 a2) {
    if (Unk_24ba170 == nullptr)
        return;
    auto& listeners = Unk_24ba170->field_80.field_40;
    for (auto it = listeners.begin(); it != listeners.end();) {
        if (Unk_23b8fb8* listener = it->Unk_Get()) {
            listener->vf0(event, peer, a2);
            ++it;
        } else {
            it = listeners.erase(it);
        }
    }
    if (Unk_27fc2d8 == nullptr)
        return;
    Unk_174de50_Result* stations = Unk_174de50_get(Unk_27fc2d8);
    if (stations == nullptr)
        return;
    u64 station = stations->vf7(peer);
    if (station == 0)
        return;
    Unk_6ad9d0_Id id;
    if (Unk_16b0030(station, &id).m_Value != 0 || id.field_10 == 0)
        return;
    const u16 group = id.field_10;
    switch (event) {
        case 0:
            Unk_6ad480(Unk_24ba170, group);
            break;
        case 1:
            Unk_6ad9d0_Remove(Unk_24ba170->field_220.field_40, group);
            break;
    }
}
