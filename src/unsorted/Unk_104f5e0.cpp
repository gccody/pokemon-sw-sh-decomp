// Scope: common
#include <types.h>
struct Unk_240b460;
struct Unk_27d1048_Object;
namespace nn {
namespace oe {
enum FocusHandlingMode : s32;
}
}  // namespace nn
struct Unk_104f5e0_Self_60;
struct Unk_104f5e0_Self_68;
struct Unk_104f5e0_Self_70;
struct Unk_104f5e0_Self {
    u64 _0[0xc];
    Unk_104f5e0_Self_60* field_60;
    Unk_104f5e0_Self_68* field_68;
    Unk_104f5e0_Self_70* field_70;
    Unk_104f5e0_Self_68* field_78;
    u32 field_80;
    u32 field_84;
    u8 _88[0x4];
    u32 field_8c;
    u16 field_90;
    u8 _92[0x96];
    void* field_128;
    u8 _130[0x238];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self, field_368, 0x368);
struct Unk_104f5e0_Self_70 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self_70, field_54, 0x54);
struct Unk_104f5e0_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104f5e0_Self_60, field_54, 0x54);
struct Unk_104f5e0_Self_68 {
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
};
void Unk_105ffa0(void*);
void Unk_1076970(void*);
u8 Unk_6a0d40();
void Unk_1049ac0_call(void*, u32);
bool Unk_1049b00_call(u64);
bool Unk_1049b20_call(u64);
void Unk_104dd10(void*, u32);
void Unk_104fd80(void*);
bool Unk_104f8d0(void*);
u32 Unk_10619f0(Unk_27d1048_Object*);
void Unk_104fb70(Unk_240b460*);
u64 Unk_105feb0(void*);
namespace nn {
namespace oe {
void SetUserInactivityDetectionTimeExtended(bool);
}
}  // namespace nn
namespace nn {
namespace oe {
void SetFocusHandlingMode(nn::oe::FocusHandlingMode);
}
}  // namespace nn
void Unk_104fca0(void*);
bool Unk_105faf0(void*);
extern void* Unk_27d92e8;
extern void* Unk_24ba598;
extern void* Unk_27d1048;

