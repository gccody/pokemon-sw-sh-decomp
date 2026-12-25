// Scope: common
// NEX's scheduler (N2nn3nex9SchedulerE): waits until a job is due, or until
// something is added.
#include "Unk_15d4120.h"

struct Unk_15bbda0;
struct Unk_15bbdb0;
bool Unk_15bbdb0_wait(Unk_15bbdb0* self, Unk_15bbda0* mutex, u32 timeoutMs);

struct Unk_Time {
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015bde80, 0x71015be030: the time.
Unk_Time Unk_15bde80(u32 arg);
Unk_Time Unk_15be030();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read
// Whether NEX runs without threads: it then takes no locks.
extern bool Unk_27f2ad0;

inline Unk_Time Unk_Now() {
    Unk_Time now = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = now.m_value;
    return now;
}

struct Unk_15d0c60_Lock {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void Enter() { vf2(); }
    void Leave() { vf4(); }

    u8 _8[0x98];
    nn::os::MutexType m_mutex;  // the threads that wait
    u8 _c0[0x38];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_15d0c60_Lock, m_mutex, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15d0c60_Lock, field_f8, 0xf8);

struct Unk_15d0c60_Job {
    u8 _0[0x20];
    u64 field_20;  // when it's due
};

struct Unk_15d0c60_Self {
    u32 Unk_GetTimeout() const {
        const u64 due = field_158->field_20;
        if (due == 0) {
            return static_cast<u32>(-1);
        }
        const u64 now = Unk_Now().m_value;
        if (due <= now) {
            return 0;
        }
        return due - now;
    }

    u8 _0[0x20];
    u8 field_20[0x10];  // the condition variable
    Unk_15d0c60_Lock field_30;
    u8 _130[0x28];
    Unk_15d0c60_Job* field_158;  // the first job
    u8 _160[8];
    u64 field_168;  // how many there are
};
PKMN_OFFSET_ASSERT(Unk_15d0c60_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_15d0c60_Self, field_168, 0x168);

// NON_MATCHING: the timeout is selected with the opposite condition (csel hi, not ls).
// 0x71015d0c60
void Unk_15d0c60(void* a0, u32 timeout) {
    Unk_15d0c60_Self* self = static_cast<Unk_15d0c60_Self*>(a0);
    if (!Unk_27f2ad0) {
        nn::os::LockMutex(&self->field_30.m_mutex);
    }
    self->field_30.Enter();
    if (self->field_30.field_f8 != 0) {
        if (!Unk_27f2ad0) {
            nn::os::UnlockMutex(&self->field_30.m_mutex);
        }
    } else {
        if (self->field_168 != 0) {
            const u32 due = self->Unk_GetTimeout();
            timeout = due < timeout ? due : timeout;
        }
        if (!Unk_27f2ad0) {
            nn::os::UnlockMutex(&self->field_30.m_mutex);
        }
        Unk_15bbdb0_wait(reinterpret_cast<Unk_15bbdb0*>(self->field_20), reinterpret_cast<Unk_15bbda0*>(&self->field_30), timeout);
    }
    self->field_30.Leave();
}
