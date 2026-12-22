// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6c0;
struct Unk_804200_Iterator;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82ac50;
struct Unk_82ad60;
struct Unk_852d20_S0 {
    u64 _0[0x4];
};
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82ad60_call(const Unk_82ad60*, void*);
void Unk_82e210(void*, void*, void*);

// 0x7100852d20
void Unk_852d20(void* a0) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    if (!Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(r0))) {
        return;
    }
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_852d20_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r1,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    for (;;) {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
            break;
        }
        if (Unk_82ad60_call(static_cast<const Unk_82ad60*>(a0), l1)) {
            Unk_82e210(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), l1, r0);
        }
    }
}
