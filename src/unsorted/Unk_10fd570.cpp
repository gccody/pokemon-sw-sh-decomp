// Scope: common
#include <types.h>
struct Unk_6a4d50;
struct Unk_10fd570_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
};
struct Unk_10fd570_Self_60;
struct Unk_10fd570_Self_c8;
struct Unk_10fd570_Self_d0;
struct Unk_10fd570_Self {
    u64 _0[0xb];
    Unk_10fd570_Self_58* field_58;
    Unk_10fd570_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x50];
    Unk_10fd570_Self_c8* field_c8;
    Unk_10fd570_Self_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x11];
    bool field_f9;
    u8 _fa[0x6];
    bool field_100;
    u8 _101[0x20f];
    bool field_310;
    u8 _311[0x2f];
    bool field_340;
    u8 _341[0x7];
    bool field_348;
    u8 _349[0x2f];
    bool field_378;
    u8 _379[0x7];
    bool field_380;
    u8 _381[0x2f];
    bool field_3b0;
    u8 _3b1[0x7];
    bool field_3b8;
};
struct Unk_10fd570_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(void*, u64, u64);
};
struct Unk_10fd570_Self_c8 {
    virtual void vf0();
};
struct Unk_10fd570_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(void*, u64, u64);
};
u64 Unk_163ecf0(u64, u64);
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
extern void* Unk_2778bf8;

// 0x71010fd570
u64 Unk_10fd570(void* a0) {
    Unk_10fd570_Self* self = static_cast<Unk_10fd570_Self*>(a0);
    Unk_10fd570_Self_58* p0 = self->field_58;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = p0->vf4();
        Unk_10fd570_Self_58* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            u64 r1 = self->field_60->vf3(p1, self->field_68, self->field_70);
            v0 = r1;
        } else {
            v0 = r0;
        }
    } else {
        v0 = 0;
    }
    u64 v1;
    if (self->field_c8 != nullptr) {
        u64 r2 = Unk_163ecf0(Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(Unk_2778bf8)),
                             reinterpret_cast<u64>(self->field_c8));
        Unk_10fd570_Self_c8* p2 = self->field_c8;
        self->field_c8 = nullptr;
        if (p2 != nullptr) {
            p2->vf0();
            u64 r3 = self->field_d0->vf3(p2, self->field_d8, self->field_e0);
            v1 = r3;
        } else {
            v1 = r2;
        }
    } else {
        v1 = v0;
    }
    self->field_f9 = false;
    if (self->field_100) {
        self->field_100 = false;
    }
    if (self->field_310) {
        self->field_310 = false;
    }
    self->field_340 = false;
    if (self->field_348) {
        self->field_348 = false;
    }
    self->field_378 = false;
    if (self->field_380) {
        self->field_380 = false;
    }
    self->field_3b0 = false;
    if (!self->field_3b8) {
        return v1;
    }
    self->field_3b8 = false;
    return v1;
}
