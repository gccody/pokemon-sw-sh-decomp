// Scope: common
// An object's slot 19: how far it moved, its first part's and its other parts' own step, and, when
// it stands on what field_2c0 found (the nearest point under it), its place there. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23dc940.h"

// What the object's field_200 keeps, as it's used here.
class Unk_c62c30_Part : public Unk_239a418 {
public:
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();

    u8 _60[0x8];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_c62c30_Part, field_68, 0x68);

struct Unk_23dc940_2c0 {
    u8 _0[0x85];
    bool field_85;
    u8 _86[0xaa];
    Unk_2399140 field_130;
};
PKMN_OFFSET_ASSERT(Unk_23dc940_2c0, field_130, 0x130);

struct Unk_5c6930;
bool Unk_5c6930_getField8(const Unk_5c6930* self);
void Unk_c662f0(void*);

static inline const Unk_23c1a68_Vec& Unk_Point(const Unk_2399140_Result& result) {
    return reinterpret_cast<const Unk_23c1a68_Vec&>(result.field_0);
}

// 0x7100c62c30
void Unk_23dc940::vf19() {
    field_320 = field_b0;
    field_330.field_0 = field_320.field_0 - field_310.field_0;
    if (!field_200.field_8.empty()) {
        Unk_c62c30_Part* part = static_cast<Unk_c62c30_Part*>(field_200.field_8.front().m_ptr);
        if (!part->field_68)
            part->vf10();
    }
    for (u64 part : field_2c8)
        Unk_c662f0(reinterpret_cast<void*>(part));
    if (field_2c0 != nullptr && field_2c0->field_85) {
        const Unk_23c1a68_Vec up = {float32x4_t{0.0f, 1.0f, 0.0f, 0.0f} * field_2a0};
        const u64 last = field_240.Unk_5c68f0().field_20;
        field_240 = Unk_2399140(field_2c0->field_130);
        const u64 now = field_240.Unk_5c68f0().field_20;
        if (Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(&field_240))) {
            field_290 = Unk_Point(field_240.Unk_5c68f0());
            field_280 = false;
            if (now != last)
                vf7(now);
        } else {
            field_290.field_0 = field_b0.field_0 - up.field_0;
        }
        Unk_SetPosition({up.field_0 + field_290.field_0});
    }
    field_1e2 = 0;
}
