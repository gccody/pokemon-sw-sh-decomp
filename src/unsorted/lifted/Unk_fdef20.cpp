// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_fd7eb0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_24032c0 {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);
struct Unk_24067f8;
struct Unk_fdef20_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x8];
    u8 field_88[0x8];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fdef20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fdef20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdef20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdef20_Self, field_90, 0x90);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
bool Unk_fcb060(void*, u32);
void Unk_fd8060_setName(Unk_fd7eb0*, const char*);

// 0x7100fdef20
bool Unk_fdef20(void* a0) {
    Unk_fdef20_Self* self = static_cast<Unk_fdef20_Self*>(a0);
    Unk_24032c0* r0 = Unk_60cb50<Unk_24032c0>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_88));
    Unk_24067f8* r1 = Unk_60cb50<Unk_24067f8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_80));
    const char* p0;
    if (r0 != nullptr && r1 != nullptr) {
        u32 v0 = self->field_78;
        switch (v0) {
            case 0:
                if (!Unk_fcb060(r0, 2)) {
                    return false;
                }
                self->field_78 = 1;
                return false;
            case 1: {
                if (r0->field_b8 != 1) {
                    return false;
                }
                p0 = "Quit";
                Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(self->field_90), p0);
                return true;
            }
            default:
                return false;
        }
    }
    p0 = "Error";
    Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(self->field_90), p0);
    return true;
}
