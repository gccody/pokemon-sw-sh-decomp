// Scope: common
#include <types.h>

// What a step returns: 0 runs the next step at once, 1 ends the job, 5 waits.
struct Unk_165bb20_result {
    u8 m_Kind;
    u16 field_2;
};

template <typename T>
inline void Unk_SetStep(T* job, Unk_165bb20_result (*function)(void*), const char* name) {
    job->field_30 = reinterpret_cast<u64>(function);
    job->field_38 = 0;
    job->field_40 = name;
}

struct Unk_166ee00_Self { u8 _0[0x30]; u64 field_30; u64 field_38; const char* field_40; u8 _48[0x48]; u8 field_90; u8 _91[0x7f]; u32 field_110; };
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_110, 0x110);

struct Unk_16a7a50;
u8 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16a5480(void*, u8);
extern void* Unk_27fb2d8;
u32 Unk_16b5ca0(void*);
Unk_165bb20_result Unk_166eee0(void*);
Unk_165bb20_result Unk_16b6870(void*);
Unk_165bb20_result Unk_16b62b0(void*);

// 0x710166ee00
Unk_165bb20_result Unk_166ee00(void* a0) {
    Unk_166ee00_Self* self = static_cast<Unk_166ee00_Self*>(a0);
    self->field_110 = 2;
    self->field_90 = 0xfd;
    for (u32 i = 0; i < 0x20; ++i) {
        if (Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8)) != static_cast<u8>(i) && Unk_16a5480(Unk_27fb2d8, i)) {
            self->field_90 = i;
            break;
        }
    }
    u32 r0 = Unk_16b5ca0(self);
    if (r0 == 1) {
        Unk_SetStep(self, &Unk_166eee0, "LanProcessHostMigrationJob::LanPrepareForBecomingHost");
    } else if (r0 == 2) {
        Unk_SetStep(self, &Unk_16b6870, "LanProcessHostMigrationJob::WaitNewHostGreeting");
    } else {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
    }
    return {0};
}
