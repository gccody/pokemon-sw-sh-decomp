// Scope: common
// The camp's cooking gets the state of its game (0x71011ded00): each player's tool is changed for
// the one of the step, the camera goes to where the step is seen from, and who runs the game is
// told. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    u8 _60[0x50];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_11ceb20;
struct Unk_11e7550;
struct Unk_241b710_Self;
class Unk_2420288;
class Unk_2420d88;
class Unk_2420e40;
class Unk_2421120;
class Unk_24205a8;
class Unk_2421ca8;
class Unk_2421900;
class Unk_2421b90 {
public:
    u8 _0[0x81];
    bool field_81;
    u8 _82[0x90 - 0x82];
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_90, 0x90);

// What moves the camera from one place to another.
class Unk_24206e8 {
public:
    void Unk_Start(float32x4_t from, float32x4_t to, f32 seconds, u32 curve) {
        field_204 = curve;
        field_210 = from;
        field_220 = to;
        field_230 = 0.0f;
        field_234 = seconds;
        field_200 = true;
    }
    // What's done when it's there.
    void Unk_Then(Unk_add740_Callable callable) {
        field_2c0.Unk_Replace(field_2c0.field_0.field_8, callable);
    }

    u8 _0[0x200];
    bool field_200;
    u32 field_204;
    float32x4_t field_210;
    float32x4_t field_220;
    f32 field_230;
    f32 field_234;
    u8 _238[0x2c0 - 0x238];
    Unk_add740_Callable field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_2c0, 0x2c0);

void* Unk_11c9150(void* owner, void* tag);
void* Unk_11c9430(void* owner, void* tag);
void* Unk_11c9710(void* owner, void* tag);
void Unk_112e3e0(void* self, bool enabled);
void Unk_11d2700(void* self, bool chosen);
void Unk_11ceb20_set(Unk_11ceb20* self, bool value);
void Unk_11e7550_call(Unk_11e7550* self, u32 value);
void Unk_11e7590(void* self);
void Unk_11e3ba0(void* scene);
void Unk_11e3c80(void* scene);
const float32x4_t& Unk_112ea00(Unk_241b710_Self* self);

// Where the camera goes from its owner's place, for each of the four players.
struct Unk_27ec3b0_Places {
    u8 _0[0x60];
    float32x4_t field_60;
    u8 _70[0xb0 - 0x70];
    float32x4_t field_b0[4];
    float32x4_t field_f0[4];
    float32x4_t field_130[4];
};
PKMN_OFFSET_ASSERT(Unk_27ec3b0_Places, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27ec3b0_Places, field_b0, 0xb0);
[[gnu::visibility("hidden")]] extern Unk_27ec3b0_Places Unk_27ec3b0;

// The functions of the three callables.
struct Unk_11e1eb0;
struct Unk_11e1eb0_arg1;
struct Unk_11e1ec0;
struct Unk_11e1ec0_arg1;
struct Unk_11e1f40;
struct Unk_11e1f40_arg1;
struct Unk_11e1f50;
struct Unk_11e1f50_arg1;
struct Unk_11e1f60_Menu;
struct Unk_11e26c0;
struct Unk_11e26c0_arg1;
struct Unk_11e26d0;
struct Unk_11e26d0_arg1;
#pragma GCC visibility push(hidden)
void Unk_11e1e10(void* bound);
void Unk_11e1ea0_update();
void Unk_11e1eb0_set(const Unk_11e1eb0* self, Unk_11e1eb0_arg1* value);
void Unk_11e1ec0_set(const Unk_11e1ec0* self, Unk_11e1ec0_arg1* value);
void Unk_11e1ed0(void* bound);
void Unk_11e1f30_update();
void Unk_11e1f40_set(const Unk_11e1f40* self, Unk_11e1f40_arg1* value);
void Unk_11e1f50_set(const Unk_11e1f50* self, Unk_11e1f50_arg1* value);
void Unk_11e1f60(Unk_11e1f60_Menu** bound);
void Unk_11e2510_update();
void Unk_11e26c0_set(const Unk_11e26c0* self, Unk_11e26c0_arg1* value);
void Unk_11e26d0_set(const Unk_11e26d0* self, Unk_11e26d0_arg1* value);
#pragma GCC visibility pop

