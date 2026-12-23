// Scope: common
#include <types.h>

namespace nn {
class Result {
public:
    bool IsSuccess() const { return m_value == 0; }
    u32 m_value;
};
namespace ssl {
class Context {
public:
    enum SslVersion { SslVersion_Auto = 1 };
    Result Create(SslVersion version);
};
}  // namespace ssl
}  // namespace nn

// 0x71016254d0
s32 Unk_16254d0(void*, nn::ssl::Context* context) {
    return context->Create(nn::ssl::Context::SslVersion_Auto).IsSuccess() ? 0 : 2;
}
