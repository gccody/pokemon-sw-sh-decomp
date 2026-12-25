// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include <new>
#include "unsorted/net_request/Unk_15b9340.h"

struct Unk_6a57b0_Self_18;
struct Unk_6a57b0_Self {
    u8 _0[0x18];
    Unk_6a57b0_Self_18* field_18;
    u8 _20[0x20];
    u8 field_40[0x8];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a57b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a57b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a57b0_Self, field_48, 0x48);
struct Unk_6a57b0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6a57b0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a57b0_Self_18, field_48, 0x48);
struct Unk_23a26b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a26b0() {}
};
struct Unk_6a5800_Self_18;
struct Unk_6a5800_Self {
    u8 _0[0x18];
    Unk_6a5800_Self_18* field_18;
    u8 _20[0x20];
    u8 field_40[0x8];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a5800_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a5800_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a5800_Self, field_48, 0x48);
struct Unk_6a5800_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a5800_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a5800_Self_18, field_48, 0x48);
void Unk_15b6e10(void*);

// 0x71006a57b0
Unk_6a57b0_Self_18* Unk_6a57b0(void* a0) {
    Unk_6a57b0_Self* self = static_cast<Unk_6a57b0_Self*>(a0);
    new (self) Unk_23a26b0;
    reinterpret_cast<Unk_NexMap<u16, u32>*>(self->field_40)->~Unk_NexMap();
    Unk_6a57b0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6a57b0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_6a57b0_Self_18*>(r0);
    }
    return p0;
}

// 0x71006a5800
void Unk_6a5800(void* a0) {
    Unk_6a5800_Self* self = static_cast<Unk_6a5800_Self*>(a0);
    new (self) Unk_23a26b0;
    reinterpret_cast<Unk_NexMap<u16, u32>*>(self->field_40)->~Unk_NexMap();
    Unk_6a5800_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a5800_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_15b6e10(self);
}
