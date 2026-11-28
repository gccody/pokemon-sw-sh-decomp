// Scope: common
//
// Two classes on Unk_239a360 (src/gflib3/Unk_5e2700_Task.h): Unk_2399080
// (vtable 0x7102399090) and Unk_2398fc0 (vtable 0x7102398fd0), whose type's
// parent is Unk_2399080's. Unk_2399080 adds a buffer at +0x190, which slot 8
// allocates (the size at +0x180, 0x80-aligned) before Unk_239a360's slot
// 0x71005e2850 fills it; slot 7 does slot 8 between 0x71005e2750 and
// 0x71005e2830. Unk_2398fc0 shares slot 8 and has a copy of slot 7.
//
// The classes are declared below with their bases, for their type getters
// and destructors. Slots 7 and 8 are written as placeholder free functions
// over the layout structs (Unk_2399080_Self, Unk_2398fc0_Self), as the
// functions of Unk_239a360 they call are (src/gflib3/Unk_5e2750.cpp).
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"

// Frees the buffer: hands it back to its allocator with its size and
// alignment.
struct Unk_2399080_Deleter {
    void operator()(void* data) const {
        field_0->vf3(reinterpret_cast<u64>(data), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2399080_Deleter, 0x18);

class Unk_2399080_Self : public Unk_239a360_Self {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    std::unique_ptr<void, Unk_2399080_Deleter> field_190;
};
PKMN_SIZE_ASSERT(Unk_2399080_Self, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399080_Self, field_190, 0x190);

class Unk_2398fc0_Self : public Unk_2399080_Self {};
PKMN_SIZE_ASSERT(Unk_2398fc0_Self, 0x1b0);

nn::Result Unk_5e2750(Unk_239a360_Self* self);
void Unk_5e2830(Unk_239a360_Self* self);
nn::Result Unk_5e2850(Unk_239a360_Self* self, void* data, s64 size);

// 0x71005c15a0: Unk_2398fc0's slot 7.
nn::Result Unk_5c15a0(Unk_2398fc0_Self* self) {
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    return result;
}

// 0x71005c15e0: slot 8 of both.
nn::Result Unk_5c15e0(Unk_2399080_Self* self) {
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    u64 size = self->field_180;
    self->field_190 = std::unique_ptr<void, Unk_2399080_Deleter>(
        allocator->vf2(size, 0x80), Unk_2399080_Deleter{allocator, size, 0x80});
    self->field_188 = std::min<s64>(self->field_180, 0);
    return Unk_5e2850(self, self->field_190.get(), self->field_180);
}

// 0x71005c19b0: Unk_2399080's slot 7.
nn::Result Unk_5c19b0(Unk_2399080_Self* self) {
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    return result;
}

// Unk_239a360 (vtable 0x710239a370), declared with its bases for the
// destructors below: its destructor is another TU's (0x71005e2ee0). Its
// members are Unk_239a360_Self's (src/gflib3/Unk_5e2700_Task.h). They're
// spelled out, not a byte array: the thunks address the deleter from the
// adjusted `this` only when its offsets don't land in an array.
class Unk_239a360 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_239a360() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    u32 field_88;
    Unk_239a360_Field90 field_90;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a360_Listeners field_b0;
    Unk_239a360_Listeners field_e0;
    nn::os::MutexType field_110;
    nn::os::MutexType field_130;
    nn::os::ConditionVariableType field_150;
    u64 field_158;
    Unk_239a360_Weak field_160;
    bool field_170;  // done
    bool field_171;
    u64 field_178;
    u64 field_180;
    u64 field_188;
};
PKMN_SIZE_ASSERT(Unk_239a360, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a360, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a360, field_188, 0x188);

// Its slots 7 and 8 are Unk_5c19b0 and Unk_5c15e0 above. Its destructor is
// the key function: the vtable, the D0 and the destructor thunks are this
// TU's. The type getter is too big to be inlined: vf_type, its thunks and
// Unk_2398fc0's getter call it (0x71005c1b90).
// claims Unk_2399080
class Unk_2399080 : public Unk_239a360 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a360::Unk_GetType());
        return &type;
    }

    ~Unk_2399080() override;
    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    std::unique_ptr<void, Unk_2399080_Deleter> field_190;
};
PKMN_SIZE_ASSERT(Unk_2399080, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399080, field_190, 0x190);

// Its slot 7 is Unk_5c15a0 above. Its D2 is the same code as Unk_2399080's
// (0x71005c18e0): its own vtable store is dead.
// claims Unk_2398fc0
class Unk_2398fc0 : public Unk_2399080 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399080::Unk_GetType());
        return &type;
    }

    ~Unk_2398fc0() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;
};
PKMN_SIZE_ASSERT(Unk_2398fc0, 0x1b0);

// 0x71005c14d0 (D0), thunks 0x71005c1680/0x71005c16e0 (+0x48) and
// 0x71005c1820/0x71005c1880 (+0x50).
Unk_2398fc0::~Unk_2398fc0() {}

// 0x71005c1530, thunks 0x71005c1740 (+0x48) and 0x71005c17b0 (+0x50).
const Unk_239a418_Type* Unk_2398fc0::vf_type() {
    return Unk_GetType();
}

// 0x71005c18e0, 0x71005c1940 (D0), thunks 0x71005c19f0/0x71005c1a50 (+0x48)
// and 0x71005c1ad0/0x71005c1b30 (+0x50).
Unk_2399080::~Unk_2399080() {}

// 0x71005c19a0, thunks 0x71005c1ab0 (+0x48) and 0x71005c1ac0 (+0x50); with
// the type getter 0x71005c1b90.
const Unk_239a418_Type* Unk_2399080::vf_type() {
    return Unk_GetType();
}
