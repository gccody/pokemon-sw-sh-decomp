// Scope: common
#include <types.h>
struct Unk_239a418;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_1130390_Self_238;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 field_0;
    Unk_1130390_Self_238* field_8;
};
struct Unk_1130390_Self_118;
struct Unk_1130390_Self {
    u64 _0[0x23];
    Unk_1130390_Self_118* field_118;
    u8 _120[0x108];
    u8 field_228;
    u8 _229[0x7];
    u64 field_230;
    Unk_1130390_Self_238* field_238;
    u8 _240[0x230];
    u8 field_470[0x8];
};
struct Unk_1130390_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1130390_Self_118 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
struct Unk_1130390_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7101130390
void* Unk_1130390(void* a0) {
    Unk_1130390_Self* self = static_cast<Unk_1130390_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_470));
    void* p0;
    if (self->field_228 != 0) {
        p0 = &self->field_230;
    } else {
        Unk_1130390_Self_118* p1 = self->field_118;
        if (p1 != nullptr && p1->field_170 != 0) {
            Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1),
                          static_cast<const u8*>(p1->field_190));
            if (self->field_228 != 0) {
                Unk_1130390_Self_238* p2 = l0.field_8;
                u64 v0 = l0.field_0;
                self->field_230 = v0;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_1130390_Self_238_48*>(&p2->field_48)->vf2();
                }
                Unk_1130390_Self_238* p3 = self->field_238;
                self->field_238 = p2;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_1130390_Self_238_48*>(&p3->field_48)->vf3();
                }
            } else {
                u64 v1 = l0.field_0;
                Unk_1130390_Self_238* p4 = l0.field_8;
                self->field_230 = v1;
                self->field_238 = p4;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1130390_Self_238_48*>(&p4->field_48)->vf2();
                }
                self->field_228 = 1;
            }
            Unk_1130390_Self_238* p5 = l0.field_8;
            if (p5 == nullptr) {
                p0 = &self->field_230;
            } else {
                reinterpret_cast<Unk_1130390_Self_238_48*>(&p5->field_48)->vf3();
                l0.field_8 = nullptr;
                p0 = &self->field_230;
            }
        } else {
            p0 = nullptr;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_470));
    return p0;
}
