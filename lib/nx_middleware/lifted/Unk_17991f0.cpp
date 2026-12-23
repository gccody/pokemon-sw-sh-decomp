// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17991f0_Self_10_Links {
    Unk_17991f0_Self_10_Links* field_0;
    Unk_17991f0_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17991f0_Self_10_Links, 0x10);
struct Unk_179ac60_Self_8_Links {
    Unk_179ac60_Self_8_Links* field_0;
    Unk_179ac60_Self_8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179ac60_Self_8_Links, 0x10);
struct Unk_179acc0_Self_8_Links {
    Unk_179acc0_Self_8_Links* field_0;
    Unk_179acc0_Self_8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179acc0_Self_8_Links, 0x10);
struct Unk_17991f0_Self {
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
    virtual void vf22(u64, u64, u32, u64, void*);
    Unk_17991f0_Self_10_Links field_8;
    u8 _18[0x20];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17991f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17991f0_Self, field_38, 0x38);
struct Unk_17b3550_Result {
    u64 _0[0x7];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17b3550_Result, field_38, 0x38);
struct Unk_17991f0_Self_10_10;
struct Unk_17991f0_Self_10 {
    Unk_17991f0_Self_10_Links field_0;
    Unk_17991f0_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17991f0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17991f0_Self_10, field_10, 0x10);
struct Unk_17991f0_Self_10_10 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17991f0_Self_10_10, field_a0, 0xa0);
struct Unk_1799310_Result {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799310_Result, field_a0, 0xa0);
struct Unk_246a5b8 {
    void Unk_177c0f0(void (*)(s64*, const void*, void*), void*);
    void Unk_177c120(void (*)(s64*, const void*, void*), void*);
};
struct Unk_179ac60_Self {
    Unk_179ac60_Self_8_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_179ac60_Self, field_0, 0x0);
struct Unk_179ac60_Self_8 {
    Unk_179ac60_Self_8_Links field_0;
    u8 _10[0x80];
    Unk_246a5b8* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_179ac60_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179ac60_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179ac60_Self_8, field_98, 0x98);
struct Unk_179acc0_Self {
    Unk_179acc0_Self_8_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_179acc0_Self, field_0, 0x0);
struct Unk_179acc0_Self_8 {
    Unk_179acc0_Self_8_Links field_0;
    u8 _10[0x80];
    Unk_246a5b8* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_179acc0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179acc0_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179acc0_Self_8, field_98, 0x98);
Unk_17b3550_Result* Unk_17b3550(void*, void*);
u32 Unk_17b9050(void*, u32, u64, void*);
u64 Unk_17b33d0(void*, void*, bool);
Unk_1799310_Result* Unk_1799310(void*, u32, u64, u64);

// 0x71017991f0
Unk_17b3550_Result* Unk_17991f0(void* a0, u64 a1, u32 a2, u64 a3, void* a4) {
    Unk_17991f0_Self* self = static_cast<Unk_17991f0_Self*>(a0);
    Unk_17b3550_Result* r0 = Unk_17b3550(self->field_38, const_cast<char*>("__arcsh"));
    if (r0 == nullptr) {
        Unk_17991f0_Self_10* p0 = reinterpret_cast<Unk_17991f0_Self_10*>(self->field_8.field_8);
        Unk_17991f0_Self_10* p1 = p0;
        while (&self->field_8 != &p1->field_0) {
            Unk_17b3550_Result* r1 = Unk_17b3550(p1->field_10->field_a0, const_cast<char*>("__arcsh"));
            if (r1 != nullptr && Unk_17b9050(r1->field_38, a2, a3, a4) != static_cast<u32>(-1)) {
                return r1;
            }
            Unk_17991f0_Self_10* p2 = reinterpret_cast<Unk_17991f0_Self_10*>(p1->field_0.field_8);
            p1 = p2;
        }
        u64 r2 = Unk_17b33d0(Unk_1799310(self, a2, a3, reinterpret_cast<u64>(a4))->field_a0, const_cast<char*>("__arcsh"), true);
        if (r2 == 0) {
            return nullptr;
        }
        self->vf22(r2, a1, a2, a3, a4);
        return reinterpret_cast<Unk_17b3550_Result*>(r2);
    }
    return r0;
}

// 0x710179ac60
void Unk_179ac60(void* a0, u64 a1, void* a2) {
    Unk_179ac60_Self* self = static_cast<Unk_179ac60_Self*>(a0);
    Unk_179ac60_Self_8* p0 = reinterpret_cast<Unk_179ac60_Self_8*>(self->field_0.field_8);
    if (&self->field_0 == &p0->field_0) {
        return;
    }
    Unk_179ac60_Self_8* p1 = p0;
    do {
        if (p1->field_98 != 0) {
            p1->field_90->Unk_177c0f0(reinterpret_cast<void (*)(s64*, const void*, void*)>(a1), a2);
        }
        Unk_179ac60_Self_8* p2 = reinterpret_cast<Unk_179ac60_Self_8*>(p1->field_0.field_8);
        p1 = p2;
    } while (&self->field_0 != &p1->field_0);
}

// 0x710179acc0
void Unk_179acc0(void* a0, u64 a1, void* a2) {
    Unk_179acc0_Self* self = static_cast<Unk_179acc0_Self*>(a0);
    Unk_179acc0_Self_8* p0 = reinterpret_cast<Unk_179acc0_Self_8*>(self->field_0.field_8);
    if (&self->field_0 == &p0->field_0) {
        return;
    }
    Unk_179acc0_Self_8* p1 = p0;
    do {
        if (p1->field_98 != 0) {
            p1->field_90->Unk_177c120(reinterpret_cast<void (*)(s64*, const void*, void*)>(a1), a2);
        }
        Unk_179acc0_Self_8* p2 = reinterpret_cast<Unk_179acc0_Self_8*>(p1->field_0.field_8);
        p1 = p2;
    } while (&self->field_0 != &p1->field_0);
}
