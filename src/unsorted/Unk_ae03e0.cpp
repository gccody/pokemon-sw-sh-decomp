// Scope: common
//
// Unk_23ca2e0 (src/unsorted/Unk_adfc90.h): its slots 15, 18 and 19 and its
// destructor, the key function: its vtable and the destructors' thunks are
// emitted here. Then the call of the callable it puts in its first slot's
// entry (the member function bound to the object).
//
// Its slot 15 takes the layout Unk_23f4660's header declares no argument for,
// so it's written as a free function over the object (as the mystery gift
// views', src/unsorted/Unk_f67230.h). Placeholder names: rename once the
// classes are known.
#include <utility>

#include "unsorted/Unk_adfc90.h"

struct Unk_ace0e0;
void Unk_ace0e0_call(Unk_ace0e0* self);

u32 Unk_eb6530(void*);

// 0x7100ae03e0 (slot 15)
void Unk_ae03e0(Unk_23ca2e0*, Unk_ae03e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_matchmake_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_matchmake_00_lyt.bin"));
    layout->field_64 = 6;
    layout->field_70 = 6;
}

// 0x7100ae05c0
u32 Unk_23ca2e0::vf18() {
    return ~Unk_eb6530(this) & 1;
}

// 0x7100ae05e0
void Unk_23ca2e0::vf19() {
    if (field_630->field_58 & 1)
        Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(this));
}

// 0x7100ae0600 (D2), 0x7100ae06a0 (D0), thunks 0x7100ae07f0/0x7100ae0890
// (+0x48) and 0x7100ae0a90/0x7100ae0b30 (+0x50)
Unk_23ca2e0::~Unk_23ca2e0() {}

// What the callable keeps in its storage: a member function of the object's
// and the object.
struct Unk_ae0bd0_Bound {
    bool (Unk_23c9470::*function)(u32 kind, Unk_239a418_Ref<Unk_239a418> object);
    Unk_23ca2e0* object;
};
static_assert(sizeof(Unk_ae0bd0_Bound) == 0x18, "Unk_ae0bd0_Bound");

// 0x7100ae0bd0
bool Unk_ae0bd0(const Unk_ae0bd0_Bound* self,
                const u32& kind,
                Unk_239a418_Ref<Unk_239a418>&& object) {
    return (self->object->*self->function)(kind, std::move(object));
}