// The game's state, as it's sent.
struct Unk_11ded00_State {
    u8 field_0[4];  // each player's tool
    u8 field_4;
    u8 field_5;  // the step
    u8 _6[0x15 - 0x6];
    bool field_15;
};
PKMN_SIZE_ASSERT(Unk_11ded00_State, 0x16);

class Unk_11ded00_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();

    void Unk_Tell(u64 what) {
        if (void* told = reinterpret_cast<void*>(field_520.field_0.field_0)) {
            const u64 value = what;
            reinterpret_cast<void (*)(void*, const u64*)>(told)(field_520.field_20, &value);
        }
    }

    u8 _8[0x68 - 0x8];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x3c0 - 0x70];
    s32 field_3c0;  // this console's player
    u8 _3c4[0x3f8 - 0x3c4];
    Unk_27771c8* field_3f8;  // the camera
    Unk_27771c8* field_400[4];
    Unk_27771c8* field_420[4];
    Unk_27771c8* field_440[4];
    Unk_27771c8* field_460;
    Unk_27771c8* field_468;
    Unk_27771c8* field_470;
    u8 _478[0x504 - 0x478];
    Unk_11ded00_State field_504;
    u8 _51a[0x520 - 0x51a];
    Unk_add740_Callable field_520;
};
PKMN_OFFSET_ASSERT(Unk_11ded00_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_11ded00_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_11ded00_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_11ded00_Self, field_520, 0x520);

template <class T>
inline T* Unk_11ded00_Find(Unk_27771c8* owner) {
    return Unk_59bee0(owner, Unk_59bee0_Tag<T>());
}
template <class T>
inline void* Unk_11ded00_Find(void* (*find)(void*, void*), Unk_27771c8* owner) {
    Unk_59bee0_Tag<T> tag;
    return find(owner, &tag);
}
inline Unk_27771c8* Unk_11ded00_OwnerOf(const Unk_239a418_Ref<Unk_239a418>& handle) {
    return Unk_DynamicCast<Unk_27771c8>(Unk_HandleObject(handle));
}

