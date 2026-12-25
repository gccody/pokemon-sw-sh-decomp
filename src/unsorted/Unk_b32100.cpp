// Scope: common
// The steps of an object that registers with the manager Unk_27f0358, starts something and waits
// for it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_240b460;
extern Unk_240b460* Unk_27f0358;
bool Unk_1050060(void* self);
void Unk_104ffc0(void* self);

// Unk_23cea48's second base (+0x78): what the manager tells its result.
class Unk_23cea48_78;

// What's registered with the manager: the object's handle, and that base.
struct Unk_1050000_Listener {
    Unk_1050000_Listener(const Unk_239a418_Ref<Unk_239a418_Handle>& handle,
                         Unk_23cea48_78* listener)
        : m_handle(handle.Get()), m_listener(listener) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    Unk_23cea48_78* m_listener;
};
void Unk_1050000(Unk_240b460* self, Unk_1050000_Listener listener);

void Unk_eb8a30(void*, u32);
bool Unk_eb8e80(u64);
u32 Unk_b32260(void*);
// The object with the vtable at 0x71023cefc0: a step at a time (slot 8), until it says 1.
class Unk_23cefc0 : public Unk_239a418 {
public:
    Unk_1050000_Listener Unk_Listener() {
        return Unk_1050000_Listener(vf2(), reinterpret_cast<Unk_23cea48_78*>(&field_78));
    }
    u8 _60[0x78 - sizeof(Unk_239a418)];
    u64 field_78;
    void* field_80;
    u32 field_88;
    u32 field_8c;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23cefc0, field_90, 0x90);
// 0x7100b32100
u32 Unk_b32100(void* a0) {
    Unk_23cefc0* self = static_cast<Unk_23cefc0*>(a0);
    switch (self->field_90) {
        case 0:
            Unk_1050000(Unk_27f0358, self->Unk_Listener());
            self->field_90 = 1;
            return 0;
        case 1:
            self->field_88 = 0;
            self->field_90 = Unk_b32260(self);
            return 0;
        case 2:
            Unk_eb8a30(self->field_80, 1);
            self->field_88 = 1;
            self->field_90 = 4;
            return 0;
        case 3:
            self->field_90 = 5;
            self->field_88 = 2;
            return 0;
        case 4:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80)))
                self->field_90 = 5;
            return 0;
        case 5:
            Unk_104ffc0(Unk_27f0358);
            return 1;
    }
    return 0;
}
