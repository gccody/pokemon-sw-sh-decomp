// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_24399b0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1423a20_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1423a20_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1423a20_Self_88, field_54, 0x54);
struct Unk_1423a20_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1423a20_Self_88* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, m_ptr, 0x0);
struct Unk_1423a20_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1423a20_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_1423a20_Self_88* field_88;
    u8 field_90[0x8];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1423a20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1423a20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1423a20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1423a20_Self, field_98, 0x98);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_1423a20_Arg1_60;
struct Unk_1423a20_Arg1 {
    u64 _0[0xc];
    Unk_1423a20_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1423a20_Arg1, field_60, 0x60);
struct Unk_1423a20_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1423a20_Arg1_60, field_48, 0x48);
struct Unk_1429350_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1429350_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1429350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1429350_Self, field_88, 0x88);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager*,
                                                     Unk_239a418_Allocator*,
                                                     T1&&...);
extern Unk_24ba560_Data_0* Unk_24ba560;
u64 Unk_660a00(void*, u32);
f32 Unk_1427100(void*, u32);
void Unk_1428610(void*, u32, f32);

// 0x7101423a20
bool Unk_1423a20(void* a0, void* a1) {
    Unk_1423a20_Self* self = static_cast<Unk_1423a20_Self*>(a0);
    Unk_1423a20_Arg1* p1_ = static_cast<Unk_1423a20_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 == 0) {
        void* p0 = Unk_24ba560->field_268;
        void* l0;
        l0 = p0;
        Unk_1423a20_Arg1_60* p1 = p1_->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1423a20_Arg1_60_48*>(&p1->field_48)->vf2();
        }
        Unk_239a418_Ref<Unk_239a418_Handle> l1 =
            Unk_1253b10_Make<Unk_24399b0, Unk_239a418_Allocator*&, void*&, bool&>(
                reinterpret_cast<Unk_1253b10_Manager*>(p1), static_cast<Unk_239a418_Allocator*>(p0),
                *reinterpret_cast<Unk_239a418_Allocator**>(&l0),
                *reinterpret_cast<void**>(self->field_90),
                *reinterpret_cast<bool*>(self->field_98));
        Unk_1423a20_Self_88* p2 = self->field_88;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1423a20_Self_88_48*>(&p2->field_48)->vf3();
            self->field_88 = nullptr;
        }
        Unk_1423a20_Self_88* p3 = l1.m_ptr;
        l1.m_ptr = nullptr;
        self->field_88 = p3;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1423a20_Arg1_60_48*>(&p1->field_48)->vf3();
        }
        self->field_68 = 1;
        return false;
    }
    if (v0 == 1) {
        Unk_1423a20_Self_88* p4 = self->field_88;
        if (p4 != nullptr) {
            u32 v1 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0;
            return v1 != 0;
        }
    }
    return true;
}

// 0x7101429350
void Unk_1429350(void* a0) {
    Unk_1429350_Self* self = static_cast<Unk_1429350_Self*>(a0);
    f32 v0 = static_cast<f32>(static_cast<s64>(Unk_660a00(self->field_80, 1))) / 1e+06f;
    f32 r0 = Unk_1427100(self->field_88, 0);
    if (v0 < r0) {
        Unk_1428610(self->field_78, 0, 0.0f);
    } else {
        f32 v2 = (v0 - r0) / 0.033333335f;
        Unk_1428610(self->field_78, 0, v2);
    }
    f32 r1 = Unk_1427100(self->field_88, 1);
    if (v0 < r1) {
        Unk_1428610(self->field_78, 1, 0.0f);
    } else {
        f32 v4 = (v0 - r1) / 0.033333335f;
        Unk_1428610(self->field_78, 1, v4);
    }
    f32 r2 = Unk_1427100(self->field_88, 2);
    f32 v5;
    if (v0 < r2) {
        v5 = 0.0f;
        Unk_1428610(self->field_78, 2, v5);
    } else {
        v5 = (v0 - r2) / 0.033333335f;
        Unk_1428610(self->field_78, 2, v5);
    }
}
