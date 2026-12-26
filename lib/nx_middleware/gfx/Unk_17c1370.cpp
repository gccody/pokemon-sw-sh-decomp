// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: an emitter of a set brought up to date for a frame.
#include <types.h>

struct Unk_17c9940_Self;
struct Unk_17c1c60_T;
struct Unk_17c1c60_Emitter;
struct Unk_17df8a0_Self;
struct Unk_17df8a0_Item;
bool Unk_17c9940(Unk_17c9940_Self*, unsigned int);
void Unk_17c4fc0(u64, void*);
void Unk_17c4ec0(u64, void*);
void Unk_17c68f0(u64, void*, f32, f32);
void Unk_17c1c60(Unk_17c1c60_T*, Unk_17c1c60_Emitter*);
bool Unk_17c54d0(u64, void*, f32, u32, bool, bool, bool);
void Unk_17df8a0(Unk_17df8a0_Self*, Unk_17df8a0_Item*);
bool Unk_17c99c0(void*);
bool Unk_17c9a50(void*);
struct Unk_17c1370_Resource {
    u8 _0[0x752];
    u8 field_752;
};
struct Unk_17c1370_Info {
    u8 _0[0x338];
    void* field_338;
};
struct Unk_17c1370_Emitter {
    u8 _0[0x28];
    s32 field_28;
    u8 _2c[0x10];
    u32 field_3c;
    u8 _40[0xc];
    f32 field_4c;
    u8 _50[0x48];
    u64 field_98;
    Unk_17c1370_Resource* field_a0;
    u8 _a8[0x190];
    Unk_17c1370_Info* field_238;
    u8 _240[0x1c0];
    u32 field_400;
    u8 _404[0x1f8];
    bool field_5fc;
};
struct Unk_17c1370_System {
    u8 _0[0x35];
    bool field_35;
};
struct Unk_17c1370_Argument {
    Unk_17c1370_Emitter* field_0;
};
struct Unk_17c1370_Self {
    void Unk_Count(Unk_17c1370_Emitter* emitter) {
        Unk_17c1c60(reinterpret_cast<Unk_17c1c60_T*>(field_178),
                    reinterpret_cast<Unk_17c1c60_Emitter*>(emitter));
    }
    u8 _0[9];
    u8 field_9;
    u8 _a[4];
    u8 field_e;
    u8 _f[0x11];
    Unk_17c1370_System* field_20;
    u8 _28[0x14];
    u32 field_3c;
    u32 field_40;
    u8 _44[8];
    f32 field_4c;
    u8 _50[0x124];
    s32 field_174;
    u8 field_178[8];
    s32 field_180;
    u8 _184[0xac];
    u32 field_230;
};
inline void Unk_Update(Unk_17c1370_Self* self, Unk_17c1370_Emitter* emitter, u32 buffer) {
    if (Unk_17c9940(reinterpret_cast<Unk_17c9940_Self*>(emitter), buffer)) {
        Unk_17c4fc0(emitter->field_98, emitter);
        Unk_17c4ec0(emitter->field_98, emitter);
        Unk_17c68f0(emitter->field_98, emitter, self->field_4c, self->field_4c);
    }
    self->Unk_Count(emitter);
}

// 0x71017c1370: an emitter brought up to date; whether it is over
u32 Unk_17c1370(Unk_17c1370_Self* self,
                Unk_17c1370_Emitter* emitter,
                u32 buffer,
                bool a3,
                int (*callback)(Unk_17c1370_Argument*)) {
    bool alive = true;
    if (self->field_4c > 0.0f) {
        bool isSorted = self->field_20->field_35;
        if (callback != nullptr) {
            Unk_17c1370_Argument argument;
            argument.field_0 = emitter;
            int result = callback(&argument);
            if (result == 1)
                return true;
            if (result == 2 && !emitter->field_5fc)
                emitter->field_5fc = true;
        }
        if (emitter->field_3c != 0) {
            emitter->field_4c = self->field_4c;
            Unk_Update(self, emitter, buffer);
            ++self->field_180;
        } else if (Unk_17c54d0(emitter->field_98, emitter, self->field_4c, buffer,
                               self->field_9 != 0, self->field_e == 0, a3)) {
            if (isSorted && emitter->field_a0->field_752 == 2 &&
                (emitter->field_28 > 0 || emitter->field_238->field_338 != nullptr))
                Unk_17df8a0(reinterpret_cast<Unk_17df8a0_Self*>(self->field_20),
                            reinterpret_cast<Unk_17df8a0_Item*>(emitter));
            self->Unk_Count(emitter);
        } else {
            alive = false;
        }
        ++self->field_174;
    } else {
        Unk_Update(self, emitter, buffer);
    }
    self->field_230 |= 1u << emitter->field_400;
    if (Unk_17c99c0(emitter))
        self->field_3c |= 1u << emitter->field_400;
    if (Unk_17c9a50(emitter))
        self->field_40 |= 1u << emitter->field_400;
    return !alive;
}
