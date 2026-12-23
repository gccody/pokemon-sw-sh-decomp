// Scope: common
#include <algorithm>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_15bb700;
void Unk_15bb7c0_peek(const Unk_15bb700* self, void* out, size_t size);
void Unk_15bb850_skip(Unk_15bb700* self, size_t size);
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_1626730_Buffer {
    u8 _0[0x30];
    size_t field_30;
};
struct Unk_1626730_Self {
    u8 _0[0x1a0];
    Unk_15bbc10 field_1a0;
    nn::nex::CriticalSection field_1b8;
    u8 _1c0[0x58];
    Unk_1626730_Buffer* field_218;
};
inline Unk_Truth Unk_IsSuccess(const Unk_15bbc10& result) {
    return static_cast<s32>(result.m_code) >= 0 ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}

// 0x7101626730
Unk_15bbc10 Unk_1626730(Unk_1626730_Self* self, void* out, size_t* outSize, size_t size) {
    Unk_ScopedLock lock(self->field_1b8);
    size = std::min(size, self->field_218->field_30);
    if (Unk_IsSuccess(self->field_1a0)) {
        if (size != 0) {
            Unk_15bb7c0_peek(reinterpret_cast<Unk_15bb700*>(self->field_218), out, size);
            Unk_15bb850_skip(reinterpret_cast<Unk_15bb700*>(self->field_218), size);
        }
        *outSize = size;
        return Unk_15bbc10(0x10001);
    }
    return self->field_1a0;
}
