// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239a418;
struct Unk_762930;
struct Unk_763de0;
struct Unk_239a418_Type;
struct Unk_7bb370_Self_68_60_48;
struct Unk_7bb370_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7bb370_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bb370_Self_68_60, field_48, 0x48);
struct Unk_7bb370_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7bb370_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_7bb370_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7bb370_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7bb370_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7bb370_Local60, field_18, 0x18);
struct Unk_7bb370_Self_68;
struct Unk_7bb370_Self {
    u64 _0[0xd];
    Unk_7bb370_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_7bb370_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7bb370_Self, field_78, 0x78);
struct Unk_7bb370_Self_68 {
    u64 _0[0xc];
    Unk_7bb370_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bb370_Self_68, field_60, 0x60);
struct Unk_7bb370_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7bb370_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7bb370_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7bb370_Self_68_60_48, field_1c, 0x1c);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7bb370_S0 {
    u32 _0[0x1];
};
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
u32 Unk_764b40(Unk_239a418*);
void Unk_12ffe00(void*, void*, bool, u32);
u32 Unk_d63270();
bool Unk_767dd0(void*, u64, u64, void*, void*);
u32 Unk_762930_call(const Unk_762930*);
u8 Unk_763de0_call(const Unk_763de0*);
s32 Unk_13031a0(void*, u32);
s32 Unk_1302f40(void*, u32);
extern void* Unk_24ba5a8;

enum class Unk_7bb370_Item : u16 {};

inline bool Unk_7bb370_IsA(Unk_7bb370_Item item) {
    switch (item) {
        case static_cast<Unk_7bb370_Item>(0x464):
        case static_cast<Unk_7bb370_Item>(0x465):
        case static_cast<Unk_7bb370_Item>(0x466):
        case static_cast<Unk_7bb370_Item>(0x467):
        case static_cast<Unk_7bb370_Item>(0x468):
            return true;
        default:
            return false;
    }
}

inline bool Unk_7bb370_IsB(Unk_7bb370_Item item) {
    switch (item) {
        case static_cast<Unk_7bb370_Item>(0x2d):
        case static_cast<Unk_7bb370_Item>(0x2e):
        case static_cast<Unk_7bb370_Item>(0x2f):
        case static_cast<Unk_7bb370_Item>(0x30):
        case static_cast<Unk_7bb370_Item>(0x31):
        case static_cast<Unk_7bb370_Item>(0x34):
        case static_cast<Unk_7bb370_Item>(0x235):
        case static_cast<Unk_7bb370_Item>(0x236):
        case static_cast<Unk_7bb370_Item>(0x237):
        case static_cast<Unk_7bb370_Item>(0x238):
        case static_cast<Unk_7bb370_Item>(0x239):
        case static_cast<Unk_7bb370_Item>(0x23a):
            return true;
        default:
            return false;
    }
}

inline bool Unk_7bb370_IsB2(Unk_7bb370_Item item) {
    switch (item) {
        case static_cast<Unk_7bb370_Item>(0x2d):
        case static_cast<Unk_7bb370_Item>(0x2e):
        case static_cast<Unk_7bb370_Item>(0x2f):
        case static_cast<Unk_7bb370_Item>(0x30):
        case static_cast<Unk_7bb370_Item>(0x31):
        case static_cast<Unk_7bb370_Item>(0x34):
            return true;
        default:
            return false;
    }
}

inline bool Unk_7bb370_IsB3(Unk_7bb370_Item item) {
    switch (item) {
        case static_cast<Unk_7bb370_Item>(0x235):
        case static_cast<Unk_7bb370_Item>(0x236):
        case static_cast<Unk_7bb370_Item>(0x237):
        case static_cast<Unk_7bb370_Item>(0x238):
        case static_cast<Unk_7bb370_Item>(0x239):
        case static_cast<Unk_7bb370_Item>(0x23a):
            return true;
        default:
            return false;
    }
}

inline bool Unk_7bb370_IsC(Unk_7bb370_Item item) {
    switch (item) {
        case static_cast<Unk_7bb370_Item>(0xa9):
        case static_cast<Unk_7bb370_Item>(0xaa):
        case static_cast<Unk_7bb370_Item>(0xab):
        case static_cast<Unk_7bb370_Item>(0xac):
        case static_cast<Unk_7bb370_Item>(0xad):
        case static_cast<Unk_7bb370_Item>(0xae):
            return true;
        default:
            return false;
    }
}

// 0x71007bb370
bool Unk_7bb370(Unk_7bb370_Self* a0) {
    u32 r0 = Unk_7a21c0(a0->field_78);
    Unk_7bb370_Self_68_60* p0 = a0->field_68->field_60;
    Unk_239a418_Type* r1 = p0->vf0();
    Unk_239a418_Type* r2 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r1;
    for (;;) {
        if (p1 == r2) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7bb370_Self_68_60_48* p3 = p0->field_48;
    void* r3 = p3->field_10->vf10(p3->field_1c);
    bool v0;
    if (r0 == 0x32) {
        if (Unk_764b40(static_cast<Unk_239a418*>(r3)) == 0x64) {
            u32 l1;
            Unk_7bb370_S0 l2;
            Unk_7bb370_Local60 l0;
            memset(l0.field_18, 0, 0x14);
            l0.field_0 = 0;
            l0.field_8 = 0;
            l0.field_10 = 0;
            void* p4 = Unk_24ba5a8;
            Unk_12ffe00(&l0, p4, false, Unk_d63270());
            v0 = Unk_767dd0(r3, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(p3->field_10),
                            &l1, &l2);
        } else {
            v0 = true;
        }
    } else {
        bool v1;
        if (Unk_7bb370_IsA(static_cast<Unk_7bb370_Item>(r0))) {
            v1 = Unk_764b40(static_cast<Unk_239a418*>(r3)) != 0x64;
            v0 = v1;
        } else {
            if (r0 == 0x469) {
                if (!(Unk_762930_call(static_cast<const Unk_762930*>(r3)) - 0x378 < 3)) {
                    v1 = Unk_763de0_call(static_cast<const Unk_763de0*>(r3)) != 0xa;
                    v0 = v1;
                } else {
                    v0 = false;
                }
            } else {
                if (Unk_7bb370_IsB2(static_cast<Unk_7bb370_Item>(r0)) ||
                    Unk_7bb370_IsB3(static_cast<Unk_7bb370_Item>(r0))) {
                    v0 = Unk_1302f40(r3, r0) > 0;
                } else if (Unk_7bb370_IsC(static_cast<Unk_7bb370_Item>(r0))) {
                    v0 = Unk_13031a0(r3, r0) > 0;
                } else {
                    v0 = false;
                }
            }
        }
    }
    return v0;
}
