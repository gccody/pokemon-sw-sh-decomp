#pragma once
// A gflib3 event object on its reference-counted object Unk_239a4c0 (vtable
// 0x7102399890), with an interface of its own at +0x58 (vtable
// 0x7102399910) and an nn::os event at +0x60 (src/gflib3/Unk_5d7150.cpp).
// Placeholder names: rename once the class is known.
#include <nn/os.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_2771620.h"

// The interface at +0x58: its type getter (0x71005d7520, a type-getter
// TU's copy), then its destructor.
class Unk_2399900 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual ~Unk_2399900() {}
};

// The event (the SDK's EventType, 0x28 bytes), finalized when it goes.
struct Unk_2399880_Event {
    ~Unk_2399880_Event() { Unk_5cf880(Get()); }

    nn::os::EventType* Get() { return reinterpret_cast<nn::os::EventType*>(field_0); }

    alignas(8) u8 field_0[0x28];
};

class Unk_2399880 : public Unk_239a4c0, public Unk_2399900 {
public:
    Unk_2399880(nn::os::EventClearMode clearMode, bool signaled);
    ~Unk_2399880() override;
    // 0x71005d7450, its type getter (src/unsorted/types/Unk_5d7450.cpp).
    virtual const Unk_239a418_Type* vf5();
    virtual bool vf6();
    virtual void vf7();

    void Unk_5d73d0();

    nn::os::EventType* Event() { return field_60.Get(); }

    Unk_2399880_Event field_60;
};
static_assert(__builtin_offsetof(Unk_2399880, field_60) == 0x60, "Unk_2399880::field_60");
