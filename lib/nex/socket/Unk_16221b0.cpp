// Scope: common
// NEX 4.6.8: the counter of a SharedPtr<qReservedQueue<u8>> (RTTI:
// N2nn3nex13SharedCounterINS0_14qReservedQueueIhEES3_NS0_23SharedPtrDefaultDeleterIS3_EEEE),
// the pseudo-global variable of SendMultiParameter (RTTI:
// N2nn3nex20PseudoGlobalVariableI18SendMultiParameterEE) and a trap slot of
// SocketDriver::Socket (RTTI: N2nn3nex12SocketDriver6SocketE).
#include <new>

#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/SharedPtr.h>
#include <nn/nex/qVector.h>

#include "SendMultiParameter.h"

namespace nn {
namespace nex {

// N2nn3nex14qReservedQueueIhEE ...: a queue (only what the counter's slot 2
// destroys).
template <class T>
class qReservedQueue : public Unk_15b6dc0_Object {
public:
    u64 field_0;
    qVector<T> m_data;
};
PKMN_OFFSET_ASSERT(qReservedQueue<u8>, m_data, 0x8);

// 0x7101622470 (D2), 0x7101622480 (D0), 0x7101622490 (vf2)
template class SharedCounter<qReservedQueue<u8>, qReservedQueue<u8>,
                             SharedPtrDefaultDeleter<qReservedQueue<u8>>>;

}  // namespace nex
}  // namespace nn

namespace nn {
namespace nex {

// 0x71016226c0 (vf2)
// 0x7101622650 (D0), 0x7101622800 (vf3), 0x7101622890 (vf4); the D2
// (0x7101616a50), vf5, vf6 and vf7 are other units'.
template class PseudoGlobalVariable<SendMultiParameter>;

}  // namespace nex
}  // namespace nn

// 0x71016221d0: slot 22 of SocketDriver::Socket's vtable (0x7102453628), a
// trap (the class is a generator's: a placeholder free function).
void Unk_16221d0() {
    __builtin_trap();
}
