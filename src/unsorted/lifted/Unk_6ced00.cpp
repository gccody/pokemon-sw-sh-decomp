// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace err {
struct ApplicationErrorArg;
}
}  // namespace nn
namespace nn {
namespace settings {
struct LanguageCode;
}
}  // namespace nn
struct nn::err::ApplicationErrorArg {
    ApplicationErrorArg();
    void SetApplicationErrorCodeNumber(u32);
    void SetDialogMessage(const char*);
    void SetFullScreenMessage(const char*);
    void SetLanguageCode(const nn::settings::LanguageCode&);
    u64 _0[0x203];
};
namespace nn {
namespace err {
void ShowApplicationError(const nn::err::ApplicationErrorArg&);
}
}  // namespace nn

// 0x71006ced00
void Unk_6ced00(u32 a0, u64 a1, u64 a2, u64 a3) {
    nn::err::ApplicationErrorArg l0;
    (&l0)->SetApplicationErrorCodeNumber(a0);
    (&l0)->SetDialogMessage(reinterpret_cast<const char*>(a1));
    if (a2 != 0) {
        (&l0)->SetFullScreenMessage(reinterpret_cast<const char*>(a2));
    }
    (&l0)->SetLanguageCode(*reinterpret_cast<nn::settings::LanguageCode*>(a3));
    nn::err::ShowApplicationError(*&l0);
}
