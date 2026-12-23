// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_15bb700;
void Unk_15bb700_write(Unk_15bb700* self, const void* data, size_t size);
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
class Unk_1626810_Self {
public:
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14)
    virtual size_t vf15();

    u8 _8[0x198];
    Unk_15bbc10 field_1a0;
    nn::nex::CriticalSection field_1b8;
    u8 _1c0[0x58];
    Unk_15bb700* field_218;
};
inline Unk_Truth Unk_IsSuccess(const Unk_15bbc10& result) {
    return static_cast<s32>(result.m_code) >= 0 ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}

// 0x7101626810
Unk_15bbc10 Unk_1626810(Unk_1626810_Self* self, const void* data, size_t size) {
    Unk_ScopedLock lock(self->field_1b8);
    if (!Unk_IsSuccess(self->field_1a0)) {
        return self->field_1a0;
    }
    if (size == 0) {
        return Unk_15bbc10(0x10001);
    }
    if (self->vf15() < size) {
        return Unk_15bbc10(0x80050001);
    }
    Unk_15bb700_write(self->field_218, data, size);
    return Unk_15bbc10(0x10001);
}
