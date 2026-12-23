// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_16269d0_Self {
    u8 _0[0x1a0];
    Unk_15bbc10 field_1a0;
    nn::nex::CriticalSection field_1b8;
    u8 _1c0[0x40];
    bool field_200;
    u8 _201;
    bool field_202;
};
inline Unk_Truth Unk_IsSuccess(const Unk_15bbc10& result) {
    return static_cast<s32>(result.m_code) >= 0 ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}

// 0x71016269d0
Unk_15bbc10 Unk_16269d0(Unk_16269d0_Self* self) {
    Unk_ScopedLock lock(self->field_1b8);
    if (!Unk_IsSuccess(self->field_1a0)) {
        return self->field_1a0;
    }
    return self->field_202 || self->field_200 ? Unk_15bbc10(0x10001) : Unk_15bbc10(0x80010001);
}