// 0x71011ded00
void Unk_11ded00(Unk_11ded00_Self* self, const Unk_11ded00_State* state) {
    Unk_11ded00_State& mine = self->field_504;
    if (!self->field_504.field_15 && state->field_15) {
        mine = *state;
        Unk_112e3e0(Unk_11ded00_Find<Unk_2421120>(self->field_470), false);
        self->vf34();
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (self->field_400[i] == nullptr || self->field_420[i] == nullptr ||
            self->field_440[i] == nullptr)
            continue;
        void* first = Unk_11ded00_Find<Unk_2420288>(Unk_11c9150, self->field_400[i]);
        void* second = Unk_11ded00_Find<Unk_2420d88>(Unk_11c9430, self->field_420[i]);
        void* third = Unk_11ded00_Find<Unk_2420e40>(Unk_11c9710, self->field_440[i]);
        switch (state->field_0[i]) {
            case 1:
                Unk_112e3e0(first, true);
                Unk_112e3e0(second, false);
                Unk_112e3e0(third, false);
                if (self->field_3c0 == i)
                    Unk_11d2700(first, true);
                break;
            case 2:
                Unk_112e3e0(second, true);
                Unk_112e3e0(first, false);
                Unk_112e3e0(third, false);
                if (self->field_3c0 == i)
                    Unk_11d2700(second, true);
                break;
            case 3:
                Unk_112e3e0(first, false);
                Unk_112e3e0(second, false);
                Unk_112e3e0(third, true);
                break;
        }
    }
    if (self->field_504.field_5 != state->field_5) {
        const float32x4_t from = self->field_3f8->field_b0;
        float32x4_t to = Unk_11ded00_OwnerOf(self->field_68)->field_b0;
        if (state->field_5 == 2) {
            const float32x4_t way = Unk_27ec3b0.field_f0[self->field_3c0];
            Unk_11ded00_Find<Unk_2421b90>(self->field_3f8)->field_81 = false;
            Unk_11ceb20_set(
                reinterpret_cast<Unk_11ceb20*>(Unk_11ded00_Find<Unk_24205a8>(self->field_460)),
                false);
            if (self->field_468 != nullptr) {
                Unk_11e7590(Unk_11ded00_Find<Unk_2421ca8>(self->field_468));
                Unk_112e3e0(Unk_11ded00_Find<Unk_2421ca8>(self->field_468), false);
            }
            Unk_11ded00_Find<Unk_24206e8>(self->field_3f8)
                ->Unk_Then(Unk_add740_Callable::Unk_Of(self, &Unk_11e1e10, &Unk_11e1ea0_update,
                                                       &Unk_11e1eb0_set, &Unk_11e1ec0_set));
            to = to + way;
        }
        if (state->field_5 == 1) {
            const float32x4_t way = Unk_27ec3b0.field_b0[self->field_3c0];
            Unk_11ded00_Find<Unk_24206e8>(self->field_3f8)
                ->Unk_Then(Unk_add740_Callable::Unk_Of(self, &Unk_11e1ed0, &Unk_11e1f30_update,
                                                       &Unk_11e1f40_set, &Unk_11e1f50_set));
            to = to + way;
            Unk_11ceb20_set(
                reinterpret_cast<Unk_11ceb20*>(Unk_11ded00_Find<Unk_24205a8>(self->field_460)),
                true);
            if (self->field_468 != nullptr)
                Unk_11e7550_call(
                    reinterpret_cast<Unk_11e7550*>(Unk_11ded00_Find<Unk_2421ca8>(self->field_468)),
                    0);
        }
        if (state->field_5 == 3) {
            const float32x4_t way = Unk_27ec3b0.field_130[self->field_3c0];
            Unk_2421b90* look = Unk_11ded00_Find<Unk_2421b90>(self->field_3f8);
            look->field_90 =
                Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) + Unk_27ec3b0.field_60;
            Unk_11ded00_Find<Unk_24206e8>(self->field_3f8)
                ->Unk_Then(Unk_add740_Callable::Unk_Of(self, &Unk_11e1f60, &Unk_11e2510_update,
                                                       &Unk_11e26c0_set, &Unk_11e26d0_set));
            to = to + way;
            Unk_11ceb20_set(
                reinterpret_cast<Unk_11ceb20*>(Unk_11ded00_Find<Unk_24205a8>(self->field_460)),
                false);
            if (self->field_468 != nullptr)
                Unk_112e3e0(Unk_11ded00_Find<Unk_2421ca8>(self->field_468), false);
        }
        Unk_11ded00_Find<Unk_24206e8>(self->field_3f8)->Unk_Start(from, to, 0.9f, 5);
        switch (self->field_504.field_5) {
            case 2:
                self->Unk_Tell(0x2f9445fa4ec2739a);
                break;
            case 1:
                self->Unk_Tell(0x3fc16126ede2be46);
                break;
        }
    }
    if (void* scene = Unk_11ded00_Find<Unk_2421900>(Unk_11ded00_OwnerOf(self->field_68))) {
        if (state->field_0[self->field_3c0] == 1)
            Unk_11e3ba0(scene);
        if (self->field_504.field_0[self->field_3c0] == 1 && state->field_0[self->field_3c0] != 1)
            Unk_11e3c80(scene);
    }
    mine = *state;
}
