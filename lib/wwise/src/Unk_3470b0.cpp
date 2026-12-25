// Scope: common
// Wwise: one more of the bank's objects (Unk_3476d0.cpp): an action, made from
// its data, or read into the one there is with its ID. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_334be0.h"
#include "Unk_3358b0.h"
#include "Unk_33d920.h"

struct Unk_34e550;
void Unk_34e550_call(Unk_34e550* self);
Unk_33d850_T* Unk_33d920(u32 type, u32 id);
u32 Unk_33e510(Unk_33d850_T* self, u8* data, u32 size);

static inline Unk_334be0_T* Unk_Objects() { return reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8); }

static inline void Unk_Add(Unk_3476d0_Out* out, Unk_3476d0_Obj* obj) {
    Unk_3476d0_Obj** slot = out->field_60.AddLast();
    if (slot != nullptr)
        *slot = obj;
}

// How the data of an action starts.
struct __attribute__((packed)) Unk_3470b0_Source {
    u32 field_0;  // its ID
    u16 field_4;  // its type
};

// 0x71003470b0
u32 Unk_3470b0(Unk_3476d0_Self* self, const Unk_3476d0_Data* data, Unk_3476d0_Out* out) {
    u32* source = Unk_34e250(&self->field_8, data->field_1);
    if (source == nullptr)
        return 2;
    u32 id = *source;
    u16 type = reinterpret_cast<Unk_3470b0_Source*>(source)->field_4;
    u32 result = 1;
    Unk_3476d0_Obj* obj = Unk_Objects()->field_e0.GetAndAddRef(id);
    if (obj == nullptr) {
        nn::os::LockMutex(&Unk_24bbc90);
        obj = reinterpret_cast<Unk_3476d0_Obj*>(Unk_33d920(type, id));
        if (obj == nullptr) {
            result = 2;
        } else {
            result = Unk_33e510(reinterpret_cast<Unk_33d850_T*>(obj), reinterpret_cast<u8*>(source),
                                data->field_1);
            if (result != 1)
                obj->vf3();
        }
        nn::os::UnlockMutex(&Unk_24bbc90);
    } else if (type == 0x403 && !reinterpret_cast<Unk_33d850_T*>(obj)->field_36_5) {
        nn::os::LockMutex(&Unk_24bbc90);
        result = Unk_33e510(reinterpret_cast<Unk_33d850_T*>(obj), reinterpret_cast<u8*>(source),
                            data->field_1);
        if (result != 1)
            obj->vf3();
        nn::os::UnlockMutex(&Unk_24bbc90);
    }
    if (result == 1)
        Unk_Add(out, obj);
    Unk_34e550_call(reinterpret_cast<Unk_34e550*>(&self->field_8));
    return result;
}
