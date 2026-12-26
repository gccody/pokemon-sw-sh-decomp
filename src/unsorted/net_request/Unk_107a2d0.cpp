// Scope: common
// A step of a match over the network: waits for the peers' connection and tells the listener how it
// ended. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_6ae5a0;
struct Unk_6ae6c0;
struct Unk_6ae770;
struct Unk_6ae790;
struct Unk_6ae7b0;
struct Unk_6ae7d0;
struct Unk_6ae7f0;
bool Unk_6ae5a0_call(const Unk_6ae5a0* self);
bool Unk_6ae6c0_call(const Unk_6ae6c0* self);
bool Unk_6ae770_call(const Unk_6ae770* self);
bool Unk_6ae790_call(const Unk_6ae790* self);
bool Unk_6ae7b0_call(const Unk_6ae7b0* self);
bool Unk_6ae7d0_call(const Unk_6ae7d0* self);
bool Unk_6ae7f0_call(const Unk_6ae7f0* self);
extern u64 Unk_24ba170;

struct Unk_107a2d0_Result {
    u32 field_0;
    u32 field_4;
};
class Unk_107a2d0_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_107a2d0_Result result);
    virtual void vf2();
};

// The object's count and whether it's alive.
struct Unk_107a2d0_Handle {
    bool Unk_IsAlive() const { return __atomic_load_n(&field_54, __ATOMIC_ACQUIRE) != 0; }

    u8 _0[0x54];
    u32 field_54;
};

struct Unk_107a2d0_Self {
    Unk_107a2d0_Listener* Unk_Lock() const {
        if (field_18 != nullptr)
            return field_18->Unk_IsAlive() ? field_20 : nullptr;
        return nullptr;
    }
    Unk_107a2d0_Listener* Unk_GetListener() {
        Unk_107a2d0_Listener* listener = Unk_Lock();
        return listener == nullptr ? reinterpret_cast<Unk_107a2d0_Listener*>(field_c8) : listener;
    }

    u8 _0[0x14];
    u32 field_14;
    Unk_107a2d0_Handle* field_18;
    Unk_107a2d0_Listener* field_20;
    u8 _28[0xa0];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_107a2d0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_107a2d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107a2d0_Self, field_c8, 0xc8);

// 0x710107a2d0
bool Unk_107a2d0(Unk_107a2d0_Self* self) {
    Unk_107a2d0_Listener* listener = self->Unk_GetListener();
    const u64 manager = Unk_24ba170;
    if (manager == 0) {
        listener->vf1({1, 1});
        return true;
    }
    switch (self->field_14) {
        case 0:
            if (Unk_6ae790_call(reinterpret_cast<const Unk_6ae790*>(manager))) {
                if (Unk_6ae6c0_call(reinterpret_cast<const Unk_6ae6c0*>(manager)))
                    self->field_14 = 1;
                else
                    self->field_14 = 5;
            } else {
                if (Unk_6ae5a0_call(reinterpret_cast<const Unk_6ae5a0*>(manager)))
                    self->field_14 = 2;
                else
                    self->field_14 = 5;
            }
            return false;
        case 1:
            if (Unk_6ae790_call(reinterpret_cast<const Unk_6ae790*>(manager)))
                self->field_14 = 4;
            if (Unk_6ae7b0_call(reinterpret_cast<const Unk_6ae7b0*>(manager)) ||
                Unk_6ae770_call(reinterpret_cast<const Unk_6ae770*>(manager)) ||
                Unk_6ae7f0_call(reinterpret_cast<const Unk_6ae7f0*>(manager)) ||
                Unk_6ae7d0_call(reinterpret_cast<const Unk_6ae7d0*>(manager)))
                self->field_14 = 5;
            return false;
        case 2:
            if (Unk_6ae7d0_call(reinterpret_cast<const Unk_6ae7d0*>(manager)))
                self->field_14 = 4;
            if (Unk_6ae7b0_call(reinterpret_cast<const Unk_6ae7b0*>(manager)) ||
                Unk_6ae770_call(reinterpret_cast<const Unk_6ae770*>(manager)) ||
                Unk_6ae790_call(reinterpret_cast<const Unk_6ae790*>(manager)))
                self->field_14 = 5;
            if (Unk_6ae7f0_call(reinterpret_cast<const Unk_6ae7f0*>(manager)))
                self->field_14 = 3;
            return false;
        case 5:
            listener->vf1({1, 1});
            return true;
        case 4:
            listener->vf2();
            return true;
        case 3:
            listener->vf1({1, 0});
            return true;
    }
    return false;
}
