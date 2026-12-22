// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_f858b0;
struct Unk_f858d0;
struct Unk_f858d0_arg1;
struct Unk_f858e0;
struct Unk_f858e0_arg1;
struct Unk_f84280_Self;
struct Unk_f84280_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f84280_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_f84280_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f84280_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f84280_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f84280_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f84280_Locala0, field_20, 0x20);
struct Unk_f84280_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x1c0];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f84280_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f84280_Self, field_1d0, 0x1d0);
bool Unk_f59e10(void*);
void Unk_f858b0_call(const Unk_f858b0*) __attribute__((visibility("hidden")));
void Unk_f858c0_update() __attribute__((visibility("hidden")));
void Unk_f858d0_set(const Unk_f858d0*, Unk_f858d0_arg1*) __attribute__((visibility("hidden")));
void Unk_f858e0_set(const Unk_f858e0*, Unk_f858e0_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e480(void*, u32, void*);
void Unk_f7d670(void*, u32);

// 0x7100f84280
void Unk_f84280(void* a0) {
    Unk_f84280_Self* self = static_cast<Unk_f84280_Self*>(a0);
    if (Unk_f59e10(self->field_8)) {
        Unk_f84280_Locala0 l0;
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f858b0_call));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f858c0_update));
        void* p0 = self->field_1d0;
        l0.field_20 = self;
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f858d0_set));
        void* v0 = reinterpret_cast<void*>(&Unk_f858e0_set);
        l0.field_18 = reinterpret_cast<u64>(v0);
        Unk_f7e480(p0, 8, &l0);
        u64 v1 = l0.field_8;
        if (v1 != 0) {
            void* p1 = &l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p1);
        }
        Unk_f7d670(self, 9);
        return;
    }
    Unk_f7d670(self, 2);
}
