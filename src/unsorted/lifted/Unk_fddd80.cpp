// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_fd7eb0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_24067f8;
struct Unk_fddd80_Self {
    u64 _0[0x11];
    u8 field_88[0x10];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fddd80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fddd80_Self, field_98, 0x98);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
bool Unk_fffa20(u64, u8);
void Unk_fd8690_setSlotFlag(Unk_fd7eb0*, u8, bool);
void Unk_fd8660_notify(Unk_fd7eb0*);

// 0x7100fddd80
void Unk_fddd80(void* a0) {
    Unk_fddd80_Self* self = static_cast<Unk_fddd80_Self*>(a0);
    Unk_24067f8* r0 = Unk_60cb50<Unk_24067f8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_88));
    if (r0 == nullptr) {
        return;
    }
    bool r1 = Unk_fffa20(reinterpret_cast<u64>(r0), 0);
    void* p0 = self->field_98;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p0), 0, r1);
    bool r2 = Unk_fffa20(reinterpret_cast<u64>(r0), 1);
    void* p1 = self->field_98;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p1), 1, r2);
    bool r3 = Unk_fffa20(reinterpret_cast<u64>(r0), 2);
    void* p2 = self->field_98;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p2), 2, r3);
    bool r4 = Unk_fffa20(reinterpret_cast<u64>(r0), 3);
    void* p3 = self->field_98;
    Unk_fd8690_setSlotFlag(static_cast<Unk_fd7eb0*>(p3), 3, r4);
    void* p4 = self->field_98;
    Unk_fd8660_notify(static_cast<Unk_fd7eb0*>(p4));
}
