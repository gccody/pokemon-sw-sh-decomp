// Scope: common
// The battle's main module (Unk_7c2d80.h): what it does each frame with the
// network and with a battle that's played back, and how it lets go of what it
// holds. Placeholder names: rename once the classes are known.
#include "battle/battle_engine/Unk_7c2d80.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"

struct Unk_104dbb0;
struct Unk_5e2bc0_Listener;
struct Unk_7d0ac0;
struct Unk_7d0ba0;
struct Unk_7d0bd0;
struct Unk_7d0bd0_arg1;
struct Unk_898ab0;
struct Unk_898b40;
struct Unk_8ad680;
struct Unk_8ad690;
struct Unk_8ada10;
struct Unk_8ada20;
struct Unk_8ada40;
struct Unk_8adaa0;
class Unk_239a360_Listener;
extern const Unk_104dbb0* Unk_24ba598;
bool Unk_104dbb0_check(const Unk_104dbb0* self);
void Unk_7c4810(void* self);
void Unk_7c5b80(void* self);
void Unk_7c5cb0(void* self);
void Unk_7cd750(void* self);
void Unk_7cd7f0(void* self, u32 arg1);
void Unk_7d0ac0_set(Unk_7d0ac0* self);
void* Unk_7d0ba0_getField250(const Unk_7d0ba0* self);
void Unk_7d0bd0_set(Unk_7d0bd0* self, const Unk_7d0bd0_arg1* times);
void Unk_7ec0c0_call();
void Unk_7f7090();
bool Unk_7faf80(u32 rule, u8 arg1, u32 client);
void Unk_894510(void* self);
bool Unk_8946b0(void* self);
void Unk_8946f0(void* self);
bool Unk_898ab0_update(Unk_898ab0* self);
bool Unk_898ac0(void* self);
void Unk_898b40_setField3b0(Unk_898b40* self, u32 value);
u32 Unk_898b50(void* self);
void Unk_8a8250();
u32 Unk_8ac1f0(void* self, int arg1);
void Unk_8ad680_call(const Unk_8ad680* self);
bool Unk_8ad690_call(const Unk_8ad690* self);
void Unk_8ad6a0(void* self);
void Unk_8ada10_call(const Unk_8ada10* self, u32 value);
void Unk_8ada20_call(const Unk_8ada20* self);
bool Unk_8ada40_call(const Unk_8ada40* self, void* values, u64 count);
void Unk_8ada50(u64 self);
void Unk_8ada60(void* self, u32 arg1, u32 arg2);
bool Unk_8adaa0_call(const Unk_8adaa0* self, void* arg1, void* arg2);
void Unk_8c9ec0(void* self);
void Unk_8ce570();
void Unk_8ce710();

// What the module holds at +0x750: the connection.
struct Unk_7c4810_Net {
    u8 _0[0x3a9];
    bool field_3a9;
};
// What it holds at +0x758: the battle that's played back.
struct Unk_7c4810_Playback {
    bool Unk_IsOn() const { return field_60->field_b28 & 0x10; }

    u8 _0[0x60];
    const Unk_7c2d80_Setup* field_60;
    u8 _68[0x2530 - 0x68];
    u32 field_2530;
    u32 field_2534;
};
PKMN_OFFSET_ASSERT(Unk_7c4810_Playback, field_2530, 0x2530);

static inline Unk_7c4810_Net* Unk_7c4810_GetNet(const Unk_7c2d80_Main* self) {
    return static_cast<Unk_7c4810_Net*>(self->field_750);
}
static inline Unk_7c4810_Playback* Unk_7c4810_GetPlayback(const Unk_7c2d80_Main* self) {
    return static_cast<Unk_7c4810_Playback*>(self->field_758);
}

// What shows the battle (Unk_7c6850.cpp has more of it).
struct Unk_7c2d80_View {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u64 arg1, u64 arg2);
    virtual bool vf6();
};

// The client that's played here, if it's there.
static inline Unk_7d0c10* Unk_7c4810_Own(const Unk_7c2d80_Main* self) {
    const u8 client = self->field_174;
    if (Unk_7faf80(self->field_150, self->field_88->field_3a5, client))
        return self->field_198[client];
    return nullptr;
}

// The time it has left.
static inline u32 Unk_7c4810_Time(const Unk_7c2d80_Main* self) {
    const Unk_7d0c10* own = Unk_7c4810_Own(self);
    if (own != nullptr)
        return Unk_8ac1f0(Unk_7d0ba0_getField250(reinterpret_cast<const Unk_7d0ba0*>(own)), 0);
    return 0;
}

// Remembers what the battle that's played back says, and hands it on.
static inline void Unk_7c4810_Set(Unk_7c2d80_Main* self, u32 arg1, u32 arg2) {
    self->field_16c = arg1;
    self->field_170 = arg2;
    if (self->field_758 != nullptr)
        Unk_8ada60(self->field_758, arg1, arg2);
}

