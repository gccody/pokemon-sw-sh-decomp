// Scope: common
#include <types.h>
struct Unk_1789c10_MemoryPool;
struct Unk_1780870_S0_Links {
    Unk_1780870_S0_Links* field_0;
    Unk_1780870_S0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1780870_S0_Links, 0x10);
struct Unk_1780870_Self_58_Links {
    Unk_1780870_Self_58_Links* field_0;
    Unk_1780870_Self_58_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1780870_Self_58_Links, 0x10);
struct Unk_1780870_Self_68_Links {
    Unk_1780870_Self_68_Links* field_0;
    Unk_1780870_Self_68_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1780870_Self_68_Links, 0x10);
struct Unk_1780870_Self_78_Links {
    Unk_1780870_Self_78_Links* field_0;
    Unk_1780870_Self_78_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1780870_Self_78_Links, 0x10);
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_1780870_Self_58;
struct Unk_1780870_Self_58_0 {
    u64 _0[0x1];
    Unk_1780870_Self_58* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self_58_0, field_8, 0x8);
struct Unk_1780870_Self_58 {
    Unk_1780870_Self_58_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self_58, field_0, 0x0);
struct Unk_1780870_Self_68;
struct Unk_1780870_Self_68_0 {
    u64 _0[0x1];
    Unk_1780870_Self_68* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self_68_0, field_8, 0x8);
struct Unk_1780870_Self_68 {
    Unk_1780870_Self_68_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self_68, field_0, 0x0);
struct Unk_1780870_Self_78;
struct Unk_1780870_Self_78_0 {
    u64 _0[0x1];
    Unk_1780870_Self_78* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self_78_0, field_8, 0x8);
struct Unk_1780870_Self_78 {
    Unk_1780870_Self_78_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self_78, field_0, 0x0);
struct Unk_1780870_S0;
struct Unk_1780870_S2 {
    u64 _0[0x1];
    Unk_1780870_S0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1780870_S2, field_8, 0x8);
struct Unk_1780870_S0 {
    Unk_1780870_S0_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_1780870_S0, field_0, 0x0);
struct Unk_1780870_List {
    Unk_1780870_S0_Links field_0;
    u64 field_10;
};
struct Unk_1780870_Self {
    u64 _0[0x5];
    u32 field_28;
    u32 field_2c;
    u8 field_30[0x20];
    Unk_1780870_Self_58_Links field_50;
    Unk_1780870_Self_68_Links field_60;
    Unk_1780870_Self_78_Links field_70;
    Unk_1780870_List field_80[0x100];
    Unk_1780870_List& Unk_At(u32 i) { return field_80[i]; }
    u32 field_1880;
    u8 _1884[0x60c];
    void* field_1e90;
    u64 field_1e98;
};
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_1880, 0x1880);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_1e90, 0x1e90);
PKMN_OFFSET_ASSERT(Unk_1780870_Self, field_1e98, 0x1e98);
struct Unk_1780870_S1 {
    u64 _0[0x1];
    Unk_1780870_S0* field_8;
    u8 _10[0x70];
    Unk_1780870_S0_Links field_80;
};
PKMN_OFFSET_ASSERT(Unk_1780870_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1780870_S1, field_80, 0x80);
extern "C" void* memset(void*, int, unsigned long);
u64 Unk_1789ce0(const Unk_1789c10_MemoryPool*);
void Unk_1789d00_update(u64);
void Unk_1782210(void*);

// 0x7101780870
void Unk_1780870(void* a0) {
    Unk_1780870_Self* self = static_cast<Unk_1780870_Self*>(a0);
    memset(static_cast<u8*>(reinterpret_cast<void*>(Unk_1789ce0(static_cast<const Unk_1789c10_MemoryPool*>(self->field_1e90)))) + self->field_1e98, 0, static_cast<u64>(self->field_28 * self->field_2c));
    Unk_1789d00_update(reinterpret_cast<u64>(self->field_1e90));
    for (;;) {
        Unk_1780870_Self_58* p0 = reinterpret_cast<Unk_1780870_Self_58*>(self->field_50.field_8);
        if (&p0->field_0 == &self->field_50) {
            break;
        }
        Unk_1780870_Self_58_0* p1 = reinterpret_cast<Unk_1780870_Self_58_0*>(p0->field_0.field_0);
        Unk_1780870_Self_58* p2 = reinterpret_cast<Unk_1780870_Self_58*>(p0->field_0.field_8);
        Unk_1780870_Self_58_0* p3 = reinterpret_cast<Unk_1780870_Self_58_0*>(p2->field_0.field_0);
        p1->field_8 = p2;
        p2->field_0.field_0 = p0->field_0.field_0;
        p3->field_8 = p0;
        p0->field_0.field_0 = reinterpret_cast<Unk_1780870_Self_58_Links*>(p3);
    }
    for (;;) {
        Unk_1780870_Self_68* p4 = reinterpret_cast<Unk_1780870_Self_68*>(self->field_60.field_8);
        if (&p4->field_0 == &self->field_60) {
            break;
        }
        Unk_1780870_Self_68_0* p5 = reinterpret_cast<Unk_1780870_Self_68_0*>(p4->field_0.field_0);
        Unk_1780870_Self_68* p6 = reinterpret_cast<Unk_1780870_Self_68*>(p4->field_0.field_8);
        Unk_1780870_Self_68_0* p7 = reinterpret_cast<Unk_1780870_Self_68_0*>(p6->field_0.field_0);
        p5->field_8 = p6;
        p6->field_0.field_0 = p4->field_0.field_0;
        p7->field_8 = p4;
        p4->field_0.field_0 = reinterpret_cast<Unk_1780870_Self_68_Links*>(p7);
    }
    for (;;) {
        Unk_1780870_Self_78* p8 = reinterpret_cast<Unk_1780870_Self_78*>(self->field_70.field_8);
        if (&p8->field_0 == &self->field_70) {
            break;
        }
        Unk_1780870_Self_78_0* p9 = reinterpret_cast<Unk_1780870_Self_78_0*>(p8->field_0.field_0);
        Unk_1780870_Self_78* p10 = reinterpret_cast<Unk_1780870_Self_78*>(p8->field_0.field_8);
        Unk_1780870_Self_78_0* p11 = reinterpret_cast<Unk_1780870_Self_78_0*>(p10->field_0.field_0);
        p9->field_8 = p10;
        p10->field_0.field_0 = p8->field_0.field_0;
        p11->field_8 = p8;
        p8->field_0.field_0 = reinterpret_cast<Unk_1780870_Self_78_Links*>(p11);
    }
    for (u32 i = 0; i < self->field_1880; ++i) {
        Unk_1780870_List* list = &self->Unk_At(i);
        for (;;) {
            Unk_1780870_S0_Links* p = list->field_0.field_8;
            if (p == &list->field_0) {
                break;
            }
            Unk_1780870_S0_Links* prev = p->field_0;
            Unk_1780870_S0_Links* next = p->field_8;
            Unk_1780870_S0_Links* last = next->field_0;
            prev->field_8 = next;
            next->field_0 = p->field_0;
            last->field_8 = p;
            p->field_0 = last;
        }
    }
    self->field_1880 = 0;
    Unk_1782210(self->field_30);
}
