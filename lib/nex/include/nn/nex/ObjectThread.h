#pragma once
// NEX's threads: ObjectThreadRoot (N2nn3nex16ObjectThreadRootE, vtable
// 0x710244ef18, derived from N2nn3nex10RootObjectE) and ObjectThread
// (N2nn3nex12ObjectThreadI...E), which calls a member function.
#include <nn/nex/String.h>

namespace nn {
namespace nex {

class ObjectThreadRoot : public RootObject {
public:
    // 0x71015b9ef0
    ObjectThreadRoot(const String& name, u32 priority);
    // 0x71015c03c0 (D2), 0x71015ba070 (D0)
    ~ObjectThreadRoot() override;

    u8 _8[0x4c];
    s32 field_54;  // the core
};
PKMN_SIZE_ASSERT(ObjectThreadRoot, 0x58);

}  // namespace nex
}  // namespace nn

// 0x71015ba370: starts the thread.
void Unk_15ba370(nn::nex::ObjectThreadRoot* thread, size_t stackSize);
// 0x71015ba7a0: waits for the thread to end (-1: without a timeout).
bool Unk_15ba7a0(nn::nex::ObjectThreadRoot* thread, s32 timeout);

namespace nn {
namespace nex {

// N2nn3nex12ObjectThreadI...E: a thread that calls a member function.
template <class T, class A>
class ObjectThread : public ObjectThreadRoot {
public:
    ObjectThread(const String& name, u32 priority)
        : ObjectThreadRoot(name, priority), m_function(nullptr), m_object(nullptr) {}

    void (T::*m_function)(A);
    T* m_object;
    A m_arg;
};

}  // namespace nex
}  // namespace nn
