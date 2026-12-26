// Scope: common
// An area's object with a model of its own takes over its settings (Unk_23cf2b8.h), makes the
// node it hangs from when it isn't given one, and starts loading what it is made of. Placeholder
// names: rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"
#include "unsorted/unk_b2b110/Unk_23cf5c8.h"

struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
struct Unk_ea9e40;
void Unk_ea9e50(void* self, void* object, void* name);
void Unk_ea9e40_call(const Unk_ea9e40* self, void* name);
void Unk_b65b20(Unk_23d08c0* self,
                Unk_239a418_Allocator* allocator,
                s32 kind,
                const Unk_23d2148_Id* names,
                const Unk_23d2148_Id* name,
                Unk_23cf5a8* a5,
                Unk_23cf608* a6,
                bool* a7,
                Unk_23cf628* a8,
                bool* a9,
                Unk_23cf628* a10,
                bool* a11);

// The four names that are copied as one.
struct Unk_b3c260_Names {
    u64 field_0, field_8, field_10, field_18;
};
// Puts the node where another is.
static inline void Unk_b3c260_Copy(Unk_239a418_Ref<Unk_23c1a68> self,
                                   Unk_239a418_Ref<Unk_23c1a68> other,
                                   void* name) {
    Unk_ea9e50(&self, &other, name);
}
// Puts the node where the settings say.
static inline void Unk_b3c260_Load(Unk_239a418_Ref<Unk_23c1a68> self, void* name) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&self), name);
}

// 0x7100b3c260
void Unk_b3c260(Unk_23cf3c0* self,
                const Unk_23cf2b8* settings,
                Unk_23cf5a8* a2,
                Unk_23cf608* a3,
                bool* a4,
                Unk_23cf628* a5,
                bool* a6,
                Unk_23cf628* a7,
                bool* a8) {
    self->field_68 = reinterpret_cast<Unk_239a418_Allocator*>(settings->field_10);
    self->field_78 = settings->field_20;
    self->field_70 = reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_18);
    self->field_7c = settings->field_24;
    self->field_a0 = reinterpret_cast<void*>(settings->field_28);
    reinterpret_cast<Unk_b3c260_Names&>(self->field_a8) =
        reinterpret_cast<const Unk_b3c260_Names&>(settings->field_30);
    self->field_c8 = reinterpret_cast<const Unk_23d2148_Id&>(settings->field_50);
    self->field_d0 = settings->field_78;
    self->field_1c8[0] = settings->field_2c0[0];
    self->field_1c8[1] = settings->field_2c0[1];
    self->field_1c8[2] = settings->field_2c0[2];
    self->field_1c8[3] = settings->field_2c0[3];
    self->field_1c8[4] = settings->field_2c0[4];
    self->field_1c8[5] = settings->field_2c0[5];
    if (Unk_23d2148_IsAlive(reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_58))) {
        self->field_108 = reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_58);
    } else {
        self->field_100 =
            Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_68));
        self->field_108 = self->field_100.Get()->vf2();
        if (settings->field_25) {
            self->field_100.Get()->field_170.Get()->field_138 |= 1;
            self->field_100.Get()->field_178.Get()->field_138 |= 1;
        }
        const Unk_23d2148_Handle& other =
            reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_70);
        if (Unk_23d2148_IsAlive(other))
            Unk_b3c260_Copy(self->field_100, std::move(Unk_23d2148_LockIn<Unk_23c1a68>(other)),
                            const_cast<u64*>(&settings->field_60.field_0));
        else
            Unk_b3c260_Load(self->field_100, const_cast<u64*>(&settings->field_60.field_0));
    }
    Unk_b65b20(Unk_LockHandle<Unk_23d08c0>(self->field_70.Get()).Get(), self->field_68,
               self->field_78, &self->field_a8, &self->field_c8, a2, a3, a4, a5, a6, a7, a8);
}
