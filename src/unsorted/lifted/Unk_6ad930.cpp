// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172ca20;
struct Unk_6ad930_S0 {
    Unk_6ad930_S0() {}
    Unk_6ad930_S0(const Unk_6ad930_S0&);
    u64 _0[0x2];
};
void Unk_172ca20_set(Unk_172ca20*, u64);
void Unk_6ad340(void*);
Unk_6ad930_S0 Unk_172c520(void*, u64, u64);
void Unk_6ad9d0(u32, u64, u64) __attribute__((visibility("hidden")));
class Unk_23a2c48;
void Unk_6add00(Unk_23a2c48*, u64, void*, u8);
bool Unk_6ae0d0(Unk_23a2c48*);
extern void* Unk_27fc0a8;

// 0x71006ad930
void Unk_6ad930(void* a0, u64 a1, void* a2, u32 a3) {
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return;
    }
    Unk_172ca20_set(static_cast<Unk_172ca20*>(p0),
                    reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6ad340)));
    Unk_6ad930_S0 l0 =
        Unk_172c520(p0, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6ad9d0)), 0);
    Unk_6add00(static_cast<Unk_23a2c48*>(a0), a1 + 0x18, a2, static_cast<u8>(a3));
    Unk_6ae0d0(static_cast<Unk_23a2c48*>(a0));
}
