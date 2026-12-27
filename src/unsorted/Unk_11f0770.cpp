// Scope: common
// Starts a camp screen's next step once its demo is over: fades to white when the demo asks for it,
// tells the shown objects, then sets the screen's handler. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"

struct Unk_bc64e0;
bool Unk_bc64e0_call(const Unk_bc64e0* self, u64 name);
void Unk_bc64a0(void*, u64 name);
bool Unk_c1bce0(u64 object);
void Unk_c79200(void* object, void* visit);
void Unk_11efc30(void*, u32);
// The shown objects (as in src/field/content/Unk_ce3810.cpp).
struct Unk_27d6160_Object;
extern Unk_27d6160_Object* Unk_27d6160;
// The fade.
extern u64 Unk_24ba638;
void Unk_c44410(u64 fade, u32 index, u32 kind, u64 from, u64 color, u32 frames, bool a6, bool a7);

// The functions of the two callables.
struct Unk_11f1b30;
struct Unk_11f1b30_arg1;
struct Unk_11f1b40;
struct Unk_11f1b40_arg1;
struct Unk_11f1ba0;
struct Unk_11f1ba0_arg1;
struct Unk_11f1bb0;
struct Unk_11f1bb0_arg1;
#pragma GCC visibility push(hidden)
void Unk_11f1a70(void*);
void Unk_11f1b20_update();
void Unk_11f1b30_set(const Unk_11f1b30*, Unk_11f1b30_arg1*);
void Unk_11f1b40_set(const Unk_11f1b40*, Unk_11f1b40_arg1*);
void Unk_11f1b50(void*, u64, void*);
void Unk_11f1b90_update();
void Unk_11f1ba0_set(const Unk_11f1ba0*, Unk_11f1ba0_arg1*);
void Unk_11f1bb0_set(const Unk_11f1bb0*, Unk_11f1bb0_arg1*);
#pragma GCC visibility pop

extern void* Unk_27ec550;

namespace {

class Unk_11f0770_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};

struct Unk_11f0770_Objects {
    u8 _0[0x100];
    Unk_11f0770_Object** field_100;
    size_t field_108;

    Unk_11f0770_Object** begin() { return field_100; }
    Unk_11f0770_Object** end() { return field_100 + field_108; }
};
PKMN_OFFSET_ASSERT(Unk_11f0770_Objects, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11f0770_Objects, field_108, 0x108);

struct Unk_11f0770_Demo {
    u8 _0[0x508];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_11f0770_Demo, field_508, 0x508);

// A callable that is a member.
struct Unk_11f0770_Callable {
    struct Functions {
        u64 field_0;
        void (*field_8)(void*);
        u64 field_10;
        u64 field_18;
    };

    // Drops the function (word by word).
    void Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = 0;
            field_0.field_8 = nullptr;
            field_0.field_0 = 0;
            destroy(field_20);
        }
    }
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    void Set(Call call, Destroy destroy, Copy copy, Move move, const T& captures) {
        if (void (*old)(void*) = field_0.field_8) {
            field_0 = Functions();
            old(field_20);
        }
        new (field_20) T(captures);
        field_0.field_0 = reinterpret_cast<u64>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_0.field_10 = reinterpret_cast<u64>(copy);
        field_0.field_18 = reinterpret_cast<u64>(move);
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_11f0770_Callable, 0x80);

struct Unk_11f0770_Self {
    u8 _0[0x8e0];
    Unk_11f0770_Callable field_8e0;
    Unk_11f0770_Callable field_960;
    u8 _9e0[0xf18 - 0x9e0];
    Unk_11f0770_Demo* field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f0770_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_11f0770_Self, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_11f0770_Self, field_f18, 0xf18);

inline void Unk_11f0770_Visit(Unk_11f0770_Object* object, const Unk_Captures<bool*>& captures) {
    Unk_23c4ef0_Callable visit(&Unk_11f1b50, &Unk_11f1b90_update, &Unk_11f1ba0_set,
                               &Unk_11f1bb0_set, Unk_Captures<bool*>(captures));
    Unk_c79200(object, &visit);
}

// Tells each shown object.
inline void Unk_11f0770_Tell(bool value) {
    for (Unk_11f0770_Object* const& object : *reinterpret_cast<Unk_11f0770_Objects*>(Unk_27d6160)) {
        if (!object->vf8())
            Unk_11f0770_Visit(object, Unk_Captures<bool*>{&value});
    }
}

}  // namespace

// 0x71011f0770
void Unk_11f0770(void* a0) {
    Unk_11f0770_Self* self = static_cast<Unk_11f0770_Self*>(a0);
    if (self->field_f18 != nullptr &&
        Unk_bc64e0_call(static_cast<const Unk_bc64e0*>(self->field_f18->field_508),
                        0x9035f878ddf73263)) {
        const u64 from[2] = {};
        const float32x4_t color = {255.0f, 255.0f, 255.0f, 255.0f};
        Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(from), reinterpret_cast<u64>(&color), 4,
                   false, false);
        Unk_bc64a0(self->field_f18->field_508, 0x9035f878ddf73263);
    }
    if (Unk_c1bce0(reinterpret_cast<u64>(self->field_f18))) {
        Unk_11f0770_Tell(true);
        self->field_960.Reset();
        self->field_8e0.Set(&Unk_11f1a70, &Unk_11f1b20_update, &Unk_11f1b30_set, &Unk_11f1b40_set,
                            Unk_Captures<Unk_11f0770_Self*>{self});
        Unk_11efc30(self, 1);
    }
}

// 0x71011f0960
// Whether it's still busy: a demo, one of its steps, or the shared stage.
// NON_MATCHING: the original tests field_8e0 on its own; here the last two tests are folded.
bool Unk_11f0960(const void* a0) {
    const Unk_11f0770_Self* self = static_cast<const Unk_11f0770_Self*>(a0);
    const bool idle = !(self->field_f18 != nullptr) && !(self->field_960.field_0.field_0 != 0) &&
                      !(self->field_8e0.field_0.field_0 != 0);
    if (idle)
        return Unk_27ec550 != nullptr;
    return true;
}
