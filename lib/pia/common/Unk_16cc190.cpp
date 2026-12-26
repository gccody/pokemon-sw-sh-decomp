// Scope: common
// nn::pia::nex::NatDetectionJob's steps that send, and wait to send again.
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
struct Unk_16cc190_Self { u8 _0[0x30]; u64 field_30; u64 field_38; const char* field_40; u8 _48[0x18]; struct { u8 _0[0x28]; bool field_28; }* field_60; struct Unk_16cbf90_Detecter* field_68; Unk_165c600 field_70; u64 field_78; bool field_80; bool field_81; Unk_165c600 field_88; };

// What the job detects with.
struct Unk_16cbf90_Detecter {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual bool vf8();

    void Unk_SetTime(s32 milliseconds) { field_5fc = milliseconds; }

    u8 _8[0x5f4];
    s32 field_5fc;  // how long it took
};
PKMN_OFFSET_ASSERT(Unk_16cbf90_Detecter, field_5fc, 0x5fc);
const s64* Unk_165c6b0();  // the ticks in a millisecond
bool Unk_16cb630(void*);
bool Unk_16cb790(void*);
Unk_165bb20_result Unk_16cc190(void*);
Unk_165bb20_result Unk_16cc230(void*);
Unk_165bb20_result Unk_16cbf30(void*);
Unk_165bb20_result Unk_16cbf90(void*);
PKMN_OFFSET_ASSERT(Unk_16cc190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16cc190_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16cc190_Self, field_88, 0x88);

static inline Unk_165c600 Unk_Now() { Unk_165c600 now = {0}; Unk_165c600_call(&now); return now; }

static inline u64 Unk_GetTimeAfter(s32 milliseconds) {
    return milliseconds * *Unk_165c6b0() + Unk_Now().field_0;
}
struct Unk_CurrentTime : Unk_165c600 {
    Unk_CurrentTime() {
        field_0 = 0;
        Unk_165c600_call(this);
    }
};
static inline s64 Unk_GetMilliseconds(const Unk_165c600& to, const Unk_165c600& from) {
    return static_cast<s64>(to.field_0 - from.field_0) / *Unk_165c6b0();
}

static inline Unk_165bb20_result Unk_Finish(Unk_16cc190_Self* self) {
    if (self->field_68->vf8()) {
        Unk_SetStep(self, &Unk_16cc230, "NatDetectionJob::StepRetry");
    } else {
        Unk_SetStep(self, &Unk_16cbf30, "NatDetectionJob::StepEnd");
    }
    return {0, 0};
}
static inline Unk_165bb20_result Unk_WaitFor(Unk_16cc190_Self* self, s32 milliseconds) {
    self->field_78 = Unk_GetTimeAfter(milliseconds);
    Unk_SetStep(self, &Unk_16cc190, "NatDetectionJob::StepWait");
    return {0, 0};
}

// 0x71016cbf90
Unk_165bb20_result Unk_16cbf90(void* a0) {
    Unk_16cc190_Self* self = static_cast<Unk_16cc190_Self*>(a0);
    if (self->field_60 != nullptr && self->field_60->field_28) {
        Unk_SetStep(self, &Unk_16cbf30, "NatDetectionJob::StepEnd");
        return {0, 0};
    }
    if (Unk_Now().field_0 > self->field_70.field_0) return Unk_Finish(self);
    if (!self->field_80) {
        self->field_80 = true;
        Unk_165c600_call(&self->field_88);
    }
    if (!Unk_16cb630(self->field_68)) return Unk_WaitFor(self, 20);
    if (Unk_16cb790(self->field_68)) {
        if (!self->field_81) {
            self->field_81 = true;
            self->field_68->Unk_SetTime(Unk_GetMilliseconds(Unk_CurrentTime(), self->field_88));
        }
        if (self->field_68->vf5()) return Unk_Finish(self);
        if (self->field_68->vf6() && Unk_GetMilliseconds(self->field_70, Unk_CurrentTime()) > 1000) {
            self->field_70.field_0 = Unk_GetTimeAfter(1000);
        }
    }
    return Unk_WaitFor(self, 100);
}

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
