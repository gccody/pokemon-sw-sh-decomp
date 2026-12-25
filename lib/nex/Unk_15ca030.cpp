// Scope: common
//
// NEX 4.6.8's CallContext (N2nn3nex11CallContextE): the functions to call when the
// call ends.
#include <list>
#include <utility>

#include <nn/nex/MemAllocator.h>

struct Unk_15c8d50_Self;
struct Unk_15c8d50_Object;
struct Unk_15c8db0_arg1;
void Unk_15c8d50(const Unk_15c8d50_Self* self, Unk_15c8d50_Object* const* argument);
void Unk_15c8db0_call(void* self, const Unk_15c8db0_arg1* argument);

namespace nn {
namespace nex {

class CallContext {
public:
    // a function and its argument
    typedef std::pair<void*, void*> Callback;

    void Unk_15ca030(void* function, void* const& argument, bool last);
    void Unk_15ca0c0(void* argument, bool a2, bool last);
    void Unk_Add(const Callback& callback, bool last) {
        if (last) {
            m_callbacks.push_back(callback);
        } else {
            m_callbacks.push_front(callback);
        }
    }

    u8 _0[0x20];
    std::list<Callback, MemAllocator<Callback>> m_callbacks;
};
PKMN_OFFSET_ASSERT(CallContext, m_callbacks, 0x20);

// 0x71015ca030
void CallContext::Unk_15ca030(void* function, void* const& argument, bool last) {
    Unk_Add(Callback(function, argument), last);
}

// 0x71015ca0c0
void CallContext::Unk_15ca0c0(void* argument, bool a2, bool last) {
    if (a2) {
        Unk_Add(Callback(reinterpret_cast<void*>(&Unk_15c8d50), argument), last);
    } else {
        Unk_Add(Callback(reinterpret_cast<void*>(&Unk_15c8db0_call), argument), last);
    }
}

}  // namespace nex
}  // namespace nn
