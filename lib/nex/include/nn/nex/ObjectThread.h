#pragma once
// NEX's threads: ObjectThreadRoot (N2nn3nex16ObjectThreadRootE, vtable
// 0x710244ef18, derived from N2nn3nex10RootObjectE) and ObjectThread
// (N2nn3nex12ObjectThreadI...E), which calls a member function.
#include <nn/nex/String.h>

namespace nn {
namespace nex {

// What the thread is made of (blocks of NEX's core allocator).
struct Unk_ThreadData;

class ObjectThreadRoot : public RootObject {
public:
    // 0x71015b9ef0
    ObjectThreadRoot(const String& name, u32 priority);
    // 0x71015c03c0 (D2), 0x71015ba070 (D0)
    ~ObjectThreadRoot() override;
    // What the thread does.
    virtual void vf2() = 0;

    // 0x71015ba430: creates the thread and starts it.
    bool Unk_15ba430();

    String m_name;
    Unk_ThreadData* m_data;
    u64 m_threadId;
    u32 m_priority;
    size_t m_stackSize;
    bool m_isStarted;
    bool field_51;
    // Set by the thread (volatile: 0x71015ba7a0 loads it twice with nothing between).
    volatile bool m_hasEnded;
    s32 field_54;  // the core (0x80000000: the default one)
};
PKMN_OFFSET_ASSERT(ObjectThreadRoot, m_data, 0x30);
PKMN_OFFSET_ASSERT(ObjectThreadRoot, m_isStarted, 0x50);
PKMN_OFFSET_ASSERT(ObjectThreadRoot, field_54, 0x54);
PKMN_SIZE_ASSERT(ObjectThreadRoot, 0x58);

}  // namespace nex
}  // namespace nn

// 0x71015ba370: starts the thread, with a stack of `stackSize` bytes (0: the default); false if it runs.
bool Unk_15ba370(nn::nex::ObjectThreadRoot* thread, size_t stackSize);
// 0x71015ba7a0: waits for the thread to end (-1: without a timeout).
bool Unk_15ba7a0(nn::nex::ObjectThreadRoot* thread, s32 timeout);
struct Unk_15baaf0;
// 0x71015baaf0: gives the calling thread the thread's name.
void Unk_15baaf0_set(Unk_15baaf0* self);

namespace nn {
namespace nex {

// N2nn3nex12ObjectThreadI...E: a thread that calls a member function.
template <class T, class A>
class ObjectThread : public ObjectThreadRoot {
public:
    ObjectThread(const String& name, u32 priority)
        : ObjectThreadRoot(name, priority), m_function(nullptr), m_object(nullptr) {}

    // 0x71015d5820 (WorkerThreads), 0x7101622a00 (BerkeleySocket): names the calling thread, then calls it.
    void vf2() override {
        T* object = m_object;
        void (T::*function)(A) = m_function;
        A arg = m_arg;
        Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(this));
        (object->*function)(arg);
    }

    void (T::*m_function)(A);
    T* m_object;
    A m_arg;
};

}  // namespace nex
}  // namespace nn
