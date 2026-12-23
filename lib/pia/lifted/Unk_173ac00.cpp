// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_173ad90_arg1;
struct Unk_173bd40;
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
struct Unk_173ac00_Self_38;
struct Unk_173ac00_Self {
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
    virtual Unk_173ac00_Self_38* vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual Unk_173ac00_Self_38* vf24(void*);
    virtual bool vf25(void*);
    u8 _8[0x30];
    Unk_173ac00_Self_38* field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u8 _50[0x28];
    u8 field_78;
    u8 field_79;
    u8 _7a[0x2];
    u32 field_7c;
    u8 _80[0x18];
    u8 field_98[0x40];
    u32 field_d8;
    s32 field_dc;
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_173ac00_Self, field_e0, 0xe0);
struct Unk_173e5e0 {
    void Unk_173e5b0();
};
struct nn::pia::transport::ProtocolManager {
    bool Unk_173e1e0(u8) const;
};
struct Unk_173ac00_Self_38 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_173ac00_Self_38, field_10, 0x10);
struct Unk_173bb40_Result {
    u64 _0[0xbd];
    u32 field_5e8;
    u8 _5ec[0x64];
    u8 field_650;
};
PKMN_OFFSET_ASSERT(Unk_173bb40_Result, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_173bb40_Result, field_650, 0x650);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
Unk_173bb40_Result* Unk_173bb40(Unk_173bd40*, u32);
void Unk_173e2c0(Unk_173e5e0*, const Unk_173ad90_arg1*, u32);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;

// 0x710173ac00
Unk_173ac00_Self_38* Unk_173ac00(void* a0) {
    Unk_173ac00_Self* self = static_cast<Unk_173ac00_Self*>(a0);
    Unk_173ac00_Self_38* r0 = self->vf20();
    Unk_173ac00_Self_38* p1;
    if (!(static_cast<u32>(reinterpret_cast<u64>(r0)) & 1)) {
        for (;;) {
            Unk_173bb40_Result* p2;
            if (self->field_48 != 0) {
                Unk_173bb40_Result* r1 = Unk_173bb40(reinterpret_cast<Unk_173bd40*>(self->field_38), self->field_dc);
                u8 v0 = self->field_78;
                s32 v1 = !(v0 & 1) ? 1 : 1 + 1;
                s32 v2 = (v0 & 2) == 0 ? v1 : v1 + 2;
                s32 v3 = (v0 & 4) == 0 ? v2 : v2 + 4;
                s32 v4 = (v0 & 8) == 0 ? v3 : v3 + 8;
                u32 v5 = (((v0 & 0x10) == 0 ? v4 : v4 + 8) + self->field_40 + 3 & -4) + self->field_e0;
                self->field_e0 = v5;
                if (v5 >= r1->field_5e8 - 0x20) {
                    reinterpret_cast<Unk_173e5e0*>(&self->field_40)->Unk_173e5b0();
                    if (self->field_48 == 0) {
                        continue;
                    }
                    u32 v6 = self->field_7c;
                    if (v6 != self->field_d8) {
                        continue;
                    }
                    if (!(self->field_79 & 4)) {
                        Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
                        if (p0 != nullptr && reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)->Unk_173e1e0(static_cast<u8>(v6 >> 0x18)) && !self->vf25(self->field_98)) {
                            continue;
                        }
                    }
                    Unk_173ac00_Self_38* r2 = self->vf24(reinterpret_cast<Unk_173e5e0*>(&self->field_40));
                    if (!(static_cast<u32>(reinterpret_cast<u64>(r2)) & 1)) {
                        continue;
                    }
                    p1 = r2;
                    break;
                }
                p2 = r1;
            } else {
                s32 v7 = self->field_dc;
                Unk_173ac00_Self_38* p3 = self->field_38;
                s32 v8 = v7 + 1;
                self->field_dc = v8;
                self->field_e0 = 0;
                if (v8 >= p3->field_10) {
                    p1 = p3;
                    break;
                }
                Unk_173bb40_Result* r3 = Unk_173bb40(reinterpret_cast<Unk_173bd40*>(p3), v8);
                if (r3->field_650 == 0) {
                    continue;
                }
                p2 = r3;
            }
            Unk_173e2c0(reinterpret_cast<Unk_173e5e0*>(&self->field_40), reinterpret_cast<const Unk_173ad90_arg1*>(p2), self->field_e0);
            if (self->field_48 != 0) {
                u32 v9 = self->field_7c;
                if (v9 == self->field_d8) {
                    if (!(self->field_79 & 4)) {
                        Unk_27fc2d8_Data_0* p4 = Unk_27fc2d8;
                        if (p4 != nullptr && reinterpret_cast<nn::pia::transport::ProtocolManager*>(p4->field_10)->Unk_173e1e0(static_cast<u8>(v9 >> 0x18)) && !self->vf25(self->field_98)) {
                            continue;
                        }
                    }
                    Unk_173ac00_Self_38* r4 = self->vf24(reinterpret_cast<Unk_173e5e0*>(&self->field_40));
                    if (static_cast<u32>(reinterpret_cast<u64>(r4)) & 1) {
                        p1 = r4;
                        break;
                    }
                }
            }
        }
    } else {
        p1 = r0;
    }
    return p1;
}
