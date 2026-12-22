// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a9030_Self_10;
struct Unk_6a9030_Self {
    u64 _0[0x2];
    Unk_6a9030_Self_10* field_10;
    Unk_6a9030_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6a9030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a9030_Self, field_18, 0x18);
struct Unk_6a9030_Self_10;
struct Unk_23a2920 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2920() {}
};
void Unk_15b9390(u64);
void Unk_15b6e10(void*);

// 0x71006a9030
void Unk_6a9030(void* a0) {
    Unk_6a9030_Self* self = static_cast<Unk_6a9030_Self*>(a0);
    Unk_6a9030_Self_10* p0 = self->field_10;
    new (self) Unk_23a2920;
    if (p0 != nullptr) {
        Unk_6a9030_Self_10* p1 = self->field_18;
        if (p1 != p0) {
            Unk_6a9030_Self_10* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x70))(reinterpret_cast<u8*>(p2) - 0x70);
                p2 = reinterpret_cast<Unk_6a9030_Self_10*>(reinterpret_cast<u8*>(p2) - 0x70);
            } while (p0 != p2);
        }
        self->field_18 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_10));
    }
    Unk_15b6e10(self);
}
