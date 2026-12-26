// Scope: common
//
// Runs the steps of a UI scene one after the other: a table gives the order, each step's function
// says when it's done (1), and then the next one starts from its beginning. Placeholder names:
// rename once the class is known.
#include <string.h>

#include <types.h>

#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_add740_Callable.h"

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
struct Unk_14c1860_Self;
struct Unk_14c1860_Step;
u32 Unk_14c1860(Unk_14c1860_Self*, Unk_14c1860_Step*);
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

// The four functions of a callable that holds a member function and an object.
void Unk_14c33d0_call(struct Unk_14c33d0_Bound* bound, const u64* arg1);
void Unk_14c33f0_update();
void Unk_14c3400_set(const struct Unk_14c3400* from, void* to);
void Unk_14c3420_set(const struct Unk_14c3420* from, void* to);

// Which step it's at, and where in it.
struct Unk_14bf050_Step {
    void Next() {
        field_0++;
        field_1 = 0;
    }

    u8 field_0;
    u8 field_1;
};

// What the scene is asked, or answers.
struct Unk_14bf050_Request {
    struct Data {
        Data() { memset(this, 0, sizeof(*this)); }

        u8 _0[0x38];
        Unk_b6f8c0 field_38;
        u8 _c8[0x100];
    };

    Unk_14bf050_Request() : field_0(0) {}

    u32 field_0;  // its kind
    alignas(8) Data field_8;
};
PKMN_SIZE_ASSERT(Unk_14bf050_Request, 0x1d0);

struct Unk_14bf050_Self {
    u8 _0[0x1e8];
    u32 field_1e8;
    u8 _1ec[0x1cc];
    Unk_14bf050_Request field_3b8;
    u8 _588[0xd8];
    Unk_14bf050_Step field_660;
    u8 _662[0x2];
    Unk_14bf050_Step field_664;  // the same for a request
    u8 _666[0x6];
    u32 field_66c;
    bool field_670;
};
PKMN_OFFSET_ASSERT(Unk_14bf050_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14bf050_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_14bf050_Self, field_664, 0x664);
PKMN_OFFSET_ASSERT(Unk_14bf050_Self, field_670, 0x670);
using Unk_14bf050_Function = u32 (*)(Unk_14bf050_Self* self, Unk_14bf050_Step* step);

// The steps, in order: the scene's own, and those of the two kinds of requests.
extern const u32 Unk_1f36130[12] __attribute__((visibility("hidden")));
extern const u32 Unk_1f36160[20] __attribute__((visibility("hidden")));
extern const u32 Unk_1f361b0[22] __attribute__((visibility("hidden")));

