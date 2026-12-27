// Scope: common
//
// What state follows each of an app's states (0x7101463b30), by the name of
// the one before.
#include "contents/common/next_state.h"

// The states that can follow.
class Unk_243df10;
class Unk_243e0c8;
class Unk_243e2b0;
class Unk_243e380;
class Unk_243e450;
class Unk_243e638;
class Unk_243e708;
class Unk_243ec00;
class Unk_243eda0;
class Unk_243f0f8;

class Unk_1466490_App;
// What follows the states that choose for themselves.
Unk_239a418_Ref<Unk_239a418> Unk_14645e0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1464820(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1464ac0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1464c80(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1464e40(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1465000(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_14651c0(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1465380(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1465540(Unk_1466490_App* app, Unk_23f43c8* state);
Unk_239a418_Ref<Unk_239a418> Unk_1465750(Unk_1466490_App* app, Unk_23f43c8* state);
Unk_239a418_Ref<Unk_239a418> Unk_14658c0(Unk_1466490_App* app, Unk_23f43c8* state);
Unk_239a418_Ref<Unk_239a418> Unk_1465c50(void* app);
Unk_239a418_Ref<Unk_239a418> Unk_1465d40(void* app);
Unk_239a418_Ref<Unk_239a418> Unk_1465e20(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1466040(Unk_1466490_App* app, Unk_23f43c8* state);
Unk_239a418_Ref<Unk_239a418> Unk_1466270(void* app, void* state);
Unk_239a418_Ref<Unk_239a418> Unk_1466490(Unk_1466490_App* app, Unk_23f43c8* state);
Unk_239a418_Ref<Unk_239a418> Unk_1466660(Unk_1466490_App* app, Unk_23f43c8* state);
Unk_239a418_Ref<Unk_239a418> Unk_1466830(void* app, void* state);

// 0x7101463b30
Unk_239a418_Ref<Unk_239a418> Unk_1463b30(Unk_NextState_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_243e380>(app);
    switch (Unk_5e20_Hash(state->field_70)) {
        case 0x80000580e0bfd517:
            return Unk_1464e40(app, state);
        case 0x85ab142ca0ccef6c:
            return Unk_Next<Unk_243e708>(app);
        case 0x8ed29bbe959153dc:
            return Unk_14645e0(app, state);
        case 0xa971b6566c343d25:
            return Unk_1465000(app, state);
        case 0xb237afcf50c04a71:
        case 0x51ca0797792019cc:
            return Unk_Next<Unk_243e0c8>(app);
        case 0xb69a7ad51a4685db:
            return Unk_1464c80(app, state);
        case 0xb862cfd47e8117d4:
            return Unk_Next<Unk_243e450>(app);
        case 0xd0a7009656a8b561:
            return Unk_1464820(app, state);
        case 0xe62a20b824a0ba92:
            return Unk_Next<Unk_243f0f8>(app);
        case 0xecc7a9ff3e5c0e8b:
            return Unk_1465e20(app, state);
        case 0xf17f176d72c492e7:
            return Unk_1466660(reinterpret_cast<Unk_1466490_App*>(app), state);
        case 0xfac8e2be417efbaa:
            return Unk_239a418_Ref<Unk_239a418>();
        case 0xbf7ec2e91cf2d92:
            return Unk_14658c0(reinterpret_cast<Unk_1466490_App*>(app), state);
        case 0x1401ce21505215f0:
            return Unk_Next<Unk_243e638>(app);
        case 0x29b227235d0f9fb1:
            return Unk_1466270(app, state);
        case 0x35cee3681ec5fe5d:
            return Unk_Next<Unk_243eda0>(app);
        case 0x3a72f98f908b967e:
            return Unk_1466830(app, state);
        case 0x3ea73ee3e3b4d029:
            return Unk_1465d40(app);
        case 0x3facd99960a2a8ab:
            return Unk_1465750(reinterpret_cast<Unk_1466490_App*>(app), state);
        case 0x447fe9e443b4bb2b:
            return Unk_1466040(reinterpret_cast<Unk_1466490_App*>(app), state);
        case 0x4c45f596c9e4e515:
            return Unk_1465540(reinterpret_cast<Unk_1466490_App*>(app), state);
        case 0x561ba27855614abf:
        case 0x5afe76e70ebbea7b:
            return Unk_Next<Unk_243df10>(app);
        case 0x5768c9d44c99a842:
            return Unk_1465380(app, state);
        case 0x5be31dbe6b915cfb:
        case 0x7e2b82cab75f8c94:
            return Unk_Next<Unk_243e2b0>(app);
        case 0x64bc40cbf94eda15:
            return Unk_1465c50(app);
        case 0x69c21411514edca9:
            return Unk_1464ac0(app, state);
        case 0x6ecfd1f381cae5d6:
            return Unk_Next<Unk_243ec00>(app);
        case 0x6eeb27b4a449577d:
            return Unk_1466490(reinterpret_cast<Unk_1466490_App*>(app), state);
        case 0x7db32563e90369a9:
            return Unk_14651c0(app, state);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
