// Scope: common
// NEX 4.6.8's DataStore GetObject job (lib/nex/Unk_1580450.h): version 1's
// slot 13, which takes the call's arguments and sets the first step.
#include "Unk_1580450.h"

// 0x71015bbc30: success or failure.
void Unk_15bbc30(Unk_15bbc10* self, const bool& success);

namespace nn {
namespace nex {

// 0x71015809d0: with the info, the job starts at 0x7101580d10, without it at
// 0x7101580fe0.
template <class Traits>
Unk_15bbc10 JobDataStoreGetObject<Traits>::vf13(u32 callId, void* arg2, const Param& param,
                                                u32 arg4, bool arg5, u64 arg6, u64 arg7, u64 arg8,
                                                u32 arg9, u32 arg10,
                                                Unk_15805c0_Listener* listener, u64 arg12,
                                                u8* buffer, size_t bufferSize, bool arg15,
                                                u64 arg16, const ReqGetInfo* info) {
    Unk_ScopedCoreLock lock;
    m_callId = callId;
    field_b0 = arg2;
    field_b8 = new Unk_2455720;
    m_listener = listener;
    m_param = param;
    field_c0 = arg5;
    field_d0 = arg7;
    field_c8 = arg6;
    field_d8 = arg8;
    field_e0 = arg4;
    field_e4 = arg9;
    field_e8 = arg10;
    field_f8 = arg12;
    m_buffer = buffer;
    m_bufferSize = bufferSize;
    field_10 = arg15;
    field_18 = arg16;
    ProtocolCallContext* context = Unk_Context();
    m_context.Unk_1633d10(context->field_b8);
    if (info != nullptr) {
        m_info = *info;
        Unk_15cc060(Step(&JobDataStoreGetObject::Unk_1580d10, ""));
    } else {
        Unk_15cc060(Step(&JobDataStoreGetObject::Unk_1580fe0, ""));
    }
    Unk_15bbc10 result;
    Unk_15bbc30(&result, true);
    return result;
}

// 0x710157f390
template Unk_15bbc10 JobDataStoreGetObject<Unk_DataStoreApiV0>::vf13(
    u32 callId, void* arg2, const Param& param, u32 arg4, bool arg5, u64 arg6, u64 arg7, u64 arg8,
    u32 arg9, u32 arg10, Unk_15805c0_Listener* listener, u64 arg12, u8* buffer, size_t bufferSize,
    bool arg15, u64 arg16, const ReqGetInfo* info);
// 0x71015809d0
template Unk_15bbc10 JobDataStoreGetObject<Unk_DataStoreApiV1>::vf13(
    u32 callId, void* arg2, const Param& param, u32 arg4, bool arg5, u64 arg6, u64 arg7, u64 arg8,
    u32 arg9, u32 arg10, Unk_15805c0_Listener* listener, u64 arg12, u8* buffer, size_t bufferSize,
    bool arg15, u64 arg16, const ReqGetInfo* info);

}  // namespace nex
}  // namespace nn
