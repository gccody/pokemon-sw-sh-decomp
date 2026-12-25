// Scope: common
#include <types.h>
struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_8384c0;
struct Unk_835e30_S0 {
    u64 _0[0x4];
};
void* Unk_8384c0_getField10(const Unk_8384c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82acb0(const Unk_23acc98*, const Unk_7ee6b0*, const Unk_7ee6b0*);
u32 Unk_7f7690(u32);
u64 Unk_7f78c0(u32, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_835f30(void*, void*, void*, u32, void*, void*);

// 0x7100835e30
bool Unk_835e30(void* a0, void* a1, void* a2, u8 a3) {
    const Unk_7ee6b0* poke =
        static_cast<const Unk_7ee6b0*>(Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1)));
    void* l1;
    Unk_835e30_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0),
               Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)),
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    bool result = false;
    while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        if (Unk_82acb0(static_cast<const Unk_23acc98*>(a0), poke,
                       static_cast<const Unk_7ee6b0*>(l1)))
            continue;
        u32 v3 = static_cast<u32*>(a2)[static_cast<u8>(Unk_7f7690(a3))];
        u64 r3 = Unk_7f78c0(v3, Unk_7ee6b0_getField7d(poke));
        void* p0 = l1;
        u64 l2 = r3;
        result |= Unk_835f30(a0, a1, p0, v3, &l2, nullptr);
    }
    return result;
}
