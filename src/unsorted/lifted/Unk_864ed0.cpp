// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_864ed0_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_864ed0_S0, field_8, 0x8);
void* Unk_7e8c60_call(const Unk_7e8c60*);
void* Unk_7eafc0(const Unk_7eaac0_Pool*, u8, u8);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void* Unk_7eb050(const Unk_7eaac0_Pool*, Unk_7e9b00_Node*, bool);
u64 Unk_7e8c70(Unk_7e8a20*, u32, u32, u32, u32, u8, void*, u8);
void Unk_7f8ba0(const void*, u32*, u32*);
void Unk_7e9a10(u64, u8, u32);
extern const u64 Unk_1f13430[] __attribute__((visibility("hidden")));
extern u8 Unk_23b14a0 __attribute__((visibility("hidden")));

// 0x7100864ed0
void Unk_864ed0(void* a0, u32 a1, u32 a2, void* a3) {
    if (a2 > 0x15) {
        return;
    }
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 2, static_cast<u8>(a1));
    void* p0 = r1;
    while (p0 != nullptr) {
        if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0)) == a2) {
            return;
        }
        void* r2 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r0),
                              static_cast<Unk_7e9b00_Node*>(p0), false);
        p0 = r2;
    }
    u32 l0;
    void* r3 = reinterpret_cast<void* (*)(void*)>(
        reinterpret_cast<Unk_864ed0_S0*>(&Unk_23b14a0)[Unk_1f13430[static_cast<s32>(a2)]].field_8)(
        &l0);
    if (r3 == nullptr) {
        return;
    }
    u64 r4 = Unk_7e8c70(static_cast<Unk_7e8a20*>(a0), 2, a2, 3, 0, static_cast<u8>(a1), r3,
                        static_cast<u8>(l0));
    u32 l2;
    u32 l1;
    l1 = 0;
    l2 = 0;
    Unk_7f8ba0(static_cast<const void*>(a3), &l2, &l1);
    Unk_7e9a10(r4, 6, l2);
    Unk_7e9a10(r4, 5, l1);
}
