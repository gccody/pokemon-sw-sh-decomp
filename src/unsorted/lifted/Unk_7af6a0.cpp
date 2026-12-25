// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_762d90;
struct Unk_762fd0;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_7af6a0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7af6a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7af6a0_Self, field_88, 0x88);
struct Unk_239a418_Type;
struct Unk_7af8d0_Self_68_60_48;
struct Unk_7af8d0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7af8d0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self_68_60, field_48, 0x48);
struct Unk_7af8d0_Self_68_60_48_10 {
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
struct Unk_2432ae0 {
    void Unk_1379aa0(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_7af8d0_Self_68 {
    u64 _0[0xc];
    Unk_7af8d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self_68, field_60, 0x60);
struct Unk_7af8d0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7af8d0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self_68_60_48, field_1c, 0x1c);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x18];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_7af8d0_Self {
    u64 _0[0xd];
    Unk_7af8d0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self, field_88, 0x88);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_7b04a0_Self_68;
struct Unk_7b04a0_Self {
    u64 _0[0xd];
    Unk_7b04a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_88, 0x88);
struct Unk_7b04a0_Self_68_60_48;
struct Unk_7b04a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b04a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60, field_48, 0x48);
struct Unk_7b04a0_Self_68_60_48 {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60_48, field_24, 0x24);
struct Unk_7b04a0_Self_68 {
    u64 _0[0xc];
    Unk_7b04a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68, field_60, 0x60);
struct Unk_7b6d30_Self_80 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x240];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self_80, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self_80, field_810, 0x810);
struct Unk_7b6d30_Self_68;
struct Unk_7b6d30_Self {
    u64 _0[0xd];
    Unk_7b6d30_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_7b6d30_Self_80* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self, field_88, 0x88);
struct Unk_7b6d30_Self_68_60_48;
struct Unk_7b6d30_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b6d30_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self_68_60, field_48, 0x48);
struct Unk_7b6d30_Self_68_60_48_10 {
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
struct Unk_7b6d30_Self_68 {
    u64 _0[0xc];
    Unk_7b6d30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self_68, field_60, 0x60);
struct Unk_7b6d30_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b6d30_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b6d30_Self_68_60_48, field_1c, 0x1c);
void Unk_7a1e20(void*);
void Unk_7af770(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
u32 Unk_762d70_call(const Unk_762d70*);
u32 Unk_7a21c0(void*);
void Unk_762d90_call(const Unk_762d90*, u16);
void Unk_12fad80(void*, u32, void*);
class Unk_2432458;
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_1367100(Unk_2432458*, u16, u16, bool);
u32 Unk_768a10(void*, u16);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_7b05e0(void*);
void Unk_7b0780(void*);
void Unk_7a7ac0(void*, u64, u32);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_eb8a30(void*, u32);

// 0x71007af6a0
bool Unk_7af6a0(void* a0) {
    Unk_7af6a0_Self* self = static_cast<Unk_7af6a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            return false;
        default:
            return false;
        case 1:
            Unk_7af770(self);
            return false;
        case 2:
            self->field_7c = 3;
            return false;
        case 3:
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
            return true;
    }
}

// 0x71007af8d0
void Unk_7af8d0(void* a0) {
    Unk_7af8d0_Self* self = static_cast<Unk_7af8d0_Self*>(a0);
    Unk_7af8d0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7af8d0_Self_68_60_48* p3 = p0->field_48;
    void* r2 = p3->field_10->vf10(p3->field_1c);
    u32 r3 = Unk_762d70_call(static_cast<const Unk_762d70*>(r2));
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(Unk_24ba4e0->field_1d8));
    u32 r4 = Unk_7a21c0(self->field_88);
    Unk_762d90_call(static_cast<const Unk_762d90*>(r2), r4);
    {
        Unk_5cfaf0_Name l0(("HOLD_ITEM"));
        Unk_239a418_Ref<void> l1((r2));
        Unk_12fad80(&l0, r4, &l1);
    }
    Unk_1367510(reinterpret_cast<Unk_2432458*>(p4.m_ptr), static_cast<u16>(r4), 1);
    if (static_cast<bool>(static_cast<u16>(r3))) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p4.m_ptr), static_cast<u16>(r3), 1, true);
    }
    u32 r5 = Unk_768a10(r2, static_cast<u16>(r4));
    if (Unk_762940_call(static_cast<const Unk_762940*>(r2)) != static_cast<u16>(r5)) {
        u32 r6 = Unk_762930_call(static_cast<const Unk_762930*>(r2));
        if (r6 == 0x305 || r6 == 0x1ed) {
            Unk_768270(r2, r5, nullptr);
            Unk_2432ae0* p5 =
                Unk_239a418_Ref<Unk_2432ae0>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
                    .m_ptr;
            p5->Unk_1379aa0(static_cast<const Unk_762fd0*>(r2), 0);
        }
    }
}

// 0x71007b04a0
bool Unk_7b04a0(void* a0) {
    Unk_7b04a0_Self* self = static_cast<Unk_7b04a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 2;
            return false;
        default:
            return false;
        case 1:
            Unk_7b05e0(self);
            return false;
        case 2:
            Unk_7b0780(self);
            return false;
        case 3: {
            self->field_7c = 4;
            u32 r0 = Unk_7a21c0(self->field_88);
            Unk_7b04a0_Self_68_60* p0 = self->field_68->field_60;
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
            p0->field_48->field_24 = r0;
            self->field_80 = 0xe;
            return false;
        }
        case 4:
            self->field_7c = 5;
            return false;
        case 5:
            return true;
    }
}

// 0x71007b6d30
void Unk_7b6d30(void* a0) {
    Unk_7b6d30_Self* self = static_cast<Unk_7b6d30_Self*>(a0);
    Unk_7b6d30_Self_80* p0 = self->field_80;
    u32 v0 = p0->field_810;
    if (v0 == static_cast<u32>(-1)) {
        return;
    }
    p0->field_810 = static_cast<u32>(-1);
    self->field_80->field_5cc = 0;
    if (v0 <= 5) {
        Unk_7b6d30_Self_68_60* p1 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
        Unk_239a418_Type* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_239a418_Type* p3 = p2->field_0;
            p2 = p3;
        }
        Unk_7b6d30_Self_68_60_48* p4 = p1->field_48;
        void* p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        void* r2 = p4->field_10->vf10(p4->field_1c);
        if (v0 == Unk_762940_call(static_cast<const Unk_762940*>(r2))) {
            Unk_7a7ac0(p5, 0xcf39f8ca2348b32d, 0);
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = 0;
            return;
        }
        Unk_7a7d00(reinterpret_cast<u64>(p5), Unk_7a21c0(self->field_80), r2, true);
        Unk_768270(r2, v0, nullptr);
        Unk_2432ae0* p6 =
            Unk_239a418_Ref<Unk_2432ae0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
                .m_ptr;
        p6->Unk_1379aa0(static_cast<const Unk_762fd0*>(r2), 0);
        Unk_eb8a30(self->field_88, 1);
        self->field_78 = 3;
        return;
    }
    if (v0 != 6) {
        return;
    }
    Unk_eb8a30(self->field_88, 1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = 9;
}
