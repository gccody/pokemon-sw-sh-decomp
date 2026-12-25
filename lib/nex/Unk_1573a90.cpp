// Scope: common
//
// The entries of the DataStore client's slots 88 and 89 (lib/nex/Unk_15735d0.cpp)
// for its base at 0xb8: they pass everything on, the list by its address.
#include <types.h>

#include <nn/nex/Unk_15bbc10.h>

namespace nn {
namespace nex {
class ProtocolCallContext;
template <class T>
class qVector;
}  // namespace nex
}  // namespace nn
struct Unk_1585020_Cache;
class Unk_1585020_Listener;
struct Unk_1592a80_T;
struct Unk_1592d10_T;

class Unk_244ade8 {
public:
    template <class Item>
    using Function = Unk_15bbc10 (Unk_244ade8::*)(nn::nex::ProtocolCallContext* context,
                                                  const Unk_1585020_Cache* cache,
                                                  nn::nex::qVector<Item>& items,
                                                  Unk_1585020_Listener* listener, bool* a5);

    Unk_15bbc10 vf88(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                     nn::nex::qVector<Unk_1592d10_T> items, Unk_1585020_Listener* listener,
                     bool* a5);
    Unk_15bbc10 vf89(nn::nex::ProtocolCallContext* context, const Unk_1585020_Cache* cache,
                     nn::nex::qVector<Unk_1592a80_T> items, Unk_1585020_Listener* listener,
                     bool* a5);
};

inline Unk_244ade8* Unk_FromBase(void* base) {
    return reinterpret_cast<Unk_244ade8*>(static_cast<u8*>(base) - 0xb8);
}

// 0x7101573a90
Unk_15bbc10 Unk_1573a90(void* base, nn::nex::ProtocolCallContext* context,
                        const Unk_1585020_Cache* cache, nn::nex::qVector<Unk_1592d10_T>& items,
                        Unk_1585020_Listener* listener, bool* a5) {
    return (Unk_FromBase(base)->*reinterpret_cast<Unk_244ade8::Function<Unk_1592d10_T>>(
                                     &Unk_244ade8::vf88))(context, cache, items, listener, a5);
}

// 0x7101574090
Unk_15bbc10 Unk_1574090(void* base, nn::nex::ProtocolCallContext* context,
                        const Unk_1585020_Cache* cache, nn::nex::qVector<Unk_1592a80_T>& items,
                        Unk_1585020_Listener* listener, bool* a5) {
    return (Unk_FromBase(base)->*reinterpret_cast<Unk_244ade8::Function<Unk_1592a80_T>>(
                                     &Unk_244ade8::vf89))(context, cache, items, listener, a5);
}
