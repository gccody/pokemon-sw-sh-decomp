// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172b280_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64* vf3();
    virtual void vf4();
    virtual u64* vf5();
};
Unk_172b280_Result* Unk_172b280(void*);
extern void* Unk_27fc0a8;

// 0x71006b2b10
u64 Unk_6b2b10(u64, u32 a1) {
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_172b280_Result* r0 = Unk_172b280(p0);
    if (r0 == nullptr) {
        return 0;
    }
    u64* r1 = r0->vf3();
    if (r1 == r0->vf5()) {
        return 0;
    }
    u32 v0 = a1;
    u64* p1 = r1;
    while (v0 != 0) {
        u64* p2 = p1 + 1;
        if (p2 == r0->vf5()) {
            return 0;
        }
        v0 = v0 - 1;
        p1 = p2;
    }
    return *p1;
}