// 0x71007c4810
void Unk_7c4810(void* arg) {
    Unk_7c2d80_Main* self = static_cast<Unk_7c2d80_Main*>(arg);
    if (self->field_750 != nullptr) {
        Unk_8946f0(self->field_750);
        if (Unk_7c4810_GetNet(self)->field_3a9)
            Unk_898b40_setField3b0(static_cast<Unk_898b40*>(self->field_750),
                                   Unk_7c4810_Time(self));
        if (Unk_898ab0_update(static_cast<Unk_898ab0*>(self->field_750))) {
            Unk_7cd750(self);
            if (self->field_758 != nullptr)
                Unk_8ada20_call(static_cast<const Unk_8ada20*>(self->field_758));
        }
        if (Unk_898ac0(self->field_750)) {
            Unk_7cd7f0(self, Unk_898b50(self->field_750));
            if (self->field_758 != nullptr)
                Unk_8ada10_call(static_cast<const Unk_8ada10*>(self->field_758),
                                Unk_7c4810_Time(self));
        }
    }
    if (self->field_758 != nullptr) {
        Unk_8ad6a0(self->field_758);
        if (Unk_7c4810_GetPlayback(self)->Unk_IsOn() &&
            Unk_7c4810_GetPlayback(self)->field_2530 == 9)
            Unk_7cd750(self);
        if (Unk_7c4810_GetPlayback(self)->Unk_IsOn() &&
            Unk_7c4810_GetPlayback(self)->field_2530 == 0xb)
            Unk_7cd7f0(self, Unk_7c4810_GetPlayback(self)->field_2534);
        if (Unk_7c4810_GetPlayback(self)->Unk_IsOn()) {
            u32 values[5];
            if (Unk_8ada40_call(static_cast<const Unk_8ada40*>(self->field_758), values, 5)) {
                u16 times[5];
                for (u32 i = 0; i < 5; ++i)
                    times[i] = values[i];
                if (self->field_88->field_b28 & 0x10) {
                    Unk_7d0c10* own = Unk_7c4810_Own(self);
                    if (own != nullptr)
                        Unk_7d0bd0_set(reinterpret_cast<Unk_7d0bd0*>(own),
                                       reinterpret_cast<const Unk_7d0bd0_arg1*>(times));
                }
                Unk_8ada50(reinterpret_cast<u64>(self->field_758));
            }
        }
        if (Unk_7c4810_GetPlayback(self)->Unk_IsOn()) {
            u32 arg1;
            u32 arg2;
            if (Unk_8adaa0_call(static_cast<const Unk_8adaa0*>(self->field_758), &arg1, &arg2)) {
                Unk_7c4810_Set(self, arg1, arg2);
            }
        }
    }
    if (self->field_758 != nullptr && Unk_7c4810_GetPlayback(self)->Unk_IsOn() &&
        Unk_104dbb0_check(Unk_24ba598)) {
        for (u32 i = 0; i < 5; ++i) {
            if (self->field_198[i] != nullptr)
                Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(self->field_198[i]));
        }
    }
}

// Lets go of an object the module holds.
static inline void Unk_7c5930_Reset(void* field) {
    static_cast<Unk_7c2d80_Ref*>(field)->Reset();
}

static inline void Unk_7c5930_Delete(Unk_7c5930_Object* object) {
    void* p = object->field_0;
    object->field_0 = nullptr;
    if (p != nullptr) {
        Unk_8c9ec0(p);
        object->field_8->vf3(reinterpret_cast<u64>(p), object->field_10, object->field_18);
    }
}

// 0x71007c5930
// Ends the battle.
bool Unk_7c5930(void* arg, void* stepArg) {
    Unk_7c2d80_Main* self = static_cast<Unk_7c2d80_Main*>(arg);
    u32* step = static_cast<u32*>(stepArg);
    self->field_184 = 1;
    Unk_7c4810(self);
    switch (*step) {
        case 0:
            self->field_d0 = 0;
            Unk_7ec0c0_call();
            Unk_8ce710();
            Unk_7f7090();
            Unk_7c5b80(self);
            Unk_7c5cb0(self);
            Unk_8ce570();
            Unk_7c5930_Delete(&self->field_440);
            self->field_c0 = &Unk_7c2d80_Main::Unk_7c6b10;
            self->field_d0 = 0;
            ++*step;
            break;
        case 1:
            if (self->field_c0 != nullptr && !(self->*self->field_c0)(&self->field_d0))
                return false;
            ++*step;
            break;
        case 2:
            if (self->field_638 != nullptr)
                Unk_5e2bc0(self->field_638,
                           reinterpret_cast<Unk_239a360_Listener*>(&self->field_630));
            Unk_7c5930_Reset(&self->field_638);
            Unk_8a8250();
            if (self->field_758 != nullptr)
                Unk_8ad680_call(static_cast<const Unk_8ad680*>(self->field_758));
            if (self->field_750 != nullptr)
                Unk_894510(self->field_750);
            ++*step;
            break;
        case 3:
            if (self->field_758 != nullptr) {
                if (!Unk_8ad690_call(static_cast<const Unk_8ad690*>(self->field_758)))
                    return false;
                Unk_7c5930_Reset(&self->field_758);
            }
            if (self->field_750 != nullptr) {
                if (!Unk_8946b0(self->field_750))
                    return false;
                Unk_7c5930_Reset(&self->field_750);
            }
            return true;
    }
    return false;
}

// 0x71007c6b10
bool Unk_7c2d80_Main::Unk_7c6b10(u32*) {
    if (field_90 != nullptr) {
        if (!field_90->vf6())
            return false;
        Unk_7c5930_Reset(&field_90);
    }
    for (u32 i = 0; i < 5; ++i)
        Unk_7c5930_Reset(&field_198[i]);
    for (u32 i = 0; i < 5; ++i)
        Unk_7c5930_Reset(&field_1c0[i]);
    if (field_188 != nullptr)
        Unk_7c5930_Reset(&field_188);
    if (field_190 != nullptr)
        Unk_7c5930_Reset(&field_190);
    Unk_7c5930_Reset(&field_5c8);
    return true;
}
