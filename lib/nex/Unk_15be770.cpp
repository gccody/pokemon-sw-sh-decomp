// Scope: common
// NEX 4.6.8's ThreadVariableRoot (RTTI: N2nn3nex18ThreadVariableRootE): its
// constructor puts it in the chain of all thread variables, under a lock.
#include <nn/nex/InstanceTable.h>

namespace nn {
namespace nex {

// N2nn3nex18DefaultChainPolicyIPNS0_3JobEEE (as in lib/nex/Unk_15d4cf0.cpp):
// an element's links.
template <class T>
class DefaultChainPolicy {
public:
    static T& Next(T element) { return element->m_chainNext; }
    static T& Prev(T element) { return element->m_chainPrev; }
};

// N2nn3nex6qChainIPNS0_3JobENS0_18DefaultChainPolicyIS3_EEEE (as there): an
// intrusive list, linked through its elements.
template <class T, class Policy>
class qChain : public RootObject {
public:
    ~qChain() override;

    // Puts an element last.
    void Add(T element) {
        if (m_first == m_end) {
            m_first = element;
        } else {
            Policy::Next(m_last) = element;
            Policy::Prev(element) = m_last;
        }
        m_last = element;
        m_count++;
    }

    T m_first;
    T m_last;
    T m_end;
    size_t m_count;
};

class ThreadVariableRoot : public RootObject {
public:
    ThreadVariableRoot();
    // 0x71015be820
    ~ThreadVariableRoot() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64 threadId);

    ThreadVariableRoot* m_chainNext;
    ThreadVariableRoot* m_chainPrev;
};
PKMN_SIZE_ASSERT(ThreadVariableRoot, 0x18);

}  // namespace nex
}  // namespace nn

using nn::nex::ThreadVariableRoot;

// The chain of all thread variables and its lock.
struct Unk_27f3628_t {
    virtual ~Unk_27f3628_t();

    nn::nex::qChain<ThreadVariableRoot*, nn::nex::DefaultChainPolicy<ThreadVariableRoot*>> field_8;
    nn::nex::CriticalSection field_30;
};
PKMN_OFFSET_ASSERT(Unk_27f3628_t, field_30, 0x30);
extern Unk_27f3628_t* Unk_27f3628 __attribute__((visibility("hidden")));
extern bool D_27f35d0;  // whether there is one

// 0x71015be770
ThreadVariableRoot::ThreadVariableRoot() : m_chainNext(nullptr), m_chainPrev(nullptr) {
    Unk_27f3628_t* variables = Unk_27f3628;
    if (D_27f35d0) {
        Unk_ScopedLock lock(variables->field_30);
        variables->field_8.Add(this);
    }
}
