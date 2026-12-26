// Scope: common
//
// NEX 4.6.8: a job that checks a name on a thread of its own ("DNS Check
// Thread"), one such thread at a time.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/ObjectThread.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_1580450.h"

void Unk_15ce0f0(u64 job, u32 state);
// 0x71015ddd60: ends the job with the result.
void Unk_15ddd60(void* job, void* result);

namespace {
bool operator==(const Unk_15bbc10& a, const Unk_15bbc10& b) {
    return a.m_code == b.m_code;
}
}  // namespace

// What the thread asks.
class Unk_15dda70_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

class Unk_15ddb10_Job;

// Vtable 0x7102452ba8: the thread, which calls a member function of the job.
class Unk_2452ba8 : public nn::nex::ObjectThreadRoot {
public:
    Unk_2452ba8(const nn::nex::String& name, u32 priority) : ObjectThreadRoot(name, priority), m_function(nullptr), m_object(nullptr) {}
    ~Unk_2452ba8() override;
    void vf2() override;

    void Unk_Start(void (Unk_15ddb10_Job::*function)(), Unk_15ddb10_Job* object, u32 arg) {
        m_object = object;
        m_function = function;
        m_arg = arg;
        Unk_15ba370(this, 0);
    }

    void (Unk_15ddb10_Job::*m_function)();
    Unk_15ddb10_Job* m_object;
    u32 m_arg;
};
PKMN_OFFSET_ASSERT(Unk_2452ba8, m_function, 0x58);
PKMN_OFFSET_ASSERT(Unk_2452ba8, m_object, 0x68);
PKMN_SIZE_ASSERT(Unk_2452ba8, 0x78);

// Whether such a thread runs.
extern nn::nex::PseudoGlobalVariable<bool> Unk_27f38c0;

// The variable's instance of the calling thread.
inline bool& Unk_GetValue(nn::nex::PseudoGlobalVariable<bool>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            return variable.m_instances[index];
        }
    }
    return variable.m_value;
}
inline void Unk_SetValue(nn::nex::PseudoGlobalVariable<bool>& variable, bool value) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            variable.m_instances[index] = value;
            return;
        }
    }
    variable.m_value = value;
}

class Unk_15ddb10_Job : public nn::nex::StepSequenceJob {
public:
    void* Unk_Context() const { return Unk_15c5e40(Unk_CallContexts(), m_callId); }
    void Unk_Finish(const Unk_15bbc10& result) { Unk_15ddd60(this, const_cast<Unk_15bbc10*>(&result)); }

    void Unk_15d89e0(u32 callId);
    void Unk_15dda70();
    void Unk_15ddb10();
    void Unk_15dde90();
    void Unk_15de030();

    u32 m_callId;  // the ID of the call's context
    Unk_15bbc10 m_result;
    Unk_2452ba8* m_thread;
    nn::nex::CriticalSection m_cs;
    u32 m_priority;
    u32 m_core;
    Unk_15dda70_Object* field_118;
};
PKMN_OFFSET_ASSERT(Unk_15ddb10_Job, m_callId, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15ddb10_Job, m_result, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15ddb10_Job, m_thread, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15ddb10_Job, m_cs, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15ddb10_Job, m_priority, 0x110);
PKMN_OFFSET_ASSERT(Unk_15ddb10_Job, field_118, 0x118);

// 0x71015dda70: what the thread does.
void Unk_15ddb10_Job::Unk_15dda70() {
    bool ok = field_118->vf2();
    Unk_ScopedLock lock(m_cs);
    if (ok) {
        m_result = Unk_15bbc10(0x10001);
    } else {
        m_result = Unk_15bbc10(0x80050014);
    }
}

// 0x71015ddb10: starts the thread, once there is no other.
void Unk_15ddb10_Job::Unk_15ddb10() {
    if (Unk_Context() == nullptr) {
        Unk_Finish(Unk_15bbc10(0x80010004));
        return;
    }
    if (Unk_GetValue(Unk_27f38c0)) {
        Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
        field_44 = 50;
        return;
    }
    nn::nex::String name("DNS Check Thread");
    m_thread = new Unk_2452ba8(name, m_priority);
    m_thread->field_54 = m_core;
    Unk_SetValue(Unk_27f38c0, true);
    m_thread->Unk_Start(&Unk_15ddb10_Job::Unk_15dda70, this, 0);
    Unk_15cc060(Step(&Unk_15ddb10_Job::Unk_15dde90, ""));
}

// 0x71015dde90: ends the job with the thread's result.
void Unk_15ddb10_Job::Unk_15dde90() {
    Unk_ScopedLock lock(m_cs);
    if (Unk_Context() != nullptr) {
        if (m_result == Unk_15bbc10(0x80010001)) {
            Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
            field_44 = 10;
        } else {
            Unk_Finish(m_result);
        }
    } else {
        if (m_result == Unk_15bbc10(0x80010001)) {
            Unk_15cc060(Step(&Unk_15ddb10_Job::Unk_15de030, ""));
        } else {
            Unk_Finish(Unk_15bbc10(0x80010004));
        }
    }
}

// 0x71015de030: waits for the thread of a call that's gone.
void Unk_15ddb10_Job::Unk_15de030() {
    Unk_ScopedLock lock(m_cs);
    if (m_result == Unk_15bbc10(0x80010001)) {
        Unk_15ce0f0(reinterpret_cast<u64>(this), 1);
        field_44 = 10;
    } else {
        Unk_Finish(Unk_15bbc10(0x80010004));
    }
}

// 0x71015d89e0: starts the job, for the call with the ID.
void Unk_15ddb10_Job::Unk_15d89e0(u32 callId) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    Unk_15cc060(Step(&Unk_15ddb10_Job::Unk_15ddb10, ""));
}
