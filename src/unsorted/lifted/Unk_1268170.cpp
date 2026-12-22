// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_1268170_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1268170_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1268170_Arg1_0, field_48, 0x48);
struct Unk_1268170_S0 {
    u64 _0[0x1];
};
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
bool Unk_113a3b0(void*);
void Unk_1313580(void*, u32, void*);
void* Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);

// 0x7101268170
bool Unk_1268170(void* a0, void* a1) {
    void*** self = static_cast<void***>(a0);
    Unk_1268170_Arg1_0** p1_ = static_cast<Unk_1268170_Arg1_0**>(a1);
    Unk_1268170_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1268170_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    bool v0;
    if (r0 == nullptr || Unk_113a3b0(r0)) {
        v0 = false;
    } else {
        void* p1 = **self;
        Unk_1313580(p1, 1,
                    Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                        *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0)))));
        v0 = true;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_1268170_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}
