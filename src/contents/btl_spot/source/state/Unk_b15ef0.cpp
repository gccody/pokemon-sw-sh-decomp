// Scope: common
//
// A state of the battle spot (vtable 0x71023cdf58) and the callables that set
// it: its destructor, then callables that each hold the state weakly (the
// object and the handle that counts its references) and act only while the
// handle still has references. Placeholder names: rename once the classes are
// known.
#include <memory>
#include <new>

#include <types.h>

#include "unsorted/Unk_23f43c8.h"

// A value that may be there: a flag, then the value. Going clears the flag.
template <class T>
class Unk_23cdf58_Optional {
public:
    ~Unk_23cdf58_Optional() { Reset(); }

    Unk_23cdf58_Optional& operator=(const T& value) {
        if (m_engaged) {
            m_value = value;
        } else {
            ::new (&m_value) T(value);
            m_engaged = true;
        }
        return *this;
    }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// What 0x7100b077d0 makes from the callable's argument (0x850 bytes).
struct Unk_b077d0_Result {
    u64 _0[0x850 / 8];
};
static_assert(sizeof(Unk_b077d0_Result) == 0x850, "Unk_b077d0_Result");

// 0x7100b077d0 (not decompiled yet)
Unk_b077d0_Result Unk_b077d0(const void* arg);

// What's in the optional at +0x8f8.
struct Unk_23cdf58_900 {
    u64 _0[0x70 / 8];
};

// What frees the owned memory: gives it back to the allocator, with the size
// and alignment it was allocated with.
struct Unk_23cdf58_Deleter {
    template <class T>
    void operator()(T* p) const {
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// Its base, a class on Unk_23f43c8 (src/unsorted/virtual/Unk_acb730.cpp).
class Unk_23c93a0 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

class Unk_23cdf58 : public Unk_23c93a0 {
public:
    ~Unk_23cdf58() override;
    void vf7() override;  // 0x7100b14810
    u32 vf8() override;   // 0x7100b14b30
    void vf9() override;  // 0x7100b14b20

    u8 _78[0x14];
    // A value and the flag that says it's set: the callables set them.
    bool field_8c;
    u32 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_23cdf58_Optional<Unk_b077d0_Result> field_a0;
    Unk_23cdf58_Optional<Unk_23cdf58_900> field_8f8;
    std::unique_ptr<u8, Unk_23cdf58_Deleter> field_970;
};
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_970, 0x970);
PKMN_SIZE_ASSERT(Unk_23cdf58, 0x990);

// 0x7100b15ef0, 0x7100b15f80 (D0), thunks 0x7100b16010/0x7100b160b0 (+0x48)
// and 0x7100b16150/0x7100b161f0 (+0x50)
Unk_23cdf58::~Unk_23cdf58() {}

// The state, its value and the state's handle.
struct Unk_b16290 {
    Unk_23cdf58* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b16290, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b16290, field_10, 0x10);

// 0x7100b16290
void Unk_b16290_call(const Unk_b16290* self, const void* arg) {
    Unk_23cdf58* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = Unk_b077d0(arg);
        target->field_970.reset();
        target->field_90 = self->field_8;
        target->field_8c = true;
    }
}

// 0x7100b163e0
void Unk_b163e0_call(const Unk_b16290* self) {
    Unk_23cdf58* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_970.reset();
        target->field_90 = self->field_8;
        target->field_8c = true;
    }
}

// What the callable at 0x7100b164f0 is given: its id at +0x18.
struct Unk_b164f0_Arg {
    u8 _0[0x18];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b164f0_Arg, field_18, 0x18);

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// The state, the values for a matching and another id, the id, where the
// argument goes when it matches and the state's handle.
struct Unk_b164f0 {
    Unk_23cdf58* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    void* field_18;
    Unk_239a418_Handle* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b164f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_20, 0x20);

// 0x7100b164f0
void Unk_b164f0_call(const Unk_b164f0* self, const Unk_b164f0_Arg* arg) {
    Unk_23cdf58* target = self->field_0;
    if (self->field_20 != nullptr && self->field_20->field_54.load() != 0) {
        if (arg->field_18 == self->field_10) {
            Unk_b08430(self->field_18, arg);
            target->field_90 = self->field_8;
            target->field_8c = true;
        } else {
            target->field_90 = self->field_c;
            target->field_8c = true;
        }
    }
}

// What the callable at 0x7100b07700 sets: a value and the flag that says it's
// set (the state of src/contents/btl_spot/source/state/Unk_b06cf0.cpp).
struct Unk_b07700_Target {
    u8 _0[0x9c];
    bool field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b07700_Target, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b07700_Target, field_a0, 0xa0);

// The state, its value, the optional the result goes in and the state's
// handle.
struct Unk_b07700 {
    Unk_b07700_Target* field_0;
    u32 field_8;
    Unk_23cdf58_Optional<Unk_b077d0_Result>* field_10;
    Unk_239a418_Handle* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b07700, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b07700, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b07700, field_18, 0x18);

// 0x7100b07700
void Unk_b07700_call(const Unk_b07700* self, const void* arg) {
    Unk_b07700_Target* target = self->field_0;
    if (self->field_18 != nullptr && self->field_18->field_54.load() != 0) {
        *self->field_10 = Unk_b077d0(arg);
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}
