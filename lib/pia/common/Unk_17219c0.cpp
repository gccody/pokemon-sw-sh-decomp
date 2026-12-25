// Scope: common
// pead::Thread (RTTI N4pead6ThreadE, derived from pead::IDisposer and
// pead::INamable): its
// constructor, destructor, entry function and vf6. A TU of its own: it calls
// the message queue holder's members (lib/pia/common/Unk_1721810.cpp). Member
// names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_17219c0.h"

u64 Unk_17163e0(void* memory);

namespace nn {
namespace os {

// From the imports' mangled names.
void SetThreadName(ThreadType* thread, const char* name) noexcept;
int GetCurrentCoreNumber() noexcept;

}  // namespace os
}  // namespace nn

// What Unk_27fc098 points to: the threads' list, its lock, the main thread
// and the TLS slot that holds each thread's pead::Thread.
struct Unk_27fc098_obj {
    u8 _0[0x28];
    pead::Unk_1721c60_list m_threads;
    pead::CriticalSection m_lock;
    pead::Thread* m_mainThread;
    nn::os::TlsSlot m_tlsSlot;
};
PKMN_OFFSET_ASSERT(Unk_27fc098_obj, m_threads, 0x28);
PKMN_OFFSET_ASSERT(Unk_27fc098_obj, m_lock, 0x40);
PKMN_OFFSET_ASSERT(Unk_27fc098_obj, m_mainThread, 0x80);
PKMN_OFFSET_ASSERT(Unk_27fc098_obj, m_tlsSlot, 0x88);

extern Unk_27fc098_obj* Unk_27fc098;
// A TLS slot that holds each thread's core number plus one.
extern nn::os::TlsSlot Unk_27fbb6c;

namespace pead {

// 0x71017219c0
Thread::Thread(const SafeStringBase<char>& name, Heap* heap, int priority, int blockType,
               uintptr_t quitMessage, int stackSize, int queueSize)
    : INamable(name), m_stackSize(stackSize), field_a8(0), m_blockType(blockType),
      m_quitMessage(quitMessage), field_c8(0), m_state(0), m_thread(nullptr), m_stack(nullptr),
      field_e0(0), m_priority(priority) {
    m_node.m_thread = this;
    m_queue.Unk_1721760(queueSize, heap);
    u32 size = stackSize;
    u8* stack = static_cast<u8*>(operator new(size, heap, 0x1000));
    if (size != 0 && stack != nullptr) {
        for (u32 i = 0; i < size; i++) {
            stack[i] = 0;
        }
    }
    m_stack = stack;
    m_thread = reinterpret_cast<nn::os::ThreadType*>(new (heap) Unk_17219c0_thread());
    nn::os::CreateThread(m_thread, Unk_1721bf0, this, m_stack, stackSize, m_priority);
    nn::os::SetThreadName(m_thread, name.Unk_cstr());
    Unk_27fc098_obj* threads = Unk_27fc098;
    if (threads != nullptr) {
        threads->m_lock.Unk_17215f0();
        threads->m_threads.Unk_pushBack(&m_node);
        threads->m_lock.Unk_1721600();
    }
}

// 0x7101721c60 (and 0x7101721d80, deleting: a trap, the class is abstract)
Thread::~Thread() {
    Unk_27fc098_obj* threads = Unk_27fc098;
    if (threads == nullptr) {
        return;
    }
    if (threads->m_mainThread != this) {
        threads->m_lock.Unk_17215f0();
        threads->m_threads.Unk_erase(&m_node);
        threads->m_lock.Unk_1721600();
        if (m_state == 2 || m_state == 3) {
            vf8();
        } else if (m_state == 1) {
            vf10(false);
        }
        nn::os::DestroyThread(m_thread);
        if (m_thread != nullptr) {
            Unk_1716390(m_thread);
        }
        u8* stack = m_stack;
        if (stack != nullptr) {
            Unk_17163e0(stack);
            Unk_1716390(stack);
        }
    }
    m_queue.Unk_1721810();
}

// 0x7101721bf0
void Thread::Unk_1721bf0(void* arg) {
    Thread* thread = static_cast<Thread*>(arg);
    nn::os::SetTlsValue(Unk_27fc098->m_tlsSlot, reinterpret_cast<uintptr_t>(thread));
    nn::os::SetTlsValue(Unk_27fbb6c, nn::os::GetCurrentCoreNumber() + 1);
    thread->field_c8 = reinterpret_cast<uintptr_t>(thread->m_thread);
    thread->m_state = 1;
    thread->Unk_17211a0();
    thread->m_state = 3;
}

// 0x7101721dc0
bool Thread::vf6() {
    if (m_state != 0) {
        return false;
    }
    nn::os::StartThread(m_thread);
    field_c8 = reinterpret_cast<uintptr_t>(m_thread);
    if (m_state == 0) {
        m_state = 1;
    }
    return true;
}

// (the size at 0x58 of the SDK's ThreadType)
static inline int Unk_GetStackSize(const nn::os::ThreadType* thread) {
    return static_cast<int>(*reinterpret_cast<const size_t*>(&thread->field_48[0x10]));
}

inline Thread::Thread(Heap* heap, nn::os::ThreadType* thread)
    : INamable(SafeStringBase<char>("pead::MainThread")), m_stackSize(Unk_GetStackSize(thread)), field_a8(0), m_blockType(1),
      m_quitMessage(0x7fffffff), field_c8(static_cast<u32>(reinterpret_cast<uintptr_t>(thread))), m_state(1),
      m_thread(thread), m_stack(nullptr), field_e0(0), m_priority(nn::os::GetThreadPriority(thread)) {
    m_node.m_thread = this;
    m_queue.Unk_1721760(32, heap);
    uintptr_t stack;
    size_t size;
    nn::os::GetCurrentStackInfo(&stack, &size);
    field_e0 = stack;
    m_stackSize = static_cast<int>(size);
}

// N4pead10MainThreadE
class MainThread : public Thread {
public:
    MainThread(Heap* heap, nn::os::ThreadType* thread) : Thread(heap, thread) {}
    ~MainThread() override;
    void vf2() override;
    void vf7() override;
    void vf8() override;
    void vf9(bool) override;
    void vf11() override;
    void vf16(uintptr_t message) override;
};
PKMN_SIZE_ASSERT(MainThread, 0xf0);

}  // namespace pead

// Makes the main thread's object.
// 0x7101722130
void Unk_1722130(Unk_27fc098_obj* self, pead::Heap* heap) {
    nn::os::ThreadType* thread = nn::os::GetCurrentThread();
    self->m_mainThread = new (heap) pead::MainThread(heap, thread);
    nn::os::SetTlsValue(self->m_tlsSlot, reinterpret_cast<uintptr_t>(self->m_mainThread));
    nn::os::SetTlsValue(Unk_27fbb6c, nn::os::GetCurrentCoreNumber() + 1);
}

namespace pead {

// 0x7101722280 (D2), 0x71017222a0 (D0)
MainThread::~MainThread() {
    m_state = 3;
}

// 0x71017222e0
void MainThread::vf2() {}
// 0x71017222f0
void MainThread::vf7() {}
// 0x7101722300
void MainThread::vf8() {}
// 0x7101722310
void MainThread::vf9(bool) {}
// 0x7101722320
void MainThread::vf11() {}
// 0x7101722330
void MainThread::vf16(uintptr_t) {}

}  // namespace pead
