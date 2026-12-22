// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7f3720;
struct Unk_7fc830;
struct Unk_82ac50;
bool Unk_82aca0(const Unk_23acc98*, u32);
u32 Unk_82ac50_call(const Unk_82ac50*);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
u8 Unk_7f3720_getField3d(const Unk_7f3720*);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
void* Unk_7f36f0_getField0(const Unk_7f36f0*);
bool Unk_7fc830_check(const Unk_7fc830*);
u8 Unk_7f0ba0(const Unk_7ee6b0*, u32);

// 0x7100852230
bool Unk_852230(void* a0, void* a1) {
    if (Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x800)) {
        return false;
    }
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return false;
    }
    if (!Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1))) {
        return false;
    }
    if (Unk_7f3720_getField3d(static_cast<const Unk_7f3720*>(
            Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(a1)))) != 0) {
        return false;
    }
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(a1), 0x16)) {
        return false;
    }
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(a1), 0x15)) {
        return false;
    }
    bool r0 = Unk_7fc830_check(
        static_cast<const Unk_7fc830*>(Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
            Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(a1))))));
    if (r0 && Unk_7f0ba0(static_cast<const Unk_7ee6b0*>(a1), 5) < 2) {
        return false;
    }
    return true;
}
