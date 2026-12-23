// Scope: common
#include <nn/nex/qVector.h>

namespace nn {
class Result {
public:
    bool IsSuccess() const { return m_value == 0; }
    u32 m_value;
};
namespace ssl {
enum CertificateFormat { CertificateFormat_Pem = 1, CertificateFormat_Der = 2 };
class Context {
public:
    enum SslVersion { SslVersion_Auto = 1 };
    Result Create(SslVersion version);
    Result ImportServerPki(u64* id, const char* data, u32 size, CertificateFormat format);
};
}  // namespace ssl
}  // namespace nn

struct Unk_162a710_Arg2 {
    u8 _0[0x120];
    nn::nex::qVector<char> field_120;
    u32 field_138;
};

// 0x710162a710
s32 Unk_162a710(void*, nn::ssl::Context* context, Unk_162a710_Arg2* a2) {
    if (!context->Create(nn::ssl::Context::SslVersion_Auto).IsSuccess()) {
        return 2;
    }
    size_t size = a2->field_120.size();
    if (size != 0) {
        u64 id;
        nn::ssl::CertificateFormat format = a2->field_138 != 0 ? nn::ssl::CertificateFormat_Der : nn::ssl::CertificateFormat_Pem;
        return context->ImportServerPki(&id, a2->field_120.data(), size, format).IsSuccess() ? 0 : 58;
    }
    return 0;
}
