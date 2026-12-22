// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eb8ea0;
struct Unk_144d430_Self_68;
struct Unk_144d430_Self {
    u64 _0[0xd];
    Unk_144d430_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_144d430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_144d430_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144d430_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_144d430_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_144d430_Self, field_8c, 0x8c);
struct Unk_239a418_Type;
struct Unk_144d430_Self_68_60_10;
struct Unk_144d430_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_144d430_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_144d430_Self_68_60, field_10, 0x10);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_144d430_Self_68 {
    u64 _0[0xc];
    Unk_144d430_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_144d430_Self_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_144d430_Self_68_60_10 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_144d430_Self_68_60_10, field_10, 0x10);
struct Unk_243c3a8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);
bool Unk_1447e00(void*, void*);
void Unk_14e0450(void*, u32, bool);
bool Unk_eb8e80(u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710144d430
bool Unk_144d430(void* a0) {
    Unk_144d430_Self* self = static_cast<Unk_144d430_Self*>(a0);
    u32 v0 = self->field_8c;
    if (v0 != 2) {
        if (v0 == 0) {
            if (Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
                self->field_88 =
                    Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_80)) != 0;
                Unk_eb8a30(self->field_80, 1);
                self->field_8c = 2;
                if (self->field_88 == 0) {
                    Unk_144d430_Self_68_60* p0 = self->field_68->field_60;
                    void* p1 = self->field_78;
                    Unk_239a418_Type* r0 = p0->vf0();
                    Unk_239a418_Type* r1 = Unk_243c3a8::Unk_GetType();
                    Unk_239a418_Type* p2 = r0;
                    for (;;) {
                        if (p2 == r1) {
                            break;
                        }
                        Unk_239a418_Type* p3 = p2->field_0;
                        p2 = p3;
                    }
                    if (!Unk_1447e00(p1, p0->field_10->field_10)) {
                        self->field_88 = 1;
                    }
                    Unk_24ba5a8_Data_0_90* p4 = Unk_24ba5a8->field_90;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf2();
                    }
                    Unk_24ba5a8_Data_0_90_60* p5 = p4->field_60;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
                    }
                    if (p5 != nullptr) {
                        Unk_14e0450(p5->field_630, 0, true);
                        return false;
                    }
                }
            }
        } else {
            if (v0 == 1 && Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
                self->field_88 = 1;
                Unk_eb8a30(self->field_80, 1);
                self->field_8c = 2;
            }
        }
    } else {
        if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
            return true;
        }
    }
    return false;
}
