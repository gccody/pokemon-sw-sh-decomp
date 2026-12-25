// Scope: common
#include <types.h>
struct Unk_393270;
u32 Unk_393270_get(const Unk_393270* a0);
void Unk_38c8c0(void* a0, bool a1, f32 a2);
struct Unk_35ddb0_Node {
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void Unk_vf3();
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual void Unk_vf12();
    virtual void Unk_vf13();
    virtual void Unk_vf14();
    virtual void Unk_vf15();
    virtual void Unk_vf16();
    virtual u32 Unk_vf17();
    u8 _8[0x70];
    Unk_35ddb0_Node* field_78;
};
struct Unk_35ddb0_Self {
    u8 _0[0x160];
    Unk_35ddb0_Node* field_160;
    u8 _168[0x1b8];
    u8 field_320_0 : 4;
    u8 field_320_4 : 1;
};
// 0x710035ddb0
void Unk_35ddb0(Unk_35ddb0_Self* self, f32 a2, bool a1) {
    bool some = false;
    for (Unk_35ddb0_Node* p = self->field_160->field_78; p != nullptr; p = p->field_78) {
        if (p->Unk_vf17() == 2) {
            const Unk_393270* node = reinterpret_cast<const Unk_393270*>(p);
            if (Unk_393270_get(node) == 1 || Unk_393270_get(node) == 2 || Unk_393270_get(node) == 5)
                return;
            some |= Unk_393270_get(node) == 4;
        }
    }
    if (some && !self->field_320_4)
        return;
    Unk_38c8c0(self, a1, a2);
}
