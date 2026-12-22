// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6aba70_Self_28;
struct Unk_6aba70_Self {
    u64 _0[0x5];
    Unk_6aba70_Self_28* field_28;
    Unk_6aba70_Self_28* field_30;
};
PKMN_OFFSET_ASSERT(Unk_6aba70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6aba70_Self, field_30, 0x30);
struct Unk_6aba70_Self_28;
struct Unk_23a2b60 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b60() {}
};
void Unk_15b9390(u64);
void Unk_15b6e10(void*);

// 0x71006aba70
void Unk_6aba70(void* a0) {
    Unk_6aba70_Self* self = static_cast<Unk_6aba70_Self*>(a0);
    Unk_6aba70_Self_28* p0 = self->field_28;
    new (self) Unk_23a2b60;
    if (p0 != nullptr) {
        Unk_6aba70_Self_28* p1 = self->field_30;
        if (p1 != p0) {
            Unk_6aba70_Self_28* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x60))(reinterpret_cast<u8*>(p2) - 0x60);
                p2 = reinterpret_cast<Unk_6aba70_Self_28*>(reinterpret_cast<u8*>(p2) - 0x60);
            } while (p0 != p2);
        }
        self->field_30 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_28));
    }
    Unk_15b6e10(self);
}
