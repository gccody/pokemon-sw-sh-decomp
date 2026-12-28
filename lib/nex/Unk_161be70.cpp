// Scope: common
#include <types.h>

class Unk_161be70_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
struct Unk_161be70_Target;
struct Unk_161be70_Holder {
    u8 _0[0x10];
    Unk_161be70_Target* field_10;
};
struct Unk_161be70_B0 {
    u8 _0[0x10];
    Unk_161be70_Object* field_10;
};
struct Unk_SafeBool {
    void Unk_16234f0() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_161be70_Ptr {
    operator Unk_Truth() const { return m_ptr != nullptr && m_ptr->field_10 != nullptr ? &Unk_SafeBool::Unk_16234f0 : nullptr; }
    Unk_161be70_Holder* m_ptr;
};
struct Unk_161be70_Self {
    u8 _0[0xb0];
    Unk_161be70_B0* field_b0;
    u8 _b8[0x18];
    Unk_161be70_Ptr field_d0;
};
extern u64 Unk_24533a0;
void Unk_161bf00(Unk_161be70_Target* self, u64 a1);
bool Unk_1619ac0(void* self, u32 a1);

// 0x710161be70
bool Unk_161be70(Unk_161be70_Self* self) {
    if (self->field_d0) {
        Unk_161bf00(self->field_d0.m_ptr->field_10, Unk_24533a0);
    }
    return Unk_1619ac0(self, self->field_b0->field_10->vf8());
}
