// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_305720_Obj;
struct Unk_3069c0_Arg;
struct Unk_30ad70_Self_10;
struct Unk_30ad70_Self {
    u8 _0[0x10];
    Unk_30ad70_Self_10* field_10;
    u8 _18[0x48];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_30ad70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30ad70_Self, field_60, 0x60);
struct Unk_30ad70_Self_10 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_30ad70_Self_10, field_60, 0x60);
struct Unk_30b4d0_Self_10;
struct Unk_30b4d0_Self_18;
struct Unk_30b4d0_Self {
    u8 _0[0x10];
    Unk_30b4d0_Self_10* field_10;
    Unk_30b4d0_Self_18* field_18;
    u8 _20[0x24];
    u8 field_44;
};
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self, field_44, 0x44);
struct Unk_30b4d0_Self_18 {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self_18, field_80, 0x80);
struct Unk_30b4d0_Self_10 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    Unk_30b4d0_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30b4d0_Self_10, field_18, 0x18);
struct Unk_30d040_S0 {
    u8 _0[0x2c0];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_30d040_S0, field_2c0, 0x2c0);
struct Unk_237c100 {
    void vf10();
};
struct Unk_237c628_0 {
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
    u8 _8[0x8];
};
struct Unk_237c628_10 {
    virtual void vf10_0();
};
struct Unk_237c628_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    u8 _20[0x2a0];
};
struct Unk_237c628_2c0 {
    virtual void vf2c0_0();
    virtual void vf2c0_1();
    virtual void vf2c0_2();
    virtual void vf2c0_3();
    virtual void vf2c0_4();
    virtual void vf2c0_5();
    virtual void vf2c0_6();
    virtual void vf2c0_7();
    virtual void vf2c0_8();
    virtual void vf2c0_9();
    virtual void vf2c0_10();
    virtual void vf2c0_11();
};
struct Unk_237c628 : Unk_237c628_0, Unk_237c628_10, Unk_237c628_18, Unk_237c628_2c0 {
    void vf0();
    Unk_237c628() {}
};
void Unk_308970(void*, u64, u64, u32);
bool Unk_3069c0(u64, Unk_305720_Obj*, Unk_3069c0_Arg*, void*, bool);
extern u64 Unk_24bb988;
void Unk_306c70(u64, u64);
void Unk_3047c0(s32, void*);
void Unk_308aa0(void*);
extern u32 Unk_237e820;
void Unk_38b5d0(void*);

// 0x710030ad70
bool Unk_30ad70(void* a0, u64 a1, u64 a2, u32 a3) {
    Unk_30ad70_Self* self = static_cast<Unk_30ad70_Self*>(a0);
    u32 v0 = a3 & 1;
    Unk_308970(self, a1, a2, v0);
    Unk_30ad70_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        self->field_60 = p0->field_60;
        return true;
    }
    return Unk_3069c0(Unk_24bb988, reinterpret_cast<Unk_305720_Obj*>(self), reinterpret_cast<Unk_3069c0_Arg*>(a2), reinterpret_cast<void*>(a1), v0 != 0);
}

// 0x710030b4d0
void Unk_30b4d0(void* a0) {
    Unk_30b4d0_Self* self = static_cast<Unk_30b4d0_Self*>(a0);
    Unk_30b4d0_Self_10* p0 = self->field_10;
    self->field_44 &= 0xfc;
    Unk_30b4d0_Self_10* p1 = p0;
    while (p1 != nullptr) {
        if (p1->field_8 == 1) {
            Unk_306c70(Unk_24bb988, p1->field_10);
        }
        Unk_30b4d0_Self_10* p2 = p1->field_18;
        *(*&self->field_10 == p1 ? &self->field_10 : reinterpret_cast<Unk_30b4d0_Self_10**>(0x18)) = p2;
        Unk_3047c0(Unk_237e820, p1);
        p1 = p2;
    }
    Unk_30b4d0_Self_18* p3 = self->field_18;
    if (p3 == nullptr) {
        return;
    }
    p3->field_80 = 0;
    Unk_30b4d0_Self_18* p4 = self->field_18;
    self->field_18 = nullptr;
    if (p4 == nullptr) {
        return;
    }
    Unk_308aa0(p4);
}

// 0x710030d040
void Unk_30d040(void* a0) {
    Unk_30d040_S0* self = reinterpret_cast<Unk_30d040_S0*>(static_cast<u8*>(a0) - 0x2c0);
    new (self) Unk_237c628;
    reinterpret_cast<Unk_237c100*>(self->field_2c0)->vf10();
    Unk_38b5d0(self);
}
