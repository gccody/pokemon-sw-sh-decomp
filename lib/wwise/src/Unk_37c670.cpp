// Scope: common
// How an output is made and added to the others. Placeholder names.
#include <string.h>
#include "Unk_24bcaf8.h"
#include "Unk_37c450.h"

struct Unk_V3;
struct Unk_37af60_Self;

extern char* Unk_24bcc68;  // the name of the file the outputs are written to

bool Unk_37ba00(Unk_37c450_Device* self);
u32 Unk_37b160(void* self, void* angles, u32 count, f32 height);
void Unk_37af60(Unk_37af60_Self* self, u64 name);
void Unk_37d940(void* listeners);
void Unk_3b10c0(Unk_37ba00_Config config, Unk_V3* angles, f32* height);
void Unk_3c5b10(bool a0);

static inline Unk_37c450_Device* Unk_FindDevice(u64 key) {
    Unk_37c450_Device* it = Unk_24bce80.field_10;
    if (key != 0) {
        for (; it != nullptr; it = it->field_8) {
            if (it->field_10 == key)
                return it;
        }
    } else {
        for (; it != nullptr; it = it->field_8) {
            if (it->vf12())
                return it;
        }
    }
    return nullptr;
}

// Gives an output its listeners, whose memory it takes.
static inline void Unk_SetListeners(u64 key, Unk_24bce98_Set& listeners, u32 a2) {
    Unk_37c450_Device* device = Unk_FindDevice(key);
    if (device != nullptr) {
        device->field_20.Transfer(listeners);
        device->field_38 = a2;
        Unk_37d940(&device->field_20);
    }
}

static inline u32 Unk_SetAngles(Unk_37c450_Device* device) {
    f32 angles[3];
    f32 height;
    Unk_3b10c0(device->field_3c, reinterpret_cast<Unk_V3*>(angles), &height);
    return Unk_37b160(device, angles, 3, height);
}

// The listeners of the game objects that have none of their own.
static inline void Unk_CopyDefault(Unk_24bce98_Set& to) {
    const Unk_24bce98_Set& from =
        *reinterpret_cast<const Unk_24bce98_Set*>(Unk_3e5160_Get()->field_a0);
    to.Term();
    if (to.Resize(from.Length())) {
        for (u32 i = 0; i < from.Length(); ++i)
            to.field_0[i] = from.field_0[i];
    }
}

// 0x710037c670
u32 Unk_37c670(u64 key, const Unk_37c450_Settings* settings, Unk_Tag, Unk_24bce98_Set* listeners,
               u32 a4, bool active, u32 a6) {
    Unk_37c450_Device* device = static_cast<Unk_37c450_Device*>(
        Unk_3045e0(Unk_237e820, sizeof(Unk_37c450_Device)));
    if (device == nullptr)
        return 0x34;
    Unk_PlacementNew(device) Unk_37c450_Device(*settings, key, active);
    u32 result;
    if (Unk_37ba00(device)) {
        result = Unk_SetAngles(device);
    } else {
        if (Unk_SetSilent(device) != 1) {
            Unk_Delete(device);
            return 0x34;
        }
        result = Unk_SetAngles(device);
    }
    if (result != 1) {
        Unk_Delete(device);
        return result;
    }
    for (Unk_37c450_Device* it = Unk_24bce80.field_10; it != nullptr; it = it->field_8) {
        if (it->field_58.field_0 == device->field_58.field_0) {
            if (!it->field_126 && it->field_20.Length() == 0) {
                Unk_24bce98_Set own;
                Unk_CopyDefault(own);
                Unk_SetListeners(it->field_10, own, 0);
            }
            it->field_126 = true;
            device->field_126 = true;
        }
    }
    Unk_24bce80.AddLast(device);
    Unk_SetListeners(key, *listeners, a4);
    Unk_3c5b10(false);
    if (Unk_24bcc68 != nullptr) {
        ++Unk_24bcc68[strlen(Unk_24bcc68) - 5];
        Unk_37af60(reinterpret_cast<Unk_37af60_Self*>(device), reinterpret_cast<u64>(Unk_24bcc68));
    }
    return 1;
}
