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

struct Unk_165c600 { u64 field_0; };
void Unk_165c600_call(Unk_165c600*);
struct Unk_16cc190_Self { u8 _0[0x30]; u64 field_30; u64 field_38; const char* field_40; u8 _48[0x18]; struct { u8 _0[0x28]; bool field_28; }* field_60; u64 _68[2]; u64 field_78; };
Unk_165bb20_result Unk_16cbf30(void*);
Unk_165bb20_result Unk_16cbf90(void*);
PKMN_OFFSET_ASSERT(Unk_16cc190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16cc190_Self, field_78, 0x78);

static inline Unk_165c600 Unk_Now() { Unk_165c600 now = {0}; Unk_165c600_call(&now); return now; }

// 0x71016cc190
Unk_165bb20_result Unk_16cc190(void* a0) {
    Unk_16cc190_Self* self = static_cast<Unk_16cc190_Self*>(a0);
    if (self->field_60 != nullptr && self->field_60->field_28) {
        Unk_SetStep(self, &Unk_16cbf30, "NatDetectionJob::StepEnd");
        return {0, 0};
    }
    if (Unk_Now().field_0 > self->field_78) {
        Unk_SetStep(self, &Unk_16cbf90, "NatDetectionJob::StepSend");
        return {0, 0};
    }
    return {4, 5};
}
