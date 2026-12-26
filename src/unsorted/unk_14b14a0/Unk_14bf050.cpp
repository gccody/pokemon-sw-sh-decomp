// Scope: common
//
// Runs the steps of a UI scene one after the other: a table gives the order, each step's function
// says when it's done (1), and then the next one starts from its beginning. Placeholder names:
// rename once the class is known.
#include <types.h>

struct Unk_14bfe80_Self;
struct Unk_14c33b0;
u32 Unk_14bfe80(Unk_14bfe80_Self*);
u32 Unk_14bfff0(void*);
u32 Unk_14c0080(void*);
u32 Unk_14c02f0(void*);
u32 Unk_14c0340(void*);
u32 Unk_14c0680(void*, void*);
u32 Unk_14c0760(void*);
u32 Unk_14c0be0(void*);
u32 Unk_14c0c50(void*, void*);
u32 Unk_14c0d30(void*, void*);
struct Unk_14c2ba0_Self;
struct Unk_14c2ba0_State;
u32 Unk_14c0dd0(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
u32 Unk_14c0f50(void*);
u32 Unk_14c0fb0(void*, void*);
u32 Unk_14c1660(void*);
u32 Unk_14c1770(void*);
u32 Unk_14c1830(void*);
u32 Unk_14c1860(void*, void*);
u32 Unk_14c1b80(void*);
u32 Unk_14c1be0(void*, void*);
u32 Unk_14c1d70(void*, void*);
u32 Unk_14c1e10(void*);
u32 Unk_14c1eb0(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
u32 Unk_14c2050(void*);
u32 Unk_14c2090(void*, void*);
u32 Unk_14c21a0(void*, void*);
u32 Unk_14c22b0(void*, void*);
u32 Unk_14c23c0(void*, void*);
u32 Unk_14c2650(void*, void*);
u32 Unk_14c27b0(void*, void*);
u32 Unk_14c2880(void*, void*);
u32 Unk_14c2940(void*, void*);
u32 Unk_14c29e0(void*, void*);
u32 Unk_14c2b10(void*, void*);
u32 Unk_14c2ba0(void*);
u32 Unk_14c2c40(void*);
u32 Unk_14c2cd0(void*, void*);
u32 Unk_14c2d60(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
u32 Unk_14c2ed0(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
u32 Unk_14c3100(void*);
u32 Unk_14c3020(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
u32 Unk_14c3130(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
u32 Unk_14c32c0(void*);
u32 Unk_14c32f0(void*);
u32 Unk_14c33b0_call(Unk_14c33b0 const*);

// Which step it's at, and where in it.
struct Unk_14bf050_Step {
    u8 field_0;
    u8 field_1;
};
struct Unk_14bf050_Self {
    u8 _0[0x660];
    Unk_14bf050_Step field_660;
};
using Unk_14bf050_Function = u32 (*)(Unk_14bf050_Self* self, Unk_14bf050_Step* step);

// The steps, in order.
extern const u32 Unk_1f36130[] __attribute__((visibility("hidden")));

// 0x71014bf050
u32 Unk_14bf050(void* a0) {
    Unk_14bf050_Self* self = static_cast<Unk_14bf050_Self*>(a0);
    while (true) {
        Unk_14bf050_Function function;
        switch (Unk_1f36130[self->field_660.field_0]) {
            case 0:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14bfe80);
                break;
            case 1:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14bfff0);
                break;
            case 2:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0080);
                break;
            case 3:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c02f0);
                break;
            case 4:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0340);
                break;
            case 5:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0680);
                break;
            case 6:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0760);
                break;
            case 7:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0be0);
                break;
            case 8:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0c50);
                break;
            case 9:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0d30);
                break;
            case 10:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0dd0);
                break;
            case 11:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0f50);
                break;
            case 12:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c0fb0);
                break;
            case 13:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1660);
                break;
            case 14:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1770);
                break;
            case 15:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1830);
                break;
            case 16:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1860);
                break;
            case 17:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1b80);
                break;
            case 18:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1be0);
                break;
            case 19:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1d70);
                break;
            case 20:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1e10);
                break;
            case 21:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c1eb0);
                break;
            case 22:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2050);
                break;
            case 23:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2090);
                break;
            case 24:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c21a0);
                break;
            case 25:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c22b0);
                break;
            case 26:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c23c0);
                break;
            case 27:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2650);
                break;
            case 28:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c27b0);
                break;
            case 29:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2880);
                break;
            case 30:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2940);
                break;
            case 31:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c29e0);
                break;
            case 32:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2b10);
                break;
            case 33:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2ba0);
                break;
            case 34:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2c40);
                break;
            case 35:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2cd0);
                break;
            case 37:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2d60);
                break;
            case 38:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c2ed0);
                break;
            case 39:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c3100);
                break;
            case 40:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c3020);
                break;
            case 41:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c3130);
                break;
            case 42:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c32c0);
                break;
            case 43:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c32f0);
                break;
            case 44:
                function = reinterpret_cast<Unk_14bf050_Function>(&Unk_14c33b0_call);
                break;
            default:
                return 1;
        }
        if (function(self, &self->field_660) != 1)
            return 0;
        self->field_660.field_0++;
        self->field_660.field_1 = 0;
    }
}
