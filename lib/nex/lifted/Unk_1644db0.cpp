// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>

template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_1644db0_Self_2f0;
struct Unk_1644db0_Self {
    u64 _0[0x39];
    u8 field_1c8[0x88];
    u64 field_250;
    u8 _258[0x30];
    u8 field_288[0x68];
    Unk_1644db0_Self_2f0* field_2f0;
    u8 field_2f8[0x1b0];
    u64 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_1644db0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self, field_4a8, 0x4a8);
struct Unk_1644db0_Self_2f0_c0;
struct Unk_1644db0_Self_2f0_c0_78_20_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_1644db0_Self_2f0_c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0_c0_78_20_50, field_10, 0x10);
struct Unk_1644db0_Self_2f0_c0_78;
struct Unk_1644db0_Self_2f0_c0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x6b];
    Unk_1644db0_Self_2f0_c0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0_c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0_c0, field_78, 0x78);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_1644db0_Self_2f0 {
    u64 _0[0x18];
    Unk_1644db0_Self_2f0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0, field_c0, 0xc0);
struct Unk_1644db0_Self_2f0_c0_78_20;
struct Unk_1644db0_Self_2f0_c0_78 {
    u64 _0[0x4];
    Unk_1644db0_Self_2f0_c0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0_c0_78, field_20, 0x20);
struct Unk_1644db0_Self_2f0_c0_78_20 {
    u64 _0[0xa];
    Unk_1644db0_Self_2f0_c0_78_20_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1644db0_Self_2f0_c0_78_20, field_50, 0x50);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
struct Unk_16450f0_Self_2f0_c0_70;
struct Unk_16450f0_Self_2f0_c0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x63];
    Unk_16450f0_Self_2f0_c0_70* field_70;
    u8 _78[0x8];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_2f0_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_2f0_c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_2f0_c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_2f0_c0, field_80, 0x80);
struct Unk_16450f0_Self_4c0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_16450f0_Self_2f0_c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_4c0_10, field_10, 0x10);
struct Unk_16450f0_Self_2f0;
struct Unk_16450f0_Self_4c0;
struct Unk_16450f0_Self {
    u64 _0[0x27];
    u8 field_138[0x88];
    u64 field_1c0;
    u8 _1c8[0x128];
    Unk_16450f0_Self_2f0* field_2f0;
    u8 _2f8[0x1a0];
    void* field_498;
    u64 field_4a0;
    u64 field_4a8;
    u8 _4b0[0x10];
    Unk_16450f0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_16450f0_Self, field_4c0, 0x4c0);
struct Unk_16450f0_Self_2f0 {
    u64 _0[0x18];
    Unk_16450f0_Self_2f0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_2f0, field_c0, 0xc0);
struct Unk_16450f0_Self_4c0 {
    u64 _0[0x2];
    Unk_16450f0_Self_4c0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_4c0, field_10, 0x10);
struct Unk_16450f0_Self_2f0_c0_70 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_16450f0_Self_2f0_c0_70, field_30, 0x30);
void Unk_15c9c60(void*);
bool Unk_1644ff0(void*, void*, u64, u64, void*);
void Unk_1642bc0(void*, void*);
void Unk_15ce0f0(u64, u32);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_16444d0(void*);
void Unk_15cc0b0(void*, void*, u64);
extern u8 Unk_27f9af8;
bool Unk_15d7550(u64, void*, void*);
void Unk_1645310(void*);
inline Unk_244dbc8::Unk_244dbc8() {

}

// 0x7101644db0
void Unk_1644db0(void* a0) {
    Unk_1644db0_Self* self = static_cast<Unk_1644db0_Self*>(a0);
    Unk_15c9c60(self->field_1c8);
    self->field_250 = self->field_4a8;
    Unk_1644db0_Self_2f0_c0* p0 = self->field_2f0->field_c0;
    Unk_1644db0_Self_2f0_c0_78_20_50* p5;
    if (p0 != nullptr) {
        Unk_1644db0_Self_2f0_c0_78* p1 = p0->field_78;
        if (p1 != nullptr) {
            Unk_1644db0_Self_2f0_c0_78_20* p2 = p1->field_20;
            if (p2 != nullptr) {
                Unk_1644db0_Self_2f0_c0_78_20_50* p3 = p2->field_50;
                if (p3 != nullptr) {
                    p3->vf8(p0);
                    Unk_1644db0_Self_2f0_c0* p4 = p3->field_10;
                    if (p4 != nullptr) {
                        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
                        if (v0 == 0 && p4->field_c == 0) {
                            p4->field_c = 1;
                            p4->vf1();
                        }
                        p3->field_10 = nullptr;
                    }
                    p3->field_10 = p0;
                    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
                    p5 = p3;
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    if (!Unk_1644ff0(p5, self->field_1c8, reinterpret_cast<u64>(self->field_288), reinterpret_cast<u64>(self->field_2f8), &Unk_27f9af8)) {
        Unk_15bbc10 l0(0x8001000d);
        Unk_1642bc0(self, &l0);
    }
    Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
    if (r0 != nullptr) {
        new (r0) Unk_244dbc8();
        r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16444d0));
        r0->field_10 = 0;
        r0->field_18 = "";
    }
    Unk_15cc0b0(self, self->field_1c8, reinterpret_cast<u64>(r0));
}

// 0x71016450f0
void Unk_16450f0(void* a0) {
    Unk_16450f0_Self* self = static_cast<Unk_16450f0_Self*>(a0);
    Unk_16450f0_Self_2f0_c0* p0 = self->field_2f0->field_c0;
    p0->field_80 = self->field_4a0;
    Unk_16450f0_Self_4c0_10* p1 = self->field_4c0->field_10;
    p1->vf8(p0);
    Unk_16450f0_Self_2f0_c0* p2 = p1->field_10;
    if (p2 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v0 == 0 && p2->field_c == 0) {
            p2->field_c = 1;
            p2->vf1();
        }
        p1->field_10 = nullptr;
    }
    if (p0 != nullptr) {
        p1->field_10 = p0;
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
    }
    Unk_15c9c60(self->field_138);
    self->field_1c0 = self->field_4a8;
    if (Unk_15d7550(self->field_2f0->field_c0->field_70->field_30, self->field_138, self->field_498)) {
        Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
        Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
        if (r0 != nullptr) {
            new (r0) Unk_244dbc8();
            r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645310));
            r0->field_10 = 0;
            r0->field_18 = "";
        }
        Unk_15cc0b0(self, self->field_138, reinterpret_cast<u64>(r0));
    } else {
        Unk_15bbc10 l0(0x10001);
        Unk_1642bc0(self, &l0);
    }
    self->field_498 = nullptr;
}