namespace {
template <class T>
inline Unk_14bf050_Function Unk_Of(T* function) {
    return reinterpret_cast<Unk_14bf050_Function>(function);
}
// The function of that step, or null.
inline Unk_14bf050_Function Unk_FunctionOf(u32 step) {
    switch (step) {
        case 0:
            return Unk_Of(&Unk_14bfe80);
        case 1:
            return Unk_Of(&Unk_14bfff0);
        case 2:
            return Unk_Of(&Unk_14c0080);
        case 3:
            return Unk_Of(&Unk_14c02f0);
        case 4:
            return Unk_Of(&Unk_14c0340);
        case 5:
            return Unk_Of(&Unk_14c0680);
        case 6:
            return Unk_Of(&Unk_14c0760);
        case 7:
            return Unk_Of(&Unk_14c0be0);
        case 8:
            return Unk_Of(&Unk_14c0c50);
        case 9:
            return Unk_Of(&Unk_14c0d30);
        case 10:
            return Unk_Of(&Unk_14c0dd0);
        case 11:
            return Unk_Of(&Unk_14c0f50);
        case 12:
            return Unk_Of(&Unk_14c0fb0);
        case 13:
            return Unk_Of(&Unk_14c1660);
        case 14:
            return Unk_Of(&Unk_14c1770);
        case 15:
            return Unk_Of(&Unk_14c1830);
        case 16:
            return Unk_Of(&Unk_14c1860);
        case 17:
            return Unk_Of(&Unk_14c1b80);
        case 18:
            return Unk_Of(&Unk_14c1be0);
        case 19:
            return Unk_Of(&Unk_14c1d70);
        case 20:
            return Unk_Of(&Unk_14c1e10);
        case 21:
            return Unk_Of(&Unk_14c1eb0);
        case 22:
            return Unk_Of(&Unk_14c2050);
        case 23:
            return Unk_Of(&Unk_14c2090);
        case 24:
            return Unk_Of(&Unk_14c21a0);
        case 25:
            return Unk_Of(&Unk_14c22b0);
        case 26:
            return Unk_Of(&Unk_14c23c0);
        case 27:
            return Unk_Of(&Unk_14c2650);
        case 28:
            return Unk_Of(&Unk_14c27b0);
        case 29:
            return Unk_Of(&Unk_14c2880);
        case 30:
            return Unk_Of(&Unk_14c2940);
        case 31:
            return Unk_Of(&Unk_14c29e0);
        case 32:
            return Unk_Of(&Unk_14c2b10);
        case 33:
            return Unk_Of(&Unk_14c2ba0);
        case 34:
            return Unk_Of(&Unk_14c2c40);
        case 35:
            return Unk_Of(&Unk_14c2cd0);
        case 37:
            return Unk_Of(&Unk_14c2d60);
        case 38:
            return Unk_Of(&Unk_14c2ed0);
        case 39:
            return Unk_Of(&Unk_14c3100);
        case 40:
            return Unk_Of(&Unk_14c3020);
        case 41:
            return Unk_Of(&Unk_14c3130);
        case 42:
            return Unk_Of(&Unk_14c32c0);
        case 43:
            return Unk_Of(&Unk_14c32f0);
        case 44:
            return Unk_Of(&Unk_14c33b0_call);
    }
    return nullptr;
}
}  // namespace

// 0x71014bf050
u32 Unk_14bf050(void* a0) {
    Unk_14bf050_Self* self = static_cast<Unk_14bf050_Self*>(a0);
    while (true) {
        Unk_14bf050_Function function = Unk_FunctionOf(Unk_1f36130[self->field_660.field_0]);
        if (function == nullptr)
            return 1;
        if (function(self, &self->field_660) != 1)
            return 0;
        self->field_660.Next();
    }
}

namespace {
// The function of that step, bound to the scene, or none.
inline Unk_add740_Callable Unk_CallableOf(Unk_14bf050_Self* self, u32 step) {
    Unk_add740_Callable callable(nullptr);
    if (Unk_14bf050_Function function = Unk_FunctionOf(step))
        callable.Unk_Hold(callable.field_20, self, function, &Unk_14c33d0_call, &Unk_14c33f0_update,
                          &Unk_14c3400_set, &Unk_14c3420_set);
    return callable;
}
// The step it's at for a request: that of waiting when there's none.
inline u32 Unk_StepOf(const Unk_14bf050_Self* self) {
    u8 index = self->field_664.field_0;
    switch (self->field_3b8.field_0) {
        case 0:
            return 20;
        case 1:
            return Unk_1f36160[index];
        case 2:
            return Unk_1f361b0[index];
    }
    return 45;
}
inline u32 Unk_Call(const Unk_add740_Callable& callable, Unk_14bf050_Step* step) {
    const Unk_add740_Callable::Bound* bound =
        reinterpret_cast<const Unk_add740_Callable::Bound*>(callable.field_20);
    return reinterpret_cast<Unk_14bf050_Function>(bound->field_8)(
        static_cast<Unk_14bf050_Self*>(bound->field_0), step);
}
}  // namespace

// Takes a request's steps one after the other, until one isn't done or there are none left.
// 0x71014c4340
void Unk_14c4340(Unk_14bf050_Self* self) {
    u32 step = Unk_StepOf(self);
    Unk_add740_Callable callable = Unk_CallableOf(self, step);
    if (callable.field_0) {
        switch (Unk_Call(callable, &self->field_664)) {
            case 1:
                self->field_664.Next();
            case 2:
                Unk_14c4340(self);
        }
    } else {
        if (self->field_1e8 == 0)
            self->field_670 = false;
        self->field_66c = 0;
        self->field_664 = {};
        self->field_3b8 = Unk_14bf050_Request();
    }
}
