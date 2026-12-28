#pragma once
// Unk_2418ad0 (vtable 0x7102418ae0, 0xb0 bytes): a part of a scene
// (Unk_2399bf0) with an object on gflib3's Unk_5cbe20, found by the value it's
// made with. Placeholder names: rename once the class is known.
#include <atomic>

#include <nn/os.h>
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_5db1b0.h"

class Unk_2418ad0;

// 0x7101116c70
void Unk_1116c70(void* part);
// 0x71011161b0
void Unk_11161b0(void* part, u32 value);

// The object's base (src/gflib3/Unk_5cbe20.h, whose type getter is inline: here
// it's called).
struct Unk_5cbe20 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct alignas(16) Unk_5cbe20_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_5cbe20_Value, 0x10);

// The object (vtable 0x71023991c0, src/gflib3/Unk_5cb760.cpp).
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    ~Unk_23991b0() override;

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
};

struct Unk_5cbf10;
struct Unk_5cbf10_arg1;
void Unk_5cbf10_update(Unk_5cbf10* self, const Unk_5cbf10_arg1* value, u64 model);

// A light event, finalized when it goes.
class Unk_2418ad0_Event {
public:
    Unk_2418ad0_Event() { Unk_5cf8c0(&field_0, nn::os::EventClearMode(1), false); }
    ~Unk_2418ad0_Event() { Unk_5cf8d0(&field_0); }

    nn::os::LightEventType field_0;
};
PKMN_SIZE_ASSERT(Unk_2418ad0_Event, 0xc);

// What the part's handle points to.
struct Unk_2418ad0_Handle {
    u8 _0[0x54];
    std::atomic<u32> field_54;
    u8 _58[0x8];
    Unk_239a498* field_60;
};
PKMN_SIZE_ASSERT(Unk_2418ad0_Handle, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418ad0_Handle, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_2418ad0_Handle, field_60, 0x60);

class Unk_2418ad0 : public Unk_2399bf0 {
public:
    explicit Unk_2418ad0(u64 value)
        : Unk_2399bf0(5),
          field_78(0),
          field_80(nullptr),
          field_98(nullptr),
          field_a0(value),
          field_a8(-1) {
        field_78 = 1;
        Unk_1116c70(this);
    }
    ~Unk_2418ad0() override;

    const Unk_239a418_Type* vf_type() override;

    // Whether the object is there.
    bool Unk_Has() const {
        return field_80 != nullptr && field_80->field_54.load(std::memory_order_acquire) != 0;
    }
    Unk_23991b0* Unk_Get() const {
        return field_80 != nullptr ? Unk_DynamicCast<Unk_23991b0>(field_80->field_60) : nullptr;
    }

    // Gives the object a model (a CPU one, src/gflib3/Unk_1114150.h).
    void Unk_SetModel(const Unk_5cbe20_Value& value, void* model) {
        if (!Unk_Has())
            return;
        Unk_23991b0* object = Unk_Get();
        object->Unk_23991b0::vf7();
        Unk_5cbf10_update(reinterpret_cast<Unk_5cbf10*>(object),
                          reinterpret_cast<const Unk_5cbf10_arg1*>(&value),
                          reinterpret_cast<u64>(model));
        Unk_11161b0(this, field_a8);
    }

    u32 field_78;
    Unk_2418ad0_Handle* field_80;
    u32 field_88;
    Unk_2418ad0_Event field_8c;
    nn::os::ThreadType* field_98;
    u64 field_a0;
    s32 field_a8;
};
PKMN_SIZE_ASSERT(Unk_2418ad0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2418ad0, field_a8, 0xa8);
