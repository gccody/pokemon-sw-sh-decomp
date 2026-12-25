// Scope: common
// An area's object with a model of its own starts being made from its settings: its things are
// taken from what is loaded already when they are all there, and loaded otherwise. Placeholder
// names: rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"
#include "unsorted/unk_b2b110/Unk_23cf5c8.h"
#include "unsorted/unk_b2b110/Unk_23cf668.h"

struct Unk_b3b830;
void Unk_b3b830_call(Unk_b3b830* self);
struct Unk_New {
    Unk_23cf668* Unk_b427a0(void* allocator);
};
void Unk_b3c260(Unk_23cf3c0* self,
                const Unk_23cf2b8* settings,
                Unk_23cf5a8* a2,
                Unk_23cf608* a3,
                bool* a4,
                Unk_23cf628* a5,
                bool* a6,
                Unk_23cf628* a7,
                bool* a8);
Unk_23d2148_Handle Unk_b63f70(Unk_23d08c0* owner,
                              bool start,
                              Unk_23cf5a8* a2,
                              Unk_23cf608* a3,
                              bool a4,
                              Unk_23cf628* a5,
                              bool a6,
                              Unk_23cf628* a7,
                              bool a8,
                              u32 a9);
void Unk_b64d00(Unk_23d08c0* owner,
                Unk_23d2148_Handle to,
                bool start,
                Unk_23cf5a8* a2,
                Unk_23cf608* a3,
                bool a4,
                Unk_23cf628* a5,
                bool a6,
                Unk_23cf628* a7,
                bool a8,
                u32 a9);

// What the handle leads to, which is one.
static inline Unk_23cf668* Unk_b3b9f0_Loaded(const Unk_23d2148_Handle& h) {
    return Unk_23d2148_As<Unk_23cf668>(*reinterpret_cast<Unk_239a498*>(h.Get()->field_60));
}

// Takes what is loaded.
static inline void Unk_b3b9f0_Take(Unk_23cf3c0* self, Unk_23cf668* object) {
    self->field_e0 = object->field_68;
    self->field_e8 = object->field_70;
    self->field_f0 = object->field_78;
    self->field_f8 = object->field_80;
}

// 0x7100b3b9f0
void Unk_b3b9f0(Unk_23cf3c0* self, bool start, const Unk_23cf2b8* settings) {
    Unk_23cf5a8 model;
    Unk_23cf608 animations;
    bool a = false;
    Unk_23cf628 first;
    bool b = false;
    Unk_23cf628 second;
    bool c = false;
    Unk_b3c260(self, settings, &model, &animations, &a, &first, &b, &second, &c);
    bool made = false;
    if (model.field_18 == 4 || model.field_18 == 5) {
        self->field_d8 = Unk_b63f70(Unk_LockHandle<Unk_23d08c0>(self->field_70.Get()).Get(), start,
                                    &model, &animations, a, &first, b, &second, c, 0);
        if (Unk_23d2148_IsAlive(self->field_d8) &&
            Unk_23d2148_IsAlive(Unk_b3b9f0_Loaded(self->field_d8)->field_68)) {
            self->field_e0 = Unk_b3b9f0_Loaded(self->field_d8)->field_68;
            self->field_e8 = Unk_b3b9f0_Loaded(self->field_d8)->field_70;
            self->field_f0 = Unk_b3b9f0_Loaded(self->field_d8)->field_78;
            self->field_f8 = Unk_b3b9f0_Loaded(self->field_d8)->field_80;
            made = true;
        }
    }
    if (!made) {
        Unk_23d2148_Handle handle;
        Unk_239a418_Ref<Unk_23cf668> loaded(Unk_New().Unk_b427a0(self->field_68));
        handle = loaded.Get()->vf2();
        Unk_b64d00(Unk_LockHandle<Unk_23d08c0>(self->field_70.Get()).Get(), handle, start, &model,
                   &animations, a, &first, b, &second, c, 0);
        Unk_b3b9f0_Take(self, Unk_23d2148_Cast<Unk_23cf668>(handle));
    }
    if (start) {
        self->field_88.field_c = 2;
    } else {
        Unk_b3b830_call(reinterpret_cast<Unk_b3b830*>(self));
        self->field_88.field_c = 3;
        if (self->field_7c)
            self->vf16(self->field_68);
    }
}
