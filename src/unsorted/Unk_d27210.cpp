// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_b33500_Self : public Unk_239a418 {};

// What Unk_d4db40's player gives.
struct Unk_d27210_Target {
    Unk_239a418_Ref<Unk_239a418> field_0;
};

extern const f32 Unk_1f269f8;

void Unk_b96c70(Unk_239a418_Ref<Unk_b33500_Self> system,
                Unk_239a418_Ref<Unk_239a418> object,
                f32 value);

inline void Unk_Given(const Unk_239a418_Ref<Unk_b33500_Self>& system,
                      const Unk_d27210_Target& target,
                      f32 value) {
    Unk_b96c70(system, target.field_0, value);
}

// 0x7100d27210
void Unk_d27210(f32 value, Unk_239a418_Ref<Unk_b33500_Self> system, Unk_d27210_Target target) {
    if (value > 0.0f)
        Unk_Given(system, target, value);
    else
        Unk_b96c70(system, target.field_0, Unk_1f269f8);
}
