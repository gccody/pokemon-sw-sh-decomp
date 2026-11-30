// Scope: common
//
// Unk_239bc48, the class on Unk_239b398 that loads a font file, and the
// object it loads it into, Unk_239bd10 (Unk_601700.h): Unk_239bc48's
// constructor, slots 7 and 9 and destructors, the callback that registers the
// font's texture, and Unk_239bd10's Unk_New::Create and destructors.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_601700.h"
#include "gflib3/Unk_New.h"
#include "nx_middleware/font/Unk_177baf0.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/Unk_5faec0.h"

// The device.
extern Unk_1791080_Device Unk_2773708;

// 0x71005fe100: a descriptor slot for `texture` (src/unsorted/leaf).
Unk_5faec0_Ref<Unk_601d60_Slot> Unk_5fe100_call(void* texture);

// 0x7100602010 (src/unsorted/leaf): the callback that unregisters the
// texture, Unk_601d60's counterpart (it drops the object's slot, +0x180).
struct Unk_602010_arg2;
void Unk_602010_call(void*, u32, Unk_602010_arg2* arg2);

// 0x7100601700
Unk_239bc48::Unk_239bc48() {}

// 0x7100601d60: registers the font's texture: a descriptor slot for it, kept in
// the object (`arg`), whose index goes to `slot`.
bool Unk_601d60(s64* slot, const void* texture, void* arg) {
    Unk_239bd10* object = static_cast<Unk_239bd10*>(arg);
    object->field_180 = Unk_5fe100_call(const_cast<void*>(texture));
    *slot = object->field_180->field_58;
    return true;
}

// Unk_239b398's slot 7 (0x71005fb0a0, src/unsorted/Unk_5faec0.cpp), which
// Unk_239bc48's inlines: its result comes zero-extended from the inlined
// return, before the font is set up.
static nn::Result Unk_601740_Load(Unk_239b398_Self* self) {
    self->field_190 = self->vf9();
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    return result;
}

// 0x7100601740: Unk_239bc48's slot 7.
nn::Result Unk_601740(Unk_239bc48_Self* self) {
    nn::Result result = Unk_601740_Load(self);
    Unk_239bd10* object = self->field_198.m_ptr;
    object->field_78.Unk_177bbf0(reinterpret_cast<u64>(&Unk_2773708), object->field_58.get(), 0, 0,
                                 0);
    object->field_78.Unk_177c0f0(reinterpret_cast<Unk_246a5b8::Callback>(Unk_601d60), object);
    return result;
}

// 0x7100601810: Unk_239bc48's slot 9.
Unk_239b460_Ref Unk_601810(Unk_239bc48_Self* self) {
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    self->field_198 = Unk_239bd10_Ref(Unk_New().Create<Unk_239bd10>(allocator));
    return self->field_198;
}

// NON_MATCHING: the original inlines Unk_239b398's destructor (its vtable
// stored, field_190 dropped, then Unk_239a360's called); Unk_5faec0.h
// declares it out of line, so this tail-calls it. Making it `{}` in the class
// (and dropping its definition from Unk_5faec0.cpp) matches all six.
// 0x71006018b0 (D2), 0x7100601940 (D0), thunks 0x7100601a40/0x7100601ad0 (+0x48)
// and 0x7100601c40/0x7100601cd0 (+0x50).
Unk_239bc48::~Unk_239bc48() {}

// 0x71006019d0, thunks 0x7100601b60 (+0x48) and 0x7100601bd0 (+0x50).
const Unk_239a418_Type* Unk_239bc48::vf_type() {
    return Unk_GetType();
}

// NON_MATCHING: D2 only: the original tail-calls Unk_239b130's destructor
// (0x71005f71b0) after Unk_239b460's inlined one, the class between
// Unk_239a4c0 and Unk_239b460 that Unk_5faec0.h doesn't declare yet; here the
// bases' destructors are all inline and it returns.
// 0x7100601f10 (D2), 0x7100601fe0 (D0), thunks 0x7100601ff0/0x7100602000 (+0x48).
Unk_239bd10::~Unk_239bd10() {
    field_78.Unk_177c120(reinterpret_cast<Unk_246a5b8::Callback>(Unk_602010_call), this);
    field_78.Unk_177bbb0(reinterpret_cast<u64>(&Unk_2773708));
    field_78.vf3(reinterpret_cast<u64>(&Unk_2773708));
}
