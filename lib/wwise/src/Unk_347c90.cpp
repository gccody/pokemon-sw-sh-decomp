// Scope: common
// Unk_3476d0.cpp's function for a node with two sets of children
// (Unk_237ff98.h): when it is the first of them, the main output is set up to
// play it. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_334be0.h"
#include "Unk_3476d0.h"
#include "Unk_37c450.h"

void Unk_34e550_call(Unk_34e550* self);
Unk_334be0_Index<Unk_3476d0_Obj>* Unk_3352c0(Unk_334be0_T* self, u32 type);
Unk_237ff98* Unk_351f10(u32 id);
Unk_37c450_Device* Unk_37d390();
void Unk_33cd60(u64 a0, void* settings);
extern u64 Unk_24bbbc0;

// The engine's settings.
struct Unk_24bbc30_T {
    u8 _0[0x30];
    struct {
        u32 field_0;  // the main output's ID
        u32 field_4;
        u64 field_8;
    } field_30;
    u8 _40[0x20];
};
PKMN_OFFSET_ASSERT(Unk_24bbc30_T, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_24bbc30_T, 0x60);
extern Unk_24bbc30_T Unk_24bbc30;

// The first node: the main one.
static inline Unk_237ff98* Unk_347c90_First() {
    return Unk_24bcaa8.Length() != 0 ? *Unk_24bcaa8.Begin() : nullptr;
}

// Its output's ID, taken from the nodes above it the first time.
static inline u32 Unk_347c90_GetDeviceId(Unk_237ff98* self) {
    u32 id = self->field_160;
    if (id == static_cast<u32>(-1)) {
        Unk_237ff98* node = self;
        do {
            node = static_cast<Unk_237ff98*>(node->field_80);
            if (node == nullptr)
                return id;
        } while (node->field_160 == static_cast<u32>(-1));
        id = node->field_160;
        self->field_160 = id;
    }
    return id;
}

static inline void Unk_347c90_SetUp() {
    Unk_237ff98* first = Unk_347c90_First();
    if (Unk_24bbc30.field_30.field_0 == 0 && Unk_347c90_GetDeviceId(first) != 0)
        Unk_24bbc30.field_30.field_0 = Unk_347c90_GetDeviceId(first);
    else
        first->Unk_357650(Unk_24bbc30.field_30.field_0);
    Unk_33cd60(Unk_24bbbc0, &Unk_24bbc30.field_30);
}

// 0x7100347c90
u32 Unk_347c90(Unk_3476d0_Self* self, const Unk_3476d0_Data* data, Unk_3476d0_Out* out) {
    Unk_237ff98* before = Unk_347c90_First();
    Unk_3476d0_Index* index = reinterpret_cast<Unk_3476d0_Index*>(Unk_3352c0(reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8), 1));
    u32* source = Unk_34e250(&self->field_8, data->field_1);
    if (source == nullptr)
        return 2;
    u32 id = *source;
    u32 result = 1;
    Unk_237ff98* node = reinterpret_cast<Unk_237ff98*>(index->GetAndAddRef(id));
    if (node == nullptr) {
        nn::os::LockMutex(&Unk_24bbc90);
        node = Unk_351f10(id);
        if (node == nullptr) {
            result = 2;
        } else {
            result = node->vf77(source, data->field_1);
            if (result != 1)
                node->vf3();
        }
        nn::os::UnlockMutex(&Unk_24bbc90);
    }
    if (result == 1) {
        Unk_37c450_Device* device = Unk_37d390();
        if (before == nullptr || (device != nullptr && device->field_58.field_0 == 0 && node == before))
            Unk_347c90_SetUp();
        Unk_3476d0_Obj** slot = out->field_60.AddLast();
        if (slot != nullptr)
            *slot = reinterpret_cast<Unk_3476d0_Obj*>(node);
    }
    Unk_34e550_call(reinterpret_cast<Unk_34e550*>(&self->field_8));
    return result;
}
