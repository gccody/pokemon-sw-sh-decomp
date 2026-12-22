// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2383f80;
struct Unk_403a70_Self {
    u8 _0[0x58];
    u8 field_58[0x28];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_403a70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_403a70_Self, field_80, 0x80);
struct Unk_2386960 {
    virtual ~Unk_2386960();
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
    Unk_2386960() {}
};
struct Unk_404e70_Self {
    u8 _0[0x88];
    u32 field_88;
    u8 _8c[0x24];
    u64 field_b0;
    u8 _b8[0x28];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_404e70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_404e70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_404e70_Self, field_e0, 0xe0);
struct Unk_2386a60 {
    virtual ~Unk_2386a60();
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
    Unk_2386a60() {}
};
struct Unk_4064f0_Self {
    u8 _0[0x20];
    void* field_20;
    void** field_28;
};
PKMN_OFFSET_ASSERT(Unk_4064f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_4064f0_Self, field_28, 0x28);
void Unk_4048d0(void*, void*);
void Unk_3cbca0(Unk_2383f80*);
extern u8 Unk_24df400;
void Unk_304740(s32, void*);
void Unk_3cc3a0(void*);
extern u32 Unk_2381488;
void Unk_3047c0(s32, void*);

// 0x7100403a70
void Unk_403a70(void* a0) {
    Unk_403a70_Self* self = static_cast<Unk_403a70_Self*>(a0);
    new (self) Unk_2386960;
    if (self->field_80 != 0) {
        Unk_4048d0(&Unk_24df400, self->field_58);
    }
    Unk_3cbca0(reinterpret_cast<Unk_2383f80*>(self));
    operator delete(self);
}

// 0x7100404e70
void Unk_404e70(void* a0) {
    Unk_404e70_Self* self = static_cast<Unk_404e70_Self*>(a0);
    void* p0 = self->field_e0;
    new (self) Unk_2386a60;
    if (p0 != nullptr) {
        Unk_304740(Unk_2381488, p0);
        self->field_88 = 0;
        self->field_e0 = nullptr;
    }
    if (self->field_b0 != 0) {
        Unk_4048d0(&Unk_24df400, &self->field_88);
    }
    Unk_3cc3a0(self);
    operator delete(self);
}

// 0x71004064f0
void Unk_4064f0(void* a0) {
    Unk_4064f0_Self* self = static_cast<Unk_4064f0_Self*>(a0);
    if (self->field_20 == nullptr) {
        return;
    }
    void* p0 = *self->field_28;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_2381488, p0);
        *self->field_28 = nullptr;
    }
    Unk_3047c0(Unk_2381488, self->field_20);
    self->field_20 = nullptr;
    self->field_28 = nullptr;
}
