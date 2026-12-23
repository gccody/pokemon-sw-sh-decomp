// Scope: common
#include <types.h>

struct Unk_161d050_Target;
struct Unk_161d050_Holder {
    u8 _0[0x10];
    Unk_161d050_Target* field_10;
};
struct Unk_SafeBool {
    void Unk_16234f0() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_161d050_Ptr {
    operator Unk_Truth() const { return m_ptr != nullptr && m_ptr->field_10 != nullptr ? &Unk_SafeBool::Unk_16234f0 : nullptr; }
    Unk_161d050_Holder* m_ptr;
};
struct Unk_161d050_Self {
    u8 _0[0x9c];
    u32 field_9c;
    u8 _a0[0x30];
    Unk_161d050_Ptr field_d0;
};
void Unk_161d0b0(Unk_161d050_Target* self, void* a1);

// 0x710161d050
void Unk_161d050(void* a0, void* a1) {
    Unk_161d050_Self* self = static_cast<Unk_161d050_Self*>(a0);
    if (self->field_9c != 0 && self->field_d0) {
        Unk_161d0b0(self->field_d0.m_ptr->field_10, a1);
    }
}
