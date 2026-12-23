// Scope: common
#include <cstring>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

extern "C" {
void* curl_easy_init();
int curl_easy_setopt(void* handle, int option, ...);
}
extern const char Unk_27f9500[];
struct Unk_1625930_Self {
    u8 _0[8];
    u32 field_8;
    u8 _c[0x184];
    void* field_190;
    u8 _198[0x20];
    nn::nex::CriticalSection field_1b8;
};

// 0x7101625930
Unk_15bbc10 Unk_1625930(Unk_1625930_Self* self, const char* url, u32 a2) {
    Unk_ScopedLock lock(self->field_1b8);
    self->field_8 = a2;
    self->field_190 = curl_easy_init();
    if (self->field_190 == nullptr) {
        return Unk_15bbc10(0x80010001);
    }
    curl_easy_setopt(self->field_190, 10002, url);
    if (strcmp(Unk_27f9500, "") != 0) {
        curl_easy_setopt(self->field_190, 10004, Unk_27f9500);
    }
    curl_easy_setopt(self->field_190, 52, 1);
    return Unk_15bbc10(0x10001);
}
