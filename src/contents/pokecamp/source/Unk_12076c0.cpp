// Scope: common
// Counts a minute of a camp's game down, and tells who shows it (0x71012076c0). Placeholder names:
// rename once the class is known.
#include <algorithm>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_23d4470.h"

struct Unk_27d1078 {
    static const Unk_239a418_Type* Unk_GetType();
};

// What is shown: how many seconds are left (+0x2c0).
struct Unk_12076c0_View {
    u8 _0[0x2c0];
    s32 field_2c0;
    u8 _2c4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_12076c0_View, field_2c0, 0x2c0);
PKMN_SIZE_ASSERT(Unk_12076c0_View, 0x2d0);

// The object that keeps it (its type is 0x71027ecda0).
class Unk_27ecda0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }

    u8 _60[0x30];
    Unk_12076c0_View field_90;
};
PKMN_OFFSET_ASSERT(Unk_27ecda0, field_90, 0x90);

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);

struct Unk_12076c0_Self {
    // The camp, which has to be there.
    Unk_241cb78& Unk_GetCamp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(field_68->field_60);
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* wanted = Unk_241cb78::Unk_GetType();
        while (type != wanted)
            type = type->field_0;
        return static_cast<Unk_241cb78&>(static_cast<Unk_239a418&>(*object));
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x8];
    u8 field_78[0x18];
    Unk_239a418_Handle* field_90;
    u8 _98[0x608];
    Unk_23d4470_Callable field_6a0;  // called once, when the minute is over
    u8 _720[0x268];
    s64 field_988;  // when it was counted last
    s64 field_990;  // how long ago that was
    bool field_998;
    u8 _999[0x7];
    f64 field_9a0;  // the seconds so far
    f64 field_9a8;  // how fast they pass
    s32 field_9b0;  // the seconds shown, to 60
};
PKMN_OFFSET_ASSERT(Unk_12076c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12076c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12076c0_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_12076c0_Self, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_12076c0_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_12076c0_Self, field_9b0, 0x9b0);

void Unk_1207b30(void* self, void* view);

// The four functions of a callable that holds a number.
void Unk_126cb10(void* captures, void* out);
void Unk_126cb20_update();
struct Unk_126cb30;
struct Unk_126cb30_arg1;
void Unk_126cb30_set(const Unk_126cb30* from, Unk_126cb30_arg1* to);
struct Unk_126cb40;
struct Unk_126cb40_arg1;
void Unk_126cb40_set(const Unk_126cb40* from, Unk_126cb40_arg1* to);

// Holds `value`: what it holds goes in first, then its functions.
class Unk_126cb10_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_126cb10_Callable(u32 value) {
        *reinterpret_cast<u32*>(field_20) = value;
        field_0 = reinterpret_cast<u64>(&Unk_126cb10);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_126cb20_update);
        field_10 = reinterpret_cast<u64>(&Unk_126cb30_set);
        field_18 = reinterpret_cast<u64>(&Unk_126cb40_set);
    }
};
PKMN_SIZE_ASSERT(Unk_126cb10_Callable, sizeof(Unk_23d4470_Callable));

inline void Unk_12076c0_Keep(Unk_1127d00_Owner* owner, u64 hash, const s32& value, bool arg) {
    owner->field_60.Lock();
    {
        Unk_126cb10_Callable callable(value);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

inline s64 Unk_12076c0_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}

// The object a handle leads to, or none.
inline Unk_239a418_Ref<Unk_27ecda0> Unk_12076c0_Keeper(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_27ecda0>(handle) : Unk_239a418_Ref<Unk_27ecda0>();
}

// Tells the camp how many seconds are left, and shows it.
inline void Unk_12076c0_Show(u8* part, const Unk_12076c0_Self* self, Unk_12076c0_View& view) {
    Unk_12076c0_Keep(self->Unk_GetCamp().field_60, 0x1f9b6e7bcd875a4e, view.field_2c0, true);
    Unk_1207b30(part, &view);
}

// 0x71012076c0 (Shield 0x71012076f0)
bool Unk_12076c0(void* a0) {
    Unk_12076c0_Self* self = static_cast<Unk_12076c0_Self*>(a0);
    if (self->field_998) {
        self->field_990 = Unk_12076c0_Now() - self->field_988;
        self->field_9a0 += self->field_9a8 * (self->field_990 / 1000000000.0);
        self->field_988 = Unk_12076c0_Now();
    }
    if (self->field_9b0 >= 60)
        return false;
    const s32 seconds = static_cast<s32>(static_cast<f32>(self->field_9a0));
    if (self->field_9b0 == seconds)
        return false;
    self->field_9b0 = std::min(60, seconds);
    Unk_12076c0_View view = Unk_12076c0_Keeper(self->field_90).m_ptr->field_90;
    view.field_2c0 = 60 - self->field_9b0;
    Unk_12076c0_Show(self->field_78, self, view);
    if (self->field_9b0 == 60) {
        if (self->field_998) {
            self->field_990 = Unk_12076c0_Now() - self->field_988;
            self->field_998 = false;
        }
        if (self->field_6a0.field_0 != 0) {
            reinterpret_cast<void (*)(void*)>(self->field_6a0.field_0)(self->field_6a0.field_20);
            if (void (*destroy)(void*) = self->field_6a0.field_8) {
                self->field_6a0.Clear();
                destroy(self->field_6a0.field_20);
            }
        }
    }
    return false;
}
