// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Type;
struct Unk_137e480_Result_58 {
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
    virtual void vf10(void*);
};
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
struct Unk_136d3c0_S0 {
    u64 _0[0x64];
};
extern "C" void* memset(void*, int, unsigned long);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u8 Unk_136d5e0(void*, void*, u64, void*);
extern void* Unk_24ba4e0;
extern u8 Unk_1f3411c;
extern u8 Unk_1f34118;

// 0x710136d3c0
bool Unk_136d3c0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_136d3c0_S0 l0;
    memset(&l0, 0, 0x320);
    Unk_137e480_Result* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    if (Unk_136d5e0(r0, &Unk_1f3411c, reinterpret_cast<u64>(&l0), &Unk_1f34118) == 0) {
        Unk_137e480_Result_58* p0 = r0->field_58;
        if (p0 != nullptr) {
            p0->vf10(&Unk_1f3411c);
        }
    }
    u64 v0 = *self;
    u64 v1 = 0;
    do {
        u64 v2 = v1 << 3;
        u64 v3 = v1 << 3;
        s64* p1 = &reinterpret_cast<s64*>(reinterpret_cast<u8*>(&l0) + 0x8)[v1];
        if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v2) == v0 ||
            *p1 == static_cast<s64>(v0)) {
            return true;
        }
        v1 = v1 + 2;
    } while (v1 < 0x64);
    return false;
}
