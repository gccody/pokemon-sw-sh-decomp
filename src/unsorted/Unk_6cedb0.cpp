// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>
namespace nn {
namespace err {
bool IsNetworkServiceError(ErrorCode);
void ShowNetworkServiceError(ErrorCode);
void ShowError(const ErrorResultVariant&);
}  // namespace err
}  // namespace nn
// 0x71006cedb0
void Unk_6cedb0(void* a0) {
    const nn::pia::Unk_165e060& result = *static_cast<nn::pia::Unk_165e060*>(a0);
    nn::err::ErrorResultVariant error;
    if (result.Unk_165e210(&error).m_Value != 0)
        return;
    if (!(result == nn::pia::Unk_165e060Value<0xa46e>()) && nn::err::IsNetworkServiceError(error))
        nn::err::ShowNetworkServiceError(error);
    else
        nn::err::ShowError(error);
}
