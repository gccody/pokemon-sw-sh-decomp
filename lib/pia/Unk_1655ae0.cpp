// Scope: common
// A Pia background job's run: what its step answers decides its next state.
#include <types.h>

namespace nn {
namespace pia {
struct Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
    u64 _0[4];
};
}  // namespace pia
}  // namespace nn

struct Unk_1655ae0_Scheduler {
    u8 _0[0x40];
    nn::pia::Unk_1655c60 field_40;
};
extern Unk_1655ae0_Scheduler* Unk_27fa890;

struct Unk_165c600;
void Unk_165c600_call(Unk_165c600* self);
u64* Unk_165c6b0();
void Unk_1657b10(void* scheduler, void* job, bool front);
void Unk_1657b80(void* scheduler, u64 job);

// Leaves the section while the job runs.
struct Unk_1655ae0_Unlock {
    explicit Unk_1655ae0_Unlock(nn::pia::Unk_1655c60* section) : m_Section(section) { m_Section->Unk_1655c90(); }
    ~Unk_1655ae0_Unlock() { m_Section->Unk_1655c80(); }

    nn::pia::Unk_1655c60* m_Section;
};

struct Unk_1655ae0_Result {
    u32 m_Value;
};

struct Unk_1655ae0_Job {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1655ae0_Result vf3();

    u32 m_State;
    u32 m_Runs;
    u64 m_Time;
};
PKMN_OFFSET_ASSERT(Unk_1655ae0_Job, m_Time, 0x10);

// NON_MATCHING: the kind is truncated once more, before the section is entered again.
// 0x7101655ae0
void Unk_1655ae0(void* a0, bool queued) {
    Unk_1655ae0_Job* self = static_cast<Unk_1655ae0_Job*>(a0);
    self->m_State = queued ? 6 : 3;
    Unk_1655ae0_Result result;
    u32 kind;
    {
        Unk_1655ae0_Unlock unlock(&Unk_27fa890->field_40);
        result = self->vf3();
        kind = result.m_Value & 0xff;
    }
    self->m_Runs++;
    switch (kind) {
    case 0:
    case 6:
    case 7:
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&self->m_Time));
        if (static_cast<u8>(result.m_Value) == 6) {
            queued = false;
        } else if (static_cast<u8>(result.m_Value) == 7) {
            queued = true;
        }
        Unk_1657b10(Unk_27fa890, self, queued);
        self->m_State = queued ? 5 : 2;
        break;
    case 1:
    case 2:
        self->m_State = 8;
        break;
    case 3:
        self->m_State = 7;
        break;
    case 4:
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&self->m_Time));
        self->m_Time += *Unk_165c6b0() * (result.m_Value >> 16);
        Unk_1657b10(Unk_27fa890, self, queued);
        self->m_State = queued ? 4 : 1;
        break;
    case 5:
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&self->m_Time));
        Unk_1657b80(Unk_27fa890, reinterpret_cast<u64>(self));
        self->m_State = queued ? 4 : 1;
        break;
    }
}
