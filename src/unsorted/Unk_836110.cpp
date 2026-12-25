// Scope: common
#include <types.h>
struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_8384c0;
struct Unk_804200_Iterator {
    u64 _0[0x4];
};
void* Unk_8384c0_getField10(const Unk_8384c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82acb0(const Unk_23acc98*, const Unk_7ee6b0*, const Unk_7ee6b0*);
bool Unk_835f30(void*, void*, void*, u32, void*, void*);

// 0x7100836110
bool Unk_836110(void* a0, void* a1, u32 a2, void* a3) {
    const Unk_7ee6b0* target =
        static_cast<const Unk_7ee6b0*>(Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1)));
    void* part;
    Unk_804200_Iterator it;
    void* arg = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_804200(&it, arg, Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    bool any = false;
    while (Unk_804480(&it, &part)) {
        if (Unk_82acb0(static_cast<const Unk_23acc98*>(a0), target,
                       static_cast<const Unk_7ee6b0*>(part))) {
            continue;
        }
        any |= Unk_835f30(a0, a1, part, a2, a3, nullptr);
    }
    return any;
}
