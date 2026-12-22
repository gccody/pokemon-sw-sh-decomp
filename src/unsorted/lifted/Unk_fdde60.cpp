// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_fd7eb0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_24067f8;
struct Unk_fdde60_Self {
    u64 _0[0x11];
    u8 field_88[0x10];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fdde60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdde60_Self, field_98, 0x98);
struct Unk_fd7eb0_Pair {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_fd7eb0_Pair, field_0, 0x0);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
u16 Unk_10009a0(void*, u8);
void Unk_fd86b0_setPair(Unk_fd7eb0*, u8, Unk_fd7eb0_Pair);
void Unk_fd86e0_notify(Unk_fd7eb0*);

// 0x7100fdde60
void Unk_fdde60(void* a0) {
    Unk_fdde60_Self* self = static_cast<Unk_fdde60_Self*>(a0);
    Unk_24067f8* r0 = Unk_60cb50<Unk_24067f8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_88));
    if (r0 == nullptr) {
        return;
    }
    u16 r1 = Unk_10009a0(r0, 0);
    void* p0 = self->field_98;
    Unk_fd86b0_setPair(static_cast<Unk_fd7eb0*>(p0), 0, Unk_fd7eb0_Pair{r1});
    u16 r2 = Unk_10009a0(r0, 1);
    void* p1 = self->field_98;
    Unk_fd86b0_setPair(static_cast<Unk_fd7eb0*>(p1), 2, Unk_fd7eb0_Pair{r2});
    u16 r3 = Unk_10009a0(r0, 2);
    void* p2 = self->field_98;
    Unk_fd86b0_setPair(static_cast<Unk_fd7eb0*>(p2), 1, Unk_fd7eb0_Pair{r3});
    u16 r4 = Unk_10009a0(r0, 3);
    void* p3 = self->field_98;
    Unk_fd86b0_setPair(static_cast<Unk_fd7eb0*>(p3), 3, Unk_fd7eb0_Pair{r4});
    void* p4 = self->field_98;
    Unk_fd86e0_notify(static_cast<Unk_fd7eb0*>(p4));
}
