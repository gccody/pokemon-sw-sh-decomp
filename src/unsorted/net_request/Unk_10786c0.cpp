// Scope: common
// A request step base (vtable 0x710240cbe8) and the step derived from it
// (vtable 0x710240cb78): a weak reference to the step's target, and a
// callable the derived step holds to fall back on. The derived step waits on
// the system in Unk_27d92e8 (src/unsorted/leaf/Unk_1049aa0.cpp), as
// src/unsorted/net_request/Unk_10b9980.cpp's does. The base's simple
// accessors are in src/unsorted/virtual/Unk_1078800.cpp. Placeholder types:
// rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10786c0.h"

// src/unsorted/leaf/Unk_1049aa0.cpp: they tail-call tests, flags.
bool Unk_1049b20_call(u64 object);
void Unk_1049ae0_call(void* object, u64 value);

extern void* Unk_27d92e8;

class Unk_240cbe8 {
public:
    virtual ~Unk_240cbe8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10786c0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10786c0_Callable* field_20;
};
PKMN_OFFSET_ASSERT(Unk_240cbe8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240cbe8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240cbe8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_240cbe8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240cbe8, field_20, 0x20);
static_assert(sizeof(Unk_240cbe8) == 0x28, "Unk_240cbe8");

class Unk_240cb78 final : public Unk_240cbe8 {
public:
    ~Unk_240cb78() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10786c0_Callable* vf11() override;

    u32 field_28;
    Unk_10786c0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_240cb78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_240cb78, field_30, 0x30);
static_assert(sizeof(Unk_240cb78) == 0x38, "Unk_240cb78");

// 0x71010786c0
bool Unk_240cb78::vf2() {
    Unk_10786c0_Callable* target = vf11();
    switch (field_14) {
        case 0:
            if (Unk_1049b20_call(reinterpret_cast<u64>(Unk_27d92e8))) {
                field_14 = 2;
                return false;
            }
            {
                // read before the object, as in Unk_10b9980.cpp
                u32 value = field_28;
                Unk_1049ae0_call(Unk_27d92e8, value);
            }
            field_14 = 1;
            return false;
        case 1:
            if (Unk_1049b20_call(reinterpret_cast<u64>(Unk_27d92e8)))
                field_14 = 2;
            return false;
        case 2:
            target->vf0();
            return true;
        default:
            return false;
    }
}

// 0x71010787c0
Unk_10786c0_Callable* Unk_240cb78::vf11() {
    Unk_10786c0_Callable* target = Unk_240cbe8::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x7101078820
u32 Unk_240cb78::vf3() {
    Unk_10786c0_Callable* target = vf11();
    switch (field_14) {
        case 0:
            if (Unk_1049b20_call(reinterpret_cast<u64>(Unk_27d92e8)))
                field_14 = 1;
            return 0;
        case 1:
            target->vf2();
            return 1;
        default:
            return 0;
    }
}

// 0x7101078930 (D0; its D2 is the base's)
Unk_240cb78::~Unk_240cb78() = default;

// 0x7101078980
void Unk_240cbe8::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010788e0 (D2, and Unk_240cb78's); its D0, 0x7101078a00, traps: the
// class is abstract
Unk_240cbe8::~Unk_240cbe8() = default;

// 0x7101078a10
Unk_10786c0_Callable* Unk_240cbe8::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
