// Scope: common
#include <nn/nex/Call.h>

bool Unk_159e270(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const u32& arg2,
                 const nn::nex::qVector<u32>& arg3);

// 0x710159e060
bool Unk_159e060(u64 self, void* ctx, u32 arg2, void* arg3) {
    nn::nex::qVector<u32> values;
    const u32* src = static_cast<const u32*>(arg3);
    for (s32 i = 0; i < 6; ++i)
        values.push_back(src[i]);
    return Unk_159e270(reinterpret_cast<nn::nex::ClientProtocol*>(self + 0x140),
                       static_cast<nn::nex::ProtocolCallContext*>(ctx), arg2, values);
}
