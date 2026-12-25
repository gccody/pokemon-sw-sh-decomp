// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_113c3d0;
struct Unk_113c430;
struct Unk_241b640;
struct Unk_11a4a10_Self {
    u32 _0[0x31];
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_11a4a10_Self, field_c4, 0xc4);
bool Unk_113c430_getField89c(const Unk_113c430*);
void* Unk_1197110(Unk_241b640*);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
u32 Unk_113c3d0_getField898(const Unk_113c3d0*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71011a4a10
void Unk_11a4a10(void* a0) {
    Unk_11a4a10_Self* self = static_cast<Unk_11a4a10_Self*>(a0);
    bool r0 = Unk_113c430_getField89c(
        static_cast<const Unk_113c430*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    void* r1 = Unk_1197110(reinterpret_cast<Unk_241b640*>(self));
    if (r0) {
        Unk_1137490(static_cast<Unk_1139f10_Self*>(r1), 2, false, 1.1920929e-07f);
        Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 9);
        return;
    }
    switch (Unk_113c3d0_getField898(static_cast<const Unk_113c3d0*>(r1))) {
        case 0:
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 0);
            return;
        case 1:
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 0);
            return;
        case 3:
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 7);
            break;
        case 4:
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 7);
            break;
        case 2:
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 6);
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_c4 = 0x3f800000;
}
