// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_68da30;
struct Unk_c8f8a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16();
    u8 _8[0x5c8];
    void* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_c8f8a0_Self, field_5d0, 0x5d0);
void Unk_c8a970(void*);
u64 Unk_68da30_call(const Unk_68da30*);

// 0x7100c8f8a0
void* Unk_c8f8a0(void* a0) {
    Unk_c8f8a0_Self* self = static_cast<Unk_c8f8a0_Self*>(a0);
    Unk_c8a970(self);
    void* p0 = self->field_5d0;
    if (p0 != nullptr) {
        u64 r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p0));
        if (r0 != 0) {
            return reinterpret_cast<void*>(r0);
        }
        return self->vf16();
    }
    return p0;
}
