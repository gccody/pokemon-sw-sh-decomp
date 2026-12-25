// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3f09b0_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f09b0_Self, field_8, 0x8);
struct Unk_2385918 {
    virtual ~Unk_2385918();
    Unk_2385918() {}
};
void Unk_3f09f0(void*, void*) __asm__("_ZN5RTreeIPvfLi3EfLi8ELi4EE12RemoveAllRecEPNS1_4NodeE");

// 0x71003f09b0
void Unk_3f09b0(void* a0) {
    Unk_3f09b0_Self* self = static_cast<Unk_3f09b0_Self*>(a0);
    void* p0 = self->field_8;
    new (self) Unk_2385918;
    if (p0 != nullptr) {
        Unk_3f09f0(self, p0);
    }
    operator delete(self);
}
