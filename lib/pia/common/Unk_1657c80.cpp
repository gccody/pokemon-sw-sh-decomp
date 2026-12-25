// Scope: common
// Pia's background scheduler: the thread that runs the jobs that are due (0x7101657da0), its event and
// the list it takes them from. The name in the thread's name is all there is, so it's a placeholder.
#include "pia/common/Unk_1734ed0.h"
#include "pia/common/Unk_17219c0.h"

struct Unk_1657c80;
void Unk_1657da0(void* self, void* thread);  // what the thread does

// The scheduler and a member function of it (two words, as a pointer to a member function).
struct Unk_2456f28_Function {
    Unk_1657c80* m_object;
    void (*m_function)(void*, void*);
    u64 m_adjustment;
};

struct Unk_2456f28 : pead::Unk_1721130_Delegate {
    explicit Unk_2456f28(const Unk_2456f28_Function& function) : m_function(function) {}
    void vf0(pead::Thread* thread, uintptr_t message) override;
    virtual Unk_2456f28* vf1(pead::Heap* heap) const;

    Unk_2456f28_Function m_function;
};
PKMN_SIZE_ASSERT(Unk_2456f28, 0x20);

struct Unk_1657c80_List : nn::pia::common::Unk_16580b0 {
    Unk_1657c80_List() {
        m_Root.prev = nullptr;
        m_Root.next = nullptr;
        Unk_16580b0_init();
        m_Offset = -1;
    }
};

struct Unk_1657c80 {
    Unk_1657c80(u32 priority, u64 lock);

    Unk_2456f28 m_delegate;
    pead::DelegateThread m_thread;
    u64 m_lock;
    pead::Event m_event;
    bool field_168;
    Unk_1657c80_List m_jobs;
};
PKMN_OFFSET_ASSERT(Unk_1657c80, m_thread, 0x20);
PKMN_OFFSET_ASSERT(Unk_1657c80, m_lock, 0x118);
PKMN_OFFSET_ASSERT(Unk_1657c80, m_event, 0x120);
PKMN_OFFSET_ASSERT(Unk_1657c80, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1657c80, m_jobs, 0x170);
PKMN_SIZE_ASSERT(Unk_1657c80, 0x188);

pead::Heap* Unk_1652bd0();
void Unk_1721ea0(void* thread, void* cores);  // the cores a thread may run on
extern nn::os::TlsSlot Unk_27fbb6c;           // each thread's core number plus one

namespace nn {
namespace os {
int GetCurrentCoreNumber() noexcept;
}  // namespace os
}  // namespace nn

static inline int Unk_GetCore() {
    uintptr_t core = nn::os::GetTlsValue(Unk_27fbb6c);
    return core != 0 ? static_cast<int>(core) - 1 : nn::os::GetCurrentCoreNumber();
}

struct Unk_CoreMask {
    explicit Unk_CoreMask(const int& core) : m_bits(1 << core) {}

    u32 m_bits;
};

// 0x7101657c80
// NON_MATCHING: the original stores the core number on the stack and loads it again at once, before the
// shift (as a volatile local would; there's no other evidence of one).
Unk_1657c80::Unk_1657c80(u32 priority, u64 lock)
    : m_delegate(Unk_2456f28_Function{this, Unk_1657da0, 0}),
      m_thread("Pia BackgroundScheduler", &m_delegate, Unk_1652bd0(), priority, 1, 0x7fffffff, 0x5000, 0x20),
      m_lock(lock), m_event(false), field_168(false) {
    int core = Unk_GetCore();
    Unk_CoreMask cores(core);
    Unk_1721ea0(&m_thread, &cores);
    m_thread.vf6();
    m_jobs.m_Offset = 0x18;
}
