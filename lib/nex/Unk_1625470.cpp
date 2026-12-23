// Scope: common
#include <nn/nex/InstanceTable.h>

extern "C" s32 curl_easy_pause(void* handle, s32 bitmask);

struct Unk_1625470_Self {
    u8 _0[0x190];
    void* field_190;
    u8 _198[0x20];
    nn::nex::CriticalSection field_1b8;
    u8 _1c0[0x41];
    bool field_201;
};
struct Unk_Guard {
    explicit Unk_Guard(nn::nex::CriticalSection& cs) : m_cs(&cs) { m_cs->vf2(); }
    ~Unk_Guard() { m_cs->vf4(); }
    nn::nex::CriticalSection* m_cs;
};

// 0x7101625470
bool Unk_1625470(Unk_1625470_Self* self) {
    Unk_Guard lock(self->field_1b8);
    curl_easy_pause(self->field_190, 0);
    return self->field_201;
}
