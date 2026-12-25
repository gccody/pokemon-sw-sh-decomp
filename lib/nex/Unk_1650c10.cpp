// Scope: common
//
// Reading a map from shorts to 32-bit numbers: a call's result, into the
// caller's map or dropped.
#include <nn/nex/Unk_Map.h>

namespace nn {
namespace nex {
class ProtocolCallContext;
}  // namespace nex
}  // namespace nn
void* Unk_16340b0(nn::nex::ProtocolCallContext* context, u32 index);
void Unk_1650e70(void* stream, void* map);

// 0x7101650c10
void Unk_1650c10(void* stream, void* context) {
    void* result = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(context), 0);
    if (result != nullptr) {
        Unk_1650e70(stream, result);
    } else {
        Unk_Map<u16, u32> map;
        Unk_1650e70(stream, &map);
    }
}
