// Scope: common
#include <types.h>
namespace nn {
struct Result {
    u32 value;
    Result() : value(0) {}
};
namespace ssl {
Result GetSslResultFromValue(Result*, const char*, u32);
}
}  // namespace nn
extern "C" int curl_easy_getinfo(void*, int, ...);
struct Unk_6de690_Self {
    void* field_0;
    s32 field_8;
    u8 _c[0x84];
    void* field_90;
};
// 0x71006de690
u32 Unk_6de690(void* a0) {
    Unk_6de690_Self* self = static_cast<Unk_6de690_Self*>(a0);
    s64 value;
    nn::Result result;
    if (self->field_90 != nullptr) {
        if (self->field_8 == 0x33) {
            void* curl = self->field_0;
            value = 0;
            if (curl_easy_getinfo(curl, 0x20000d, &value) == 0)
                nn::ssl::GetSslResultFromValue(&result, reinterpret_cast<const char*>(&value), 8);
        } else if (self->field_8 == 0x23) {
            void* curl = self->field_0;
            value = 0;
            if (curl_easy_getinfo(curl, 0x200032, &value) == 0)
                nn::ssl::GetSslResultFromValue(&result, reinterpret_cast<const char*>(&value), 8);
        }
    }
    return result.value;
}
