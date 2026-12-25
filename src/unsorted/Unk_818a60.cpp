// Scope: common
#include <types.h>
struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_818a60_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_818a60_S0, field_8, 0x8);
void* Unk_7e8c60_call(const Unk_7e8c60*);
void* Unk_7eafc0(const Unk_7eaac0_Pool*, u8, u8);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void* Unk_7eb050(const Unk_7eaac0_Pool*, Unk_7e9b00_Node*, bool);
u64 Unk_7e8c70(Unk_7e8a20*, u32, u32, u32, u32, u8, void*, u8);
void Unk_7e9a10(u64, u8, u32);
extern u8 Unk_23acaf8 __attribute__((visibility("hidden")));

// 0x7100818a60
void Unk_818a60(void* a0, u32 a1, u32 a2, u8 a3, void* a4, u8 a5) {
    if (a1 > 4) {
        return;
    }
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    for (void* p0 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 1, static_cast<u8>(a2));
         p0 != nullptr; p0 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r0),
                                        static_cast<Unk_7e9b00_Node*>(p0), false)) {
        if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0)) == a1) {
            return;
        }
    }
    u32 l0;
    void* r3 = reinterpret_cast<void* (*)(void*)>(
        reinterpret_cast<Unk_818a60_S0*>(&Unk_23acaf8)[a1].field_8)(&l0);
    if (r3 == nullptr) {
        return;
    }
    u64 r4 = Unk_7e8c70(static_cast<Unk_7e8a20*>(a0), 1, a1, 2, 0, static_cast<u8>(a2), r3,
                        static_cast<u8>(l0));
    if (r4 == 0) {
        return;
    }
    for (u64 i = 0; i < static_cast<u8>(a5); ++i) {
        Unk_7e9a10(r4, static_cast<u8>(i), static_cast<u32*>(a4)[i]);
    }
    Unk_7e9a10(r4, 6, a3);
}
