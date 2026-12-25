// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e807f0;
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
struct Unk_7b0fd0_Self_68;
struct Unk_7b0fd0_Self_88;
struct Unk_7b0fd0_Self {
    u64 _0[0xd];
    Unk_7b0fd0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    Unk_7b0fd0_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self, field_90, 0x90);
struct Unk_7b0fd0_Self_88 {
    u64 _0[0x102];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self_88, field_810, 0x810);
struct Unk_239a418_Type;
struct Unk_7b0fd0_Self_68_60_48;
struct Unk_7b0fd0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b0fd0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self_68_60, field_48, 0x48);
struct Unk_7b0fd0_Self_68_60_48_10 {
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
struct Unk_7b0fd0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b0fd0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x4];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self_68_60_48, field_24, 0x24);
struct Unk_7b0fd0_Self_68 {
    u64 _0[0xc];
    Unk_7b0fd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b0fd0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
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
u32 Unk_7a21c0(void*);
void Unk_7a7d00(u64, u32, void*, bool);
class Unk_2432458;
void Unk_1367510(Unk_2432458*, u16, u16);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007b0fd0
void Unk_7b0fd0(Unk_7b0fd0_Self* a0) {
    if (a0->field_80 != 0) {
        a0->field_84 = 0xa;
        Unk_7b0fd0_Self_68_60* p0 = a0->field_68->field_60;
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
        Unk_7b0fd0_Self_88* p3 = a0->field_88;
        Unk_7b0fd0_Self_68_60_48* p4 = p0->field_48;
        u64 v0 = reinterpret_cast<u64>(p0) - 0x50;
        u32 r2 = Unk_7a21c0(p3);
        Unk_7a7d00(v0, r2, p4->field_10->vf10(p4->field_1c), true);
        p4->field_24 = r2;
        Unk_1367510(reinterpret_cast<Unk_2432458*>(
                        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>(Unk_24ba4e0->field_1d8).m_ptr),
                    static_cast<u16>(r2), 1);
        a0->field_7c = 2;
        return;
    }
    if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
        return;
    }
    Unk_eb8a30(a0->field_90, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(a0->field_88), false);
    a0->field_7c = 2;
    a0->field_88->field_810 = static_cast<u32>(-1);
    a0->field_84 = 0;
}
