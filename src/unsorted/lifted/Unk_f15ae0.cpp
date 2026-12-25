// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_eb8ea0;
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_f15ae0_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x15];
    bool field_a5;
    u8 _a6[0x8a];
    u64 field_130;
    u8 _138[0x90];
    u32 field_1c8;
    u8 _1cc[0x4];
    u32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_f15ae0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f15ae0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f15ae0_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_f15ae0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f15ae0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_f15ae0_Self, field_1d0, 0x1d0);
bool Unk_eb8e80(u64);
bool Unk_eb8c60(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);

// 0x7100f15ae0
void Unk_f15ae0(void* a0) {
    Unk_f15ae0_Self* self = static_cast<Unk_f15ae0_Self*>(a0);
    u32 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    if (self->field_1d0 != 0) {
        if (self->field_1c8 == 0) {
            if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_88))) {
                goto label0;
            }
            goto label1;
        }
    label0:;
        v0 = self->field_1c8;
        if (v0 == 1) {
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
            label1:;
                self->field_1d0 = 0;
                if (self->field_1c8 == 0) {
                    self->field_a5 = false;
                }
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
                if (self->field_130 != 0) {
                    v1 = self->field_1c8;
                    switch (v1) {
                        case 0:
                        case 1:
                            Unk_Invoke<void>(&self->field_130, static_cast<u32>(0));
                            break;
                        case 2:
                            Unk_Invoke<void>(
                                &self->field_130,
                                Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_88)) != 0
                                    ? 2
                                    : 1);
                            break;
                    }
                }
            label2:;
                return;
            }
            v2 = self->field_1c8;
            v3 = v2;
        } else {
            v3 = v0;
        }
        if (v3 == 2 && Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
            goto label1;
        }
    }
    goto label2;
}
