// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_2380c68;
struct Unk_3890c0_Self_10;
struct Unk_3890c0_Self {
    u64 _0[0x2];
    Unk_3890c0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3890c0_Self, field_10, 0x10);
struct Unk_3890c0_Self_10 {
    u64 field_0;
    u8 _8[0x8];
    void* field_10;
    u32 field_18;
    u32 field_1c;
    void* field_20;
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3890c0_Self_10, field_2c, 0x2c);
struct Unk_23823e8 {
    virtual ~Unk_23823e8();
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
    Unk_23823e8() {}
};
void Unk_3b3970(void*);
void Unk_3b2860(Unk_2380c68*, bool);
void Unk_3b1cc0(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003890c0
void Unk_3890c0(void* a0) {
    Unk_3890c0_Self* self = static_cast<Unk_3890c0_Self*>(a0);
    new (self) Unk_23823e8;
    Unk_3890c0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        Unk_3890c0_Self_10* p2;
        if (p0->field_0 != 0) {
            Unk_3b3970(self);
            Unk_3b2860(reinterpret_cast<Unk_2380c68*>(self), false);
            Unk_3890c0_Self_10* p1 = self->field_10;
            if (p1 == nullptr) {
                self->field_10 = nullptr;
                Unk_3b1cc0(self);
                return;
            }
            p2 = p1;
        } else {
            p2 = p0;
        }
        u32 v0 = Unk_237e820;
        void* p3 = p2->field_20;
        p2->field_0 = 0;
        if (p3 != nullptr) {
            p2->field_28 = 0;
            Unk_3047c0(Unk_237e820, p3);
            p2->field_20 = nullptr;
            p2->field_2c = 0;
        }
        void* p4 = p2->field_10;
        if (p4 != nullptr) {
            p2->field_18 = 0;
            Unk_3047c0(Unk_237e820, p4);
            p2->field_10 = nullptr;
            p2->field_1c = 0;
        }
        Unk_3047c0(v0, p2);
        self->field_10 = nullptr;
    }
    Unk_3b1cc0(self);
}
