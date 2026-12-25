// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16898d0;
struct Unk_1733df0;
struct Unk_1733e00;
struct Unk_168cbf0_Self_18;
struct Unk_168cbf0_Self_28;
struct Unk_1655080;
struct Unk_168cbf0_Self {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual u64 vf48(u32);
    virtual nn::pia::Unk_165e060 vf49(u32, u64);
    u8 _8[0x10];
    Unk_168cbf0_Self_18* field_18;
    u8 _20[0x8];
    Unk_168cbf0_Self_28* field_28;
    u32 field_30;
    u8 _34[0x4];
    Unk_1655080* field_38;
};
PKMN_OFFSET_ASSERT(Unk_168cbf0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_168cbf0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_168cbf0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168cbf0_Self, field_38, 0x38);
struct Unk_168cbf0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64);
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_168cbf0_Self_18_18 {
    u64 _0[0x90];
    u32 field_480;
};
PKMN_OFFSET_ASSERT(Unk_168cbf0_Self_18_18, field_480, 0x480);
struct Unk_168cbf0_Self_18 {
    u64 _0[0x3];
    Unk_168cbf0_Self_18_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_168cbf0_Self_18, field_18, 0x18);
bool Unk_16898d0_call(const Unk_16898d0*);
nn::pia::Unk_165e060 Unk_16898e0(void*);
u32 Unk_1733df0_get(const Unk_1733df0*);
u32 Unk_1733e00_get(const Unk_1733e00*);
nn::pia::Unk_165e060 Unk_1689c60(void*, u64, u32);

// 0x710168cbf0
bool Unk_168cbf0(void* a0) {
    Unk_168cbf0_Self* self = static_cast<Unk_168cbf0_Self*>(a0);
    if (!Unk_16898d0_call(reinterpret_cast<const Unk_16898d0*>(self->field_18))) {
        return false;
    }
    self->field_30 = 0;
    {
        nn::pia::Unk_165e060 l0 = Unk_16898e0(self->field_18);
        if (l0.m_Value != 0) {
            if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
                self->field_38->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                self->field_38 = nullptr;
            } else {
                self->field_38->Unk_1655220(l0);
                self->field_38 = nullptr;
            }
        } else {
            u32 r0 = Unk_1733df0_get(reinterpret_cast<const Unk_1733df0*>(self->field_28));
            u32 r1 = Unk_1733e00_get(reinterpret_cast<const Unk_1733e00*>(self->field_28));
            u32 v1 = 0;
            u32 v2 = 0;
            for (u32 v0 = 0; v0 < self->field_18->field_18->field_480; ++v0) {
                u64 r2 = self->vf48(v0);
                *(&l0) = Unk_1689c60(self->field_18, r2, v0);
                if (l0.m_Value != 0) {
                    break;
                }
                u32 v4;
                u32 v5;
                if (self->field_28->vf6(r2)) {
                    u32 v3 = v1 + 1;
                    if (r0 <= v1 && r1 > v2) {
                        *(&l0) = self->vf49(v0, r2);
                        if (l0.m_Value != 0) {
                            if (!(l0 == nn::pia::Unk_165e060Value<0xc10>())) {
                                self->field_38->Unk_1655220(l0);
                                self->field_38 = nullptr;
                                self->vf37();
                                return true;
                            }
                            break;
                        }
                        v4 = v3;
                        v5 = v2 + 1;
                    } else {
                        v4 = v3;
                        v5 = v2;
                    }
                } else {
                    v4 = v1;
                    v5 = v2;
                }
                v1 = v4;
                v2 = v5;
            }
            self->field_38->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
            self->field_38 = nullptr;
        }
    }
    return true;
}