// 0x710104f5e0
void Unk_104f5e0(void* a0) {
    Unk_104f5e0_Self* self = static_cast<Unk_104f5e0_Self*>(a0);
    void* p0;
    u8 r0;
    u64 v0;
    void* p1;
    bool r1;
    Unk_104f5e0_Self_70* p2;
    Unk_104f5e0_Self_68* p3;
    Unk_104f5e0_Self_68* p4;
    Unk_104f5e0_Self_60* p5;
    Unk_104f5e0_Self_68* p6;
    Unk_104f5e0_Self_68* p7;
    bool r2;
    u32 v1;
    u32 v2;
    u32 r3;
    u32 v3;
    void* p8;
    u16 v4;
    Unk_104f5e0_Self_70* p9;
    Unk_104f5e0_Self_68* p10;
    Unk_104f5e0_Self_68* p11;
    Unk_104f5e0_Self_60* p12;
    Unk_104f5e0_Self_68* p13;
    Unk_104f5e0_Self_68* p14;
    bool r4;
    void* p15;
    Unk_104f5e0_Self_70* p16;
    Unk_104f5e0_Self_68* p17;
    Unk_104f5e0_Self_68* p18;
    Unk_104f5e0_Self_60* p19;
    Unk_104f5e0_Self_68* p20;
    Unk_104f5e0_Self_68* p21;
    Unk_104f5e0_Self_70* p22;
    Unk_104f5e0_Self_68* p23;
    Unk_104f5e0_Self_68* p24;
    Unk_104f5e0_Self_60* p25;
    Unk_104f5e0_Self_68* p26;
    Unk_104f5e0_Self_68* p27;
    p0 = self->field_128;
    if (p0 != nullptr) {
        Unk_105ffa0(p0);
    }
    Unk_1076970(self->field_368);
    switch (self->field_84) {
        case 2: {
            r0 = Unk_6a0d40();
            if (!r0 || Unk_6a0d40() == 3) {
                Unk_1049ac0_call(Unk_27d92e8, 0);
                v0 = 0x300000001;
            } else {
                v0 = 0x500000002;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = v0;
            return;
        }
        case 5: {
            p2 = self->field_70;
            self->field_84 = 0;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    p3 = self->field_78;
                    p4 = p3;
                } else {
                    p4 = nullptr;
                }
            } else {
                p4 = nullptr;
            }
            if (p4 == nullptr) {
                p5 = self->field_60;
                if (p5 != nullptr) {
                    if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                        p6 = self->field_68;
                        if (p6 != nullptr) {
                            p7 = p6;
                            p7->vf4();
                        }
                    }
                }
                Unk_104dd10(Unk_24ba598, 2);
                Unk_104fd80(self);
                return;
            }
            p7 = p4;
            p7->vf4();
            Unk_104dd10(Unk_24ba598, 2);
            Unk_104fd80(self);
            return;
        }
        case 6: {
            r2 = Unk_104f8d0(self);
            self->field_84 = r2 ? 7 : 0xa;
            self->field_80 = r2 ? 1 : 4;
            return;
        }
        case 7: {
            r3 = Unk_10619f0(static_cast<Unk_27d1048_Object*>(Unk_27d1048));
            v3 = self->field_8c;
            if (r3 < v3) {
                Unk_104fb70(reinterpret_cast<Unk_240b460*>(self));
                return;
            }
            p8 = self->field_128;
            if (p8 == nullptr) {
                return;
            }
            if (Unk_105feb0(p8) < static_cast<u64>(static_cast<u8>(v3))) {
                return;
            }
            nn::oe::SetUserInactivityDetectionTimeExtended(true);
            v4 = self->field_90;
            if (v4 != 0x9c40 && v4 != 0xea75) {
            label0:;
                nn::oe::SetFocusHandlingMode(static_cast<nn::oe::FocusHandlingMode>(1));
            }
            Unk_104fca0(self);
            return;
        }
        case 8: {
            p9 = self->field_70;
            if (p9 != nullptr) {
                if (__atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE) != 0) {
                    p10 = self->field_78;
                    p11 = p10;
                } else {
                    p11 = nullptr;
                }
            } else {
                p11 = nullptr;
            }
            if (p11 == nullptr) {
                p12 = self->field_60;
                if (p12 != nullptr) {
                    if (__atomic_load_n(&p12->field_54, __ATOMIC_ACQUIRE) != 0) {
                        p13 = self->field_68;
                        if (p13 != nullptr) {
                            p14 = p13;
                            goto label1;
                        }
                    }
                }
            label2:;
                r4 = Unk_104f8d0(self);
                self->field_84 = r4 ? 9 : 0xa;
                self->field_80 = r4 ? 1 : 4;
                return;
            }
            p14 = p11;
        label1:;
            p14->vf9();
            goto label2;
        }
        default:
            return;
        case 9: {
            p15 = self->field_128;
            if (p15 == nullptr) {
                return;
            }
            if (Unk_105faf0(p15)) {
                goto label0;
            }
            return;
        }
        case 0xa: {
            p16 = self->field_70;
            self->field_84 = 0;
            if (p16 != nullptr) {
                if (__atomic_load_n(&p16->field_54, __ATOMIC_ACQUIRE) != 0) {
                    p17 = self->field_78;
                    p18 = p17;
                } else {
                    p18 = nullptr;
                }
            } else {
                p18 = nullptr;
            }
            if (p18 == nullptr) {
                p19 = self->field_60;
                if (p19 != nullptr) {
                    if (__atomic_load_n(&p19->field_54, __ATOMIC_ACQUIRE) != 0) {
                        p20 = self->field_68;
                        if (p20 != nullptr) {
                            p21 = p20;
                            goto label3;
                        }
                    }
                }
            label4:;
                Unk_104fd80(self);
                return;
            }
            p21 = p18;
        label3:;
            p21->vf5();
            goto label4;
        }
        case 0xb: {
            p22 = self->field_70;
            self->field_84 = 0;
            if (p22 != nullptr) {
                if (__atomic_load_n(&p22->field_54, __ATOMIC_ACQUIRE) != 0) {
                    p23 = self->field_78;
                    p24 = p23;
                } else {
                    p24 = nullptr;
                }
            } else {
                p24 = nullptr;
            }
            if (p24 == nullptr) {
                p25 = self->field_60;
                if (p25 != nullptr) {
                    if (__atomic_load_n(&p25->field_54, __ATOMIC_ACQUIRE) != 0) {
                        p26 = self->field_68;
                        if (p26 != nullptr) {
                            p27 = p26;
                            goto label5;
                        }
                    }
                }
                goto label4;
            }
            p27 = p24;
        label5:;
            p27->vf3();
            goto label4;
        }
        case 3: {
            p1 = Unk_27d92e8;
            r1 = Unk_1049b00_call(reinterpret_cast<u64>(p1));
            if (!r1 && !Unk_1049b20_call(reinterpret_cast<u64>(p1))) {
                return;
            }
            v0 = 0x500000002;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = v0;
            return;
        }
    }
}
