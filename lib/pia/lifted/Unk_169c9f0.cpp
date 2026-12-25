// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a8380;
struct Unk_169fbe0_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x20];
    u32 field_68;
    u8 _6c[0x14];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_169fbe0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169fbe0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_169fbe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_169fbe0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_169fbe0_Self, field_80, 0x80);
extern "C" void* memset(void*, int, unsigned long);
bool Unk_16c10f0(void*, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
bool Unk_169ecd0(void*);
bool Unk_169f7e0(void*);
bool Unk_169fce0(void*);
void Unk_16c1160(void*, u32);
void Unk_169fe60(void*);
void Unk_16a0240(void*);
extern void* Unk_27fb2d8;

// 0x710169fbe0
u64 Unk_169fbe0(void* a0) {
    Unk_169fbe0_Self* self = static_cast<Unk_169fbe0_Self*>(a0);
    if (Unk_16c10f0(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_68)) {
        bool r0 = Unk_169ecd0(self);
        if (r0 || Unk_169f7e0(self) || Unk_169fce0(self)) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_68);
            self->field_68 = 0;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x80) = 0;
            return 1;
        }
        if (self->field_80 != 0) {
            return 5;
        }
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_68);
        self->field_68 = 0;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169fe60));
        self->field_38 = 0;
        self->field_40 = reinterpret_cast<u64>("JoinMeshJob::AnalyzeJoinResponse");
        return 0;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a0240));
    self->field_38 = 0;
    self->field_68 = 0;
    self->field_40 = reinterpret_cast<u64>("JoinMeshJob::WaitJoinResponse");
    return 0;
}
