// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10a15e0_Self_18;
struct Unk_10a15e0_Self {
    u64 _0[0x3];
    Unk_10a15e0_Self_18* field_18;
    Unk_10a15e0_Self_18* field_20;
};
PKMN_OFFSET_ASSERT(Unk_10a15e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10a15e0_Self, field_20, 0x20);
struct Unk_10a15e0_Self_18;
struct Unk_2410540 {
    virtual void vf0();
    virtual void vf1();
    Unk_2410540() {}
};
void Unk_15b9390(u64);
void Unk_15b6e10(void*);

// 0x71010a15e0
void Unk_10a15e0(void* a0) {
    Unk_10a15e0_Self* self = static_cast<Unk_10a15e0_Self*>(a0);
    Unk_10a15e0_Self_18* p0 = self->field_18;
    new (self) Unk_2410540;
    if (p0 != nullptr) {
        Unk_10a15e0_Self_18* p1 = self->field_20;
        if (p1 != p0) {
            Unk_10a15e0_Self_18* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x60))(reinterpret_cast<u8*>(p2) - 0x60);
                p2 = reinterpret_cast<Unk_10a15e0_Self_18*>(reinterpret_cast<u8*>(p2) - 0x60);
            } while (p0 != p2);
        }
        self->field_20 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_18));
    }
    Unk_15b6e10(self);
}
