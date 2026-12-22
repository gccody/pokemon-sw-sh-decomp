// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_ee72b0_Owner;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_13ad910_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad910_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_13ad9c0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad9c0_Arg1, field_8, 0x8);
struct Unk_13ada70_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ada70_Arg1, field_8, 0x8);
struct Unk_13addc0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13addc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13addc0_Arg1, field_10, 0x10);
struct Unk_13ade70_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ade70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ade70_Arg1, field_10, 0x10);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13b02d0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13b02d0_Local28_0;
struct Unk_13b02d0_Local28 {
    Unk_13b02d0_Local28() {}
    Unk_13b02d0_Local28(const Unk_13b02d0_Local28&);
    Unk_13b02d0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13b02d0_Local28, field_0, 0x0);
struct Unk_13b02d0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13b02d0_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_13b02d0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b02d0_Local28_0, field_48, 0x48);
void Unk_135a2d0(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_135a3c0(void*, u64);
u64 Unk_d1df20(void*);
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_135a4b0(void*, u64, u32);
void Unk_135a5a0(void*, u64, u32);
bool Unk_c44310(u64, u32);
extern u64 Unk_24ba638;
bool Unk_c44210(u64, u32);
Unk_13b02d0_Local28 Unk_ee7830(const Unk_ee72b0_Owner*, s32);
void Unk_ed2ed0(void*, u32);

// 0x71013ad910
u64 Unk_13ad910(void*, void* a1) {
    Unk_13ad910_Arg1* p1_ = static_cast<Unk_13ad910_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_135a2d0(p1, p1_->field_8);
    if (p1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return 0;
}

// 0x71013ad9c0
u64 Unk_13ad9c0(void*, void* a1) {
    Unk_13ad9c0_Arg1* p1_ = static_cast<Unk_13ad9c0_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_135a3c0(p1, p1_->field_8);
    if (p1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return 0;
}

// 0x71013ada70
u64 Unk_13ada70(void*, void* a1) {
    Unk_13ada70_Arg1* p1_ = static_cast<Unk_13ada70_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    u64 r0 = Unk_d1df20(&l0);
    u64 v0;
    if (r0 == 0xcbf29ce484222645) {
        v0 = 0;
    } else {
        bool r1 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), r0);
        v0 = r1;
    }
    if (p1 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x71013addc0
u64 Unk_13addc0(void*, void* a1) {
    Unk_13addc0_Arg1* p1_ = static_cast<Unk_13addc0_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_135a4b0(p1, p1_->field_8, p1_->field_10);
    if (p1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return 0;
}

// 0x71013ade70
u64 Unk_13ade70(void*, void* a1) {
    Unk_13ade70_Arg1* p1_ = static_cast<Unk_13ade70_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_135a5a0(p1, p1_->field_8, p1_->field_10);
    if (p1 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    return 0;
}

// 0x71013ae6b0
u64 Unk_13ae6b0() {
    bool r0 = Unk_c44310(Unk_24ba638, 0);
    if (r0 && Unk_c44310(Unk_24ba638, 2)) {
        return 1;
    }
    return 0;
}

// 0x71013ae710
u64 Unk_13ae710() {
    bool r0 = Unk_c44210(Unk_24ba638, 0);
    if (r0 && Unk_c44210(Unk_24ba638, 2)) {
        return 0;
    }
    return 1;
}

// 0x71013b02d0
bool Unk_13b02d0(void*, void* a1) {
    Unk_13b02d0_Arg1* p1_ = static_cast<Unk_13b02d0_Arg1*>(a1);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0_88* p1 = p0->field_88;
    Unk_13b02d0_Local28 l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p1->field_48)->vf2();
        new (&l0) Unk_13b02d0_Local28(Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(p1), 0));
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p1->field_48)->vf3();
    } else {
        new (&l0) Unk_13b02d0_Local28(Unk_ee7830(nullptr, 0));
    }
    Unk_ed2ed0(l0.field_0, v0);
    Unk_13b02d0_Local28_0* p2 = l0.field_0;
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_13b02d0_Local28_0_48*>(&p2->field_48)->vf3();
    l0.field_0 = nullptr;
    return true;
}
