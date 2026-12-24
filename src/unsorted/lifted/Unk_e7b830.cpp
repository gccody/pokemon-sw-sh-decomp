// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e7b830_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual void vf21();
    u8 _8[0x90];
    void* field_98;
    u8 _a0[0x18];
    void* field_b8;
    u8 _c0[0x480];
    u32 field_540;
    u8 _544[0x4];
    void* field_548;
};
PKMN_OFFSET_ASSERT(Unk_e7b830_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e7b830_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e7b830_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_e7b830_Self, field_548, 0x548);
bool Unk_e7e550(void*);
bool Unk_e7ea20(void*);
bool Unk_e7f200(void*);
void Unk_e7f250(void*);
inline bool Unk_e7e550_OrTrue(void* p) {
    if (p != nullptr) {
        return Unk_e7e550(p);
    }
    return true;
}

inline bool Unk_e7ea20_OrTrue(void* p) {
    if (p != nullptr) {
        return Unk_e7ea20(p);
    }
    return true;
}

// 0x7100e7b830
bool Unk_e7b830(void* a0) {
    Unk_e7b830_Self* self = static_cast<Unk_e7b830_Self*>(a0);
    u32 v0 = self->field_540;
    if (v0 != 2) {
        if (v0 == 0) {
            self->field_540 = 1;
            self->vf19();
        } else {
            if (v0 != 1) {
                return false;
            }
        }
        void* p0 = self->field_98;
        bool v1 = Unk_e7e550_OrTrue(p0);
        void* p1 = self->field_b8;
        bool v2 = Unk_e7ea20_OrTrue(p1);
        if (!((v1 & v2) != 0)) {
            return false;
        }
        void* p2 = self->field_548;
        if (p2 != nullptr && !Unk_e7f200(p2)) {
            return false;
        }
        if (!self->vf20()) {
            return false;
        }
        void* p3 = self->field_548;
        if (p3 != nullptr) {
            Unk_e7f250(p3);
        }
        self->vf21();
        self->field_540 = 2;
        return false;
    }
    self->field_540 = 3;
    return true;
}
