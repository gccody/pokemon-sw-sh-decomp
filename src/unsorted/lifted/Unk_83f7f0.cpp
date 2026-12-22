// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f2e70;
struct Unk_8130b0;
struct Unk_813130;
struct Unk_82aa10;
u64 Unk_780da0(u32);
u64 Unk_780c60(u32, u32);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
bool Unk_7f2e70_check(const Unk_7f2e70*);
bool Unk_804db0(void*, void*, void*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_8130b0_remove(Unk_8130b0*, void*);

// 0x710083f7f0
u64 Unk_83f7f0(void* a0, void* a1, void* a2, void* a3) {
    u32* p2_ = static_cast<u32*>(a2);
    u64 r0 = Unk_780da0(*p2_);
    u64 v0;
    switch (static_cast<u32>(r0)) {
        default: {
            u64 r1 = Unk_780c60(*p2_, 0xd);
            if (!(static_cast<u32>(r1) & 1)) {
                Unk_813130_clearField4e(static_cast<Unk_813130*>(a3));
                void* r2 = Unk_813140(static_cast<Unk_813130*>(a3));
                if (r2 != nullptr) {
                    void* p0 = r2;
                    do {
                        if (p0 != a1 && Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(p0)) &&
                            !Unk_804db0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)),
                                        a1, p0, *p2_)) {
                            Unk_8130b0_remove(static_cast<Unk_8130b0*>(a3), p0);
                        }
                        void* r3 = Unk_813140(static_cast<Unk_813130*>(a3));
                        p0 = r3;
                    } while (p0 != nullptr);
                    v0 = 0;
                    break;
                }
                v0 = 0;
                break;
            }
            v0 = r1;
            break;
        }
        case 0:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9: {
            v0 = r0;
            break;
        }
    }
    return v0;
}
