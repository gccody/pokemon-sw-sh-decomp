#pragma once
// The battle scene's environments and what they're drawn with. Placeholder names: rename once the
// classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "unsorted/Unk_68ac20.h"

void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);
Unk_ed32d0_Settings Unk_954590(void*);

struct Unk_ed32d0_Env : Unk_239a418 {
    const Unk_ed32d0_Settings& Get() {
        return *static_cast<const Unk_ed32d0_Settings*>(Unk_ed32d0(this));
    }
    void Set(const Unk_ed32d0_Settings& settings) {
        Unk_ed3290(this, const_cast<Unk_ed32d0_Settings*>(&settings));
    }
};
// One of the scene's environments: the first, or the second one.
inline Unk_239a418_Ref<Unk_ed32d0_Env> Unk_23c4ef0_Env(Unk_23c4ef0_Owner* owner, bool second) {
    if (second)
        return owner->field_400;
    return owner->field_3f8;
}

// The factories of the changes made over a number of frames.
struct Unk_New {
    Unk_239a418* Unk_a65340(void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a69760(void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a699a0(void*, void*, void*, void*, void*, void*, void*, u64, u64);
    Unk_239a418* Unk_a69c10(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64);
    Unk_239a418* Unk_a69e90(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64);
    Unk_239a418* Unk_a6a880(void*, void*, void*, void*, void*, void*, void*, u64);
    Unk_239a418* Unk_a6a9c0(void*, void*, void*, void*, void*, void*, void*, u64);
    Unk_239a418* Unk_a6a3c0(void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64);
    Unk_239a418* Unk_a6b7b0(void*, void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a6acf0(void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a6af30(void*, void*, void*, void*, void*, void*);
};
Unk_239a418* Unk_a6b270(void*, void*, void*, void*, void*, void*);
Unk_239a418* Unk_a6b520(void*, void*, void*, void*, void*, void*);
// The object two of the factories get instead of an Unk_New.
struct Unk_a6b270_New {
    void* field_0;
};
Unk_239a418* Unk_a6a640(void*, void*, void*, void*, void*, void*, void*);

// The address of a temporary, for the factories that take every argument by reference.
template <class T>
inline void* Unk_Address(T&& value) {
    return &value;
}
