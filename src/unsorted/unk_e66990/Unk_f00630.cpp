// Scope: common
//
// What state follows each of an app's states (0x7100f00630), by the name of
// the one before.
#include "contents/common/next_state.h"

// The states that can follow.
class Unk_23fa6c0;
class Unk_23faa00;
class Unk_23f9d90;
class Unk_23f9e60;
class Unk_23fa340;
class Unk_23fa5f0;
class Unk_23fa790;
class Unk_23fa860;
class Unk_23fa930;
class Unk_23faad0;
class Unk_23faba0;

// What follows the states that choose for themselves.
Unk_239a418_Ref<Unk_239a418> Unk_f00d60(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_f00f20(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_f010e0(void* app, void* state);

// 0x7100f00630
Unk_239a418_Ref<Unk_239a418> Unk_f00630(Unk_NextState_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_23fa860>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x84c7241cf87a4d74:
            return Unk_Next<Unk_23faba0>(app);
        case 0xa3d468beb1937441:
        case 0x233954ad84f0802e:
            return Unk_Next<Unk_23fa6c0>(app);
        case 0xb39b2bce9e264a18:
            return Unk_f010e0(app, state);
        case 0xbc0e2ddbce749a8a:
        case 0x23404aad84f68dde:
            return Unk_Next<Unk_23fa930>(app);
        case 0xc3904c9285021ea1:
            return Unk_Next<Unk_23f9d90>(app);
        case 0xc9cba7e9aa554829:
            return Unk_f00f20(app, state);
        case 0xd3fbb81ffa9bf1db:
            return Unk_Next<Unk_23faa00>(app);
        case 0xda1b94591fc59dee:
        case 0xf3b754630f18464e:
            return Unk_Next<Unk_23fa5f0>(app);
        case 0xda2c80591fd3ef25:
            return Unk_Next<Unk_23fa340>(app);
        case 0xeab580e02bad1175:
            return Unk_Next<Unk_23f9e60>(app);
        case 0xedbb4ddd5ebb9dd:
            return Unk_Next<Unk_23faad0>(app);
        case 0x248cc14713fc0e57:
            return Unk_Next<Unk_23fa790>(app);
        case 0x46e1f48a75345b30:
            return Unk_f00d60(app, state);
        case 0x5799e592d9144073:
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
