// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_115b9f0;
struct Unk_136b840;
struct Unk_241b710_Vec;
struct Unk_241e1f8 {
    void Unk_119dcf0(const Unk_241b710_Vec&);
};
float32x4_t Unk_d63430(u32);
u8 Unk_136b840_getField136(const Unk_136b840*);
void** Unk_115b9f0_getField328Ptr(Unk_115b9f0*);

// 0x7101222a60
void Unk_1222a60(void* a0, void* a1) {
    void*** self = static_cast<void***>(a0);
    Unk_241e1f8** p1_ = static_cast<Unk_241e1f8**>(a1);
    void* p0 = **self;
    Unk_241e1f8* p1 = *p1_;
    float32x4_t l0;
    l0 = Unk_d63430(Unk_136b840_getField136(static_cast<const Unk_136b840*>(
        *Unk_115b9f0_getField328Ptr(static_cast<Unk_115b9f0*>(p0)))));
    p1->Unk_119dcf0(*reinterpret_cast<Unk_241b710_Vec*>(&l0));
}
