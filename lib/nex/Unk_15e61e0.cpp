// Scope: common
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>
Unk_15bbc10 Unk_15ea440(void* a0, u64 a1, u64 a2);
struct Unk_15e61e0_Self {
    u8 _0[0x48];
    u32 field_48;
    void* field_50;
};
struct Unk_15e61e0_Arg4 {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u8 _20[8];
    u64 field_28;
};
void Unk_15de5a0(void*, void*, void*, u64);
inline void SetStream(nn::nex::StationURL& url, u32 v) { Unk_15ea440(&url, reinterpret_cast<u64>("stream"), v); }
inline void SetSid(nn::nex::StationURL& url, u8 v) { Unk_15ea440(&url, reinterpret_cast<u64>("sid"), v); }
// 0x71015e61e0
void Unk_15e61e0(void* a0, void* a1, u32 a2, u8 a3, void* a4) {
    Unk_15e61e0_Self* self = static_cast<Unk_15e61e0_Self*>(a0);
    Unk_15e61e0_Arg4* p4_ = static_cast<Unk_15e61e0_Arg4*>(a4);
    nn::nex::StationURL l0;
    l0.Parse();
    Unk_1618200(l0.m_address, a1);
    l0.field_69 = false;
    SetStream(l0, a2);
    SetSid(l0, a3);
    if (self->field_50 != nullptr) {
        Unk_15de5a0(self->field_50, &l0, reinterpret_cast<u8*>(p4_->field_10) + p4_->field_28, p4_->field_18);
    }
    ++self->field_48;
}
