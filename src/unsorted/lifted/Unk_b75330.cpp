// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>

struct Unk_23f5d00;
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_b75330_Table;
struct Unk_b75330_Table : flatbuffers::Table {
    u32 field_2c() const { return GetField<u32>(44, 0); }
};
struct Unk_b75330_Local1a8 {
    bool field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
    u8 field_18[0x128];
};
PKMN_OFFSET_ASSERT(Unk_b75330_Local1a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b75330_Local1a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b75330_Local1a8, field_18, 0x18);
struct Unk_b75330_Local1a8_10 {
    u64 field_0;
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_b75330_Local1a8_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b75330_Local1a8_10, field_28, 0x28);
u32 Unk_b58090(Unk_23f5d00*);
const Unk_b75330_Table* Unk_b57f60(void*, u32);
void Unk_b74f90(void*, void*, void*, void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100b75330
u32 Unk_b75330(u64 a0, u8 a1, void* a2, void* a3) {
    u8 l0;
    l0 = a1;
    void* p0 =
        reinterpret_cast<void**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x258)[a1];
    u32 r0 = Unk_b58090(static_cast<Unk_23f5d00*>(p0));
    if (r0 != 0) {
        u32 v0 = 0;
        Unk_b75330_Local1a8 l1;
        do {
            const Unk_b75330_Table* r1 = Unk_b57f60(p0, v0);
            if (r1 != nullptr) {
                l1.field_0 = false;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0x3ff00000000;
                reinterpret_cast<Unk_b75330_Local1a8_10*>(l1.field_10)->field_28 = 0;
                reinterpret_cast<Unk_b75330_Local1a8_10*>(l1.field_10)->field_0 = 0;
                memset(l1.field_18, 0, 0x20);
                u32 l2;
                l2 = r1->field_2c();
                Unk_b74f90(const_cast<Unk_b75330_Table*>(r1), &l1,
                           const_cast<Unk_b75330_Table*>(r1), &l0, &l2);
                if (Unk_Invoke<bool>(a2, &l1)) {
                    memcpy(a3, reinterpret_cast<const void*>(&l1), 0x13c);
                    return 1;
                }
            }
            v0 = v0 + 1;
        } while (v0 < Unk_b58090(static_cast<Unk_23f5d00*>(p0)));
        return 0;
    }
    return r0;
}
