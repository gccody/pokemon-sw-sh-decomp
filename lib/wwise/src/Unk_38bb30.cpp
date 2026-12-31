// Scope: common
// Wwise: how a playing context (Unk_30d2e0.h) stops being counted and what it
// lets go of when it ends. Placeholder names.
#include "Unk_2383cc0.h"

// What a node knows of the contexts that play it.
struct Unk_38bb30_Link {
    u8 _0[0x48];
    Unk_38bb30_Link* next;
};
struct Unk_38bb30_Activity {
    u8 _0[8];
    u32 field_8;
    u8 _c[4];
    Unk_ListPolicy<Unk_38bb30_Link, Unk_ListNoCount, Unk_ListNoLast> field_10;
    u8 _18[0x70];
    u16 field_88;
    u16 field_8a;
    u8 _8c[4];
    s16 field_90;
    u8 _92[2];
    s16 field_94;

    bool IsUnused() const {
        return field_90 <= 0 && field_94 <= 0 && field_88 == 0 && field_8a == 0 && field_10.first == nullptr && field_8 == 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_38bb30_Activity, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38bb30_Activity, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_38bb30_Activity, field_94, 0x94);

struct Unk_38bb30_Self_160 {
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
    virtual void vf36(void*);

    u8 _8[0x68];
    Unk_38bb30_Activity* field_70;
};
PKMN_OFFSET_ASSERT(Unk_38bb30_Self_160, field_70, 0x70);

struct Unk_3a5710_T;
struct Unk_362d20_Key;
struct Unk_3a7f20;
struct Unk_2383d28_T;
void Unk_38d060(void*, u32);
void Unk_381540(void*, void*);
void Unk_381f40(void*);
void Unk_3be1a0(u64, void*, void*);
void Unk_38fb90(void*, u32, void*);
void Unk_3a5710(Unk_3a5710_T*, const Unk_362d20_Key*);
void Unk_3a7f20_update(const Unk_3a7f20*);
void Unk_3a7bb0(void*);
u32 Unk_3c47b0(Unk_3c44e0_T* self);  // one reference less
void Unk_34e7b0(Unk_2383d28_T*, bool);
extern u64 Unk_24bbbe8;
extern void* Unk_24bbc08;

struct Unk_38bb30_198 {
    virtual void vf0(bool);
};
struct Unk_38bb30_1f8 {
    u8 _0[0xc];
    u16 : 8;
    u16 field_c_8 : 1;
};
struct Unk_38bb30_Owner {
    virtual void vf0(Unk_3c44e0_T* unused);
};

struct Unk_38bb30_Self {
    u8 _0[0x10];
    u8 field_10[8];
    u8 field_18[0x10];
    u64 field_28;
    u8 _30[0x130];
    Unk_38bb30_Self_160* field_160;
    u8 _168[8];
    u8 field_170[0x28];
    Unk_38bb30_198* field_198;
    Unk_Array<u64> field_1a0;
    u8 _1b0[0x28];
    u32 field_1d8;
    void* field_1e0;
    void* field_1e8;
    u8 _1f0[8];
    Unk_38bb30_1f8* field_1f8;
    u8 _200[0x6b];
    struct __attribute__((packed)) {
        u64 : 8, field_26b_8 : 1, : 11, field_26b_20 : 1, : 7, field_26b_28 : 1, : 11;
    };
    u8 _270[0x20];
    void* field_290;
    u8 _298[8];
    Unk_3c44e0_T* field_2a0;
    void** field_2a8;
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_38bb30_Self, field_2b0, 0x2b0);
struct Unk_38bb30_Local40 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x2];
    Unk_38bb30_Local40() : field_0(0), field_10(0), field_18(1), field_1c(0x100) {}
};
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38bb30_Local40, field_1c, 0x1c);

static inline void Unk_RemoveUser(Unk_3c44e0_T* used, void* user) {
    for (auto it = used->field_40.BeginEx(); it != used->field_40.End(); ++it) {
        if ((*it).item == user) {
            used->field_40.Erase(it);
            break;
        }
    }
    if (used->field_10 != nullptr && used->field_40.field_24 == 0 && used->field_68.field_24 == 0)
        reinterpret_cast<Unk_38bb30_Owner*>(used->field_10)->vf0(used);
}

static inline void Unk_38bb30_RemoveLink(Unk_38bb30_Self_160* node, Unk_38bb30_Link* link) {
    if (node->field_70 != nullptr) {
        auto it = node->field_70->field_10.FindEx(link);
        if (it != node->field_70->field_10.End())
            node->field_70->field_10.Erase(it);
        if (node->field_70->IsUnused())
            Unk_381f40(node);
    }
}

// 0x710038bb30
void Unk_38bb30(void* a0) {
    Unk_38bb30_Self* self = static_cast<Unk_38bb30_Self*>(a0);
    if (self->field_26b_28) {
        Unk_38d060(self, 0);
    }
    if (self->field_26b_20) {
        return;
    }
    self->field_26b_20 = true;
    if (self->field_2b0 != 0) {
        void** p0 = self->field_2a8;
        void** p1 = p0;
        do {
            void** p2 = p1 + 1;
            Unk_381540(*p1, self);
            p1 = p2;
        } while (p1 != &self->field_2a8[self->field_2b0]);
    }
    self->field_2b0 = 0;
    Unk_38bb30_Local40 l0;
    l0.field_8 = self->field_28;
    self->field_160->vf36(&l0);
}


// 0x710038b7f0
void Unk_38b7f0(void* a0, u32) {
    Unk_38bb30_Self* self = static_cast<Unk_38bb30_Self*>(a0);
    Unk_38bb30(self);
    if (self->field_1e0 != nullptr)
        Unk_3be1a0(Unk_24bbbe8, self->field_1e0, self->field_10);
    if (self->field_1e8 != nullptr)
        Unk_3be1a0(Unk_24bbbe8, self->field_1e8, self->field_10);
    if (self->field_26b_8)
        self->field_26b_8 = 0;
    if (self->field_1d8 != 0)
        Unk_38fb90(Unk_24bbc08, self->field_1d8, self);
    // The part at 0x18: what the node has in its list.
    u8* part = self->field_18;
    Unk_3a5710(reinterpret_cast<Unk_3a5710_T*>(self->field_170), reinterpret_cast<const Unk_362d20_Key*>(&self->field_28));
    self->field_1a0.Term();
    Unk_38bb30_RemoveLink(self->field_160, reinterpret_cast<Unk_38bb30_Link*>(part));
    if (self->field_290 != nullptr) {
        Unk_3a7f20_update(reinterpret_cast<const Unk_3a7f20*>(self->field_1f8));
        self->field_290 = nullptr;
    }
    if (self->field_198 != nullptr) {
        self->field_198->vf0(false);
        self->field_198 = nullptr;
    }
    bool owned = self->field_1f8->field_c_8;
    if (self->field_2a0 != nullptr) {
        Unk_RemoveUser(self->field_2a0, self);
        Unk_3c47b0(self->field_2a0);
        self->field_2a0 = nullptr;
    }
    if (owned && self->field_1f8 != nullptr) {
        int pool = Unk_237e820;
        Unk_38bb30_1f8* format = self->field_1f8;
        Unk_3a7bb0(format);
        Unk_3047c0(pool, format);
    }
    Unk_34e7b0(reinterpret_cast<Unk_2383d28_T*>(part), false);
}
