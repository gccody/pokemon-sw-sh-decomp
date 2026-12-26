// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: an emitter set brought up to date for a frame.
#include <string.h>
#include <types.h>

struct Unk_17de510;
struct Unk_17c1370_Self;
struct Unk_17c1370_Emitter;
struct Unk_17c1370_Argument;
void Unk_17c0f20(void*, void*);
u32 Unk_17c1370(Unk_17c1370_Self*, Unk_17c1370_Emitter*, u32, bool, int (*)(Unk_17c1370_Argument*));
void Unk_17c18d0(void*, void*);
void Unk_17c97d0(void*, u64, u32);
void Unk_17de510_call(Unk_17de510*, void*);
struct Unk_17c10f0_Emitter {
    u8 _0[4];
    bool field_4;
    u8 field_5;
    u8 _6[0x22];
    s32 field_28;
    u8 _2c[0x18];
    f32 field_44;
    u8 _48[0x38];
    Unk_17c10f0_Emitter* field_80;
    u8 _88[0x1b0];
    const struct Unk_17c10f0_Data* field_238;
    u8 _240[0x200];
    Unk_17c10f0_Emitter* field_440[16];
    u8 _4c0[0x13c];
    bool field_5fc;
};
struct Unk_17c10f0_Data {
    u8 _0[0x88];
    s32 field_88;
};
struct Unk_17c10f0_Item {
    u8 _0[0x50];
    void* field_50;
    u8 _58[8];
};
struct Unk_17c10f0_Self {
    u64 field_0;
    u8 _8[2];
    bool field_a;
    u8 _b[3];
    bool field_e;
    u8 _f[9];
    u32 field_18;
    u8 _1c[4];
    Unk_17de510* field_20;
    u8 _28[0x14];
    u32 field_3c, field_40;
    u8 _44[8];
    f32 field_4c;
    u8 _50[0x100];
    Unk_17c10f0_Emitter* field_150;
    u8 _158[8];
    void* field_160;
    s32 field_168;
    u8 _16c[0xc];
    u32 field_178[13];
    u8 _1ac[4];
    u64 field_1b0[2];
    u8 _1c0[0x70];
    u32 field_230;
    u8 _234[0x1c];
    Unk_17c10f0_Item* field_250;
    s32 field_258, field_25c;
    u8 _260[4];
    bool field_264;
};
inline void Unk_Kill(Unk_17c10f0_Self* self, Unk_17c10f0_Emitter* emitter) {
    Unk_17c18d0(self, emitter);
    Unk_17c97d0(emitter, self->field_0, true);
    Unk_17de510_call(self->field_20, emitter);
}

// 0x71017c10f0: every emitter of a set and their children brought up to date
void Unk_17c10f0(Unk_17c10f0_Self* self,
                 u32 buffer,
                 bool a2,
                 int (*callback)(Unk_17c1370_Argument*),
                 f32 rate) {
    if (self->field_160 != nullptr && self->field_168 > 0) {
        --self->field_168;
        if (self->field_168 == 0) {
            Unk_17c0f20(self, self->field_160);
            self->field_160 = nullptr;
            self->field_168 = 0;
        }
    }
    if (!self->field_a)
        return;
    //[
    memset(self->field_178, 0, sizeof(self->field_178));
    self->field_230 = 0;
    self->field_3c = 0;
    self->field_40 = 0;
    self->field_4c = rate;
    memset(self->field_1b0, 0, sizeof(self->field_1b0));
    //]
    bool any = false;
    Unk_17c10f0_Emitter* next;
    for (Unk_17c10f0_Emitter* emitter = self->field_150; emitter != nullptr; emitter = next) {
        next = emitter->field_80;
        if (self->field_e && emitter->field_28 == 0 && self->field_25c == 0) {
            emitter->field_44 += rate;
            ++self->field_178[1];
        } else {
            u32 over =
                Unk_17c1370(reinterpret_cast<Unk_17c1370_Self*>(self),
                            reinterpret_cast<Unk_17c1370_Emitter*>(emitter), buffer, a2, callback);
            emitter->field_5 = static_cast<u8>(over);
            emitter->field_4 = false;
            for (s32 i = 0; i < emitter->field_238->field_88; ++i) {
                Unk_17c10f0_Emitter* nextChild;
                for (Unk_17c10f0_Emitter* child = emitter->field_440[i]; child != nullptr;
                     child = nextChild) {
                    nextChild = child->field_80;
                    u32 childOver = Unk_17c1370(reinterpret_cast<Unk_17c1370_Self*>(self),
                                                reinterpret_cast<Unk_17c1370_Emitter*>(child),
                                                buffer, a2, callback);
                    child->field_5 = static_cast<u8>(over);
                    if (childOver == 1)
                        Unk_Kill(self, child);
                    else
                        emitter->field_4 = true;
                    if (child->field_5fc)
                        any = true;
                }
            }
            if (over == 1 && !emitter->field_4)
                Unk_Kill(self, emitter);
        }
        if (emitter->field_5fc)
            any = true;
    }
    if (any)
        self->field_264 = true;
    if (self->field_e && self->field_25c > 0 && rate > 0.0f) {
        for (s32 i = 0; i < self->field_258; ++i)
            self->field_250[i].field_50 = nullptr;
        self->field_25c = 0;
    }
    if (rate > 0.0f)
        self->field_18 = 0;
}
