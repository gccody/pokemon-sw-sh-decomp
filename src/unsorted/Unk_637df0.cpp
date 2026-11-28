// Scope: common
//
// A class on Unk_2399fa8 (vtable 0x710239e310, its type's parent
// Unk_2399fa8's): its constructor, its slot 7 and its destructors. Unk_2399fa8
// (vtable 0x7102399fb8) is a task on Unk_239a360 (src/gflib3/Unk_5e2700_Task.h)
// with a buffer at +0x190, which its slot 8 (0x71005de240) allocates, 0x10
// aligned, before Unk_239a360's 0x71005e2850 fills it; slot 7 does slot 8
// between 0x71005e2750 and 0x71005e2830, as in src/unsorted/Unk_5c14d0.cpp.
//
// Unk_239a360 and Unk_2399fa8 are declared by generators on Unk_239a418:
// they're declared here with their bases, as far as this TU needs them. The
// destructors are implicit: Unk_239e300's D1 is Unk_2399fa8's (0x71005de0d0,
// its vtable's slot 0), its D0 has it inline. Placeholder names: rename once
// the classes are known.
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"

class Unk_239a360 : public Unk_239a418 {
public:
    Unk_239a360();            // 0x71005e2180
    ~Unk_239a360() override;  // 0x71005e2ee0

    // Out of line: 0x71005de540.
    static const Unk_239a418_Type* Unk_GetType();

    // Its layout, as src/gflib3/Unk_5e2700_Task.h has it.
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
    bool field_170;
    bool field_171;
    u64 field_178;
    u64 field_180;
    u64 field_188;
};
PKMN_SIZE_ASSERT(Unk_239a360, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a360, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a360, field_188, 0x188);

// Unk_239a360's functions take its layout (Unk_239a360_Self).
nn::Result Unk_5e2750(Unk_239a360_Self* self);
void Unk_5e2830(Unk_239a360_Self* self);

// Frees the buffer: hands it back to its allocator with its size and
// alignment.
struct Unk_2399fa8_Deleter {
    void operator()(void* data) const {
        field_0->vf3(reinterpret_cast<u64>(data), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2399fa8_Deleter, 0x18);

class Unk_2399fa8 : public Unk_239a360 {
public:
    // Out of line: 0x71005e82b0.
    static const Unk_239a418_Type* Unk_GetType();

    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    std::unique_ptr<void, Unk_2399fa8_Deleter> field_190;
};
PKMN_SIZE_ASSERT(Unk_2399fa8, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);

// claims Unk_239e300
class Unk_239e300 : public Unk_2399fa8 {
public:
    Unk_239e300();

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399fa8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

private:
    Unk_239a360_Self* Task() { return reinterpret_cast<Unk_239a360_Self*>(this); }
};
PKMN_SIZE_ASSERT(Unk_239e300, 0x1b0);

// 0x7100637df0
Unk_239e300::Unk_239e300() {}

// 0x7100637e40
nn::Result Unk_239e300::vf7() {
    Unk_5e2750(Task());
    nn::Result result = vf8();
    Unk_5e2830(Task());
    return result;
}

// 0x71006381a0: the D0, and the thunks of the D1 and D0 for +0x48
// (0x7100638270, 0x71006382d0) and +0x50 (0x7100638410, 0x7100638470).

// 0x7100638200
// 0x7100638330
// 0x71006383a0
const Unk_239a418_Type* Unk_239e300::vf_type() {
    return Unk_GetType();
}
