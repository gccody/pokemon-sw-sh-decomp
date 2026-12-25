// Scope: common
// Pia: starts a job, with what it works on.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1655190;
struct Unk_165c600;
void Unk_1655190_update(Unk_1655190* self);
void Unk_165c600_call(Unk_165c600* self);  // the time

struct Unk_1723be0_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
};

class Unk_1723be0_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 state);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual Unk_165e060 vf12(Unk_1723be0_Target* target);  // whether it can

    u8 _8[0x50];
    Unk_1655190* field_58;
    u8 _60[0xb4];
    u32 field_114;
    u8 _118;
    bool field_119;
    u8 _11a[2];
    bool field_11c;
    u8 _11d[2];
    bool field_11f;
    Unk_165e060 field_120;
    u64 field_130;  // when it started
};
PKMN_OFFSET_ASSERT(Unk_1723be0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1723be0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1723be0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1723be0_Self, field_130, 0x130);

inline u64 Unk_Now() {
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}

// 0x7101723be0
Unk_165e060 Unk_1723be0(void* a0, void* a1, void* a2) {
    Unk_1723be0_Self* self = static_cast<Unk_1723be0_Self*>(a0);
    Unk_1655190* job = static_cast<Unk_1655190*>(a1);
    Unk_1723be0_Target* target = static_cast<Unk_1723be0_Target*>(a2);
    if (job == nullptr || target == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_165e060 result = self->vf12(target);
    if (result.m_Value != 0) {
        return result;
    }
    self->field_58 = job;
    Unk_1655190_update(job);
    self->field_119 = false;
    self->field_11c = false;
    self->field_114 = target->vf4();
    self->field_11f = false;
    self->field_120 = Unk_165e060Value<0>();
    self->vf2(1);
    self->field_130 = Unk_Now();
    return Unk_165e060Value<0>();
}
