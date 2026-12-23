// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

extern "C" {
int curl_easy_perform(void* handle);
void curl_easy_cleanup(void* handle);
}
struct Unk_1626320_Self {
    u8 _0[0x190];
    void* field_190;
    u8 _198[8];
    Unk_15bbc10 field_1a0;
    nn::nex::CriticalSection field_1b8;
    u8 _1c0[0x40];
    bool field_200;
};
inline Unk_15bbc10 Unk_GetResult(int code) {
    u32 result;
    switch (code) {
    case 0:
        result = 0x10001;
        break;
    case 5:
        result = 0x80050015;
        break;
    case 6:
        result = 0x80050014;
        break;
    case 55:
        result = 0x80050009;
        break;
    case 56:
        result = 0x80050009;
        break;
    default:
        result = 0x80050001;
        break;
    }
    return Unk_15bbc10(result);
}

// 0x7101626320
void Unk_1626320(Unk_1626320_Self* self) {
    int code = curl_easy_perform(self->field_190);
    curl_easy_cleanup(self->field_190);
    self->field_190 = nullptr;
    Unk_ScopedLock lock(self->field_1b8);
    self->field_1a0 = Unk_GetResult(code);
    self->field_200 = true;
}
