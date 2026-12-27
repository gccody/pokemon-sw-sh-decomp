// Scope: common
//
// The match's data of a state, one function per kind of data: what the app's third reference leads
// to has a handle for each of them. Placeholder names: rename once the classes are known.
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

struct Unk_abc650;
Unk_abc650* Unk_ac4880(void* ref);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcc20(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcc70(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abccc0(const Unk_abc650* self);

const Unk_239a418_Type* Unk_afa5a0();
const Unk_239a418_Type* Unk_b00b20();

struct Unk_abb7d0 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};
struct Unk_ab97c0 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b00b20(); }
};
class Unk_23c8808 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What the app's third reference leads to.
static inline Unk_abc650* Unk_af7320_Owner(Unk_23f43c8* state) {
    Unk_23cd4a8* app = Unk_b2a070_App(state);
    if (app == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_239a418_Handle> ref = app->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// NON_MATCHING: block layout, as 0x7100b16b50 (Unk_b16c90.cpp). The original's early exits have a
// return of their own (`mov x0, xzr`); here they share the block that clears x19.
// 0x7100af7320
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state) {
    const Unk_abc650* owner = Unk_af7320_Owner(state);
    if (owner == nullptr)
        return nullptr;
    return Unk_b2a070_As<Unk_abb7d0>(Unk_abcc70(owner).Get());
}

// NON_MATCHING: block layout, as 0x7100b16b50 (Unk_b16c90.cpp). The original's early exits have a
// return of their own (`mov x0, xzr`); here they share the block that clears x19.
// 0x7100afc380
Unk_ab97c0* Unk_afc380(Unk_23f43c8* state) {
    const Unk_abc650* owner = Unk_af7320_Owner(state);
    if (owner == nullptr)
        return nullptr;
    return Unk_b2a070_As<Unk_ab97c0>(Unk_abcc20(owner).Get());
}

// NON_MATCHING: block layout, as 0x7100b16b50 (Unk_b16c90.cpp). The original's early exits have a
// return of their own (`mov x0, xzr`); here they share the block that clears x19.
// 0x7100b0acb0
void* Unk_b0acb0(void* state) {
    const Unk_abc650* owner = Unk_af7320_Owner(static_cast<Unk_23f43c8*>(state));
    if (owner == nullptr)
        return nullptr;
    return Unk_b2a070_As<Unk_23c8808>(Unk_abccc0(owner).Get());
}
