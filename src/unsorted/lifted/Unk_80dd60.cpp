// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_803d40;
struct Unk_803d50;
struct Unk_803db0;
struct Unk_803dc0;
struct Unk_803df0;
struct Unk_803e00;
u32 Unk_803d40_getField0(const Unk_803d40*);
u16 Unk_803db0_get(const Unk_803db0*);
void* Unk_803dc0_getField4Ptr(Unk_803dc0*);
bool Unk_803df0_get(const Unk_803df0*);
u32 Unk_803e00_getField20(const Unk_803e00*);
u32 Unk_803d50_get(const Unk_803d50*);
void Unk_80de70(void*, u16, u32, u32, void*);
void Unk_80df50(void*, u16, u32, u32, u64);
void Unk_80e030(void*, u16, u32, u64);
void Unk_80e0e0(void*, u16, u32, u64);

// 0x710080dd60
bool Unk_80dd60(void* a0, const Unk_23acc98_Message* a1) {
    u32 r0 = Unk_803d40_getField0(reinterpret_cast<const Unk_803d40*>(a1));
    u16 r1 = Unk_803db0_get(reinterpret_cast<const Unk_803db0*>(a1));
    void* r2 = Unk_803dc0_getField4Ptr(
        reinterpret_cast<Unk_803dc0*>(const_cast<Unk_23acc98_Message*>(a1)));
    if (Unk_803df0_get(reinterpret_cast<const Unk_803df0*>(a1))) {
        u32 r3 = Unk_803e00_getField20(reinterpret_cast<const Unk_803e00*>(a1));
        u32 r4 = Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(a1));
        if (r4 != 2) {
            if (r4 != 1) {
                return false;
            }
            Unk_80de70(a0, static_cast<u16>(r0), r3, r1, r2);
        } else {
            Unk_80df50(a0, static_cast<u16>(r0), r3, r1, reinterpret_cast<u64>(r2));
        }
        return true;
    }
    u32 r5 = Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(a1));
    if (r5 != 2) {
        if (r5 != 1) {
            return false;
        }
        Unk_80e030(a0, static_cast<u16>(r0), r1, reinterpret_cast<u64>(r2));
    } else {
        Unk_80e0e0(a0, static_cast<u16>(r0), r1, reinterpret_cast<u64>(r2));
    }
    return true;
}
