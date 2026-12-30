#pragma once
#include <types.h>
#include "unsorted/net_request/Unk_15b9340.h"

void Unk_15b6e10(void* object);

struct Unk_6a57b0_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_6a57b0_Base {
    virtual void vf0();
    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_6a57b0_Base, 0x48);

struct Unk_6a57b0_Object : Unk_6a57b0_Base, Unk_6a57b0_Interface {};
PKMN_SIZE_ASSERT(Unk_6a57b0_Object, 0x50);

// Released after the map has been destroyed.
struct Unk_6a57b0_Ref {
    ~Unk_6a57b0_Ref() {
        if (field_0 != nullptr) {
            field_0->vf3();
            field_0 = nullptr;
        }
    }

    Unk_6a57b0_Object* field_0;
};
PKMN_SIZE_ASSERT(Unk_6a57b0_Ref, 8);

struct Unk_23a26b0 {
    Unk_23a26b0();
    virtual ~Unk_23a26b0();
    static void operator delete(void* object) { Unk_15b6e10(object); }

    void* field_8;
    u64 field_10;
    Unk_6a57b0_Ref field_18;
    u64 field_20;
    bool field_28;
    u64 field_30;
    u64 field_38;
    Unk_NexMap<u16, u32> field_40;
};
PKMN_SIZE_ASSERT(Unk_23a26b0, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a26b0, field_8, 8);
PKMN_OFFSET_ASSERT(Unk_23a26b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a26b0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a26b0, field_40, 0x40);
