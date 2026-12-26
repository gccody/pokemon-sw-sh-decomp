// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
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
inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {
        return 2;
    }
    if (x == 0) {
        if (static_cast<s32>(y - 2) < 6) {
            *column = 0;
            *row = y - 2;
            return 1;
        }
        return 2;
    }
    if (y - 2 < 5) {
        *column = x;
        *row = y - 2;
        return 0;
    }
    return 2;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_23c81e8 {
    void Unk_a94fd0(bool);
    u64 _0[0x20];
    u8 field_100[0x520];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_a94fd0_S0 {
    u64 _0[0x8];
};
struct Unk_aa0b60_Self_6d0;
struct Unk_aa0b60_Self {
    u64 _0[0x20];
    u8 field_100[0x4f0];
    void* field_5f0;
    u8 _5f8[0x1c];
    u32 field_614;
    u8 _618[0xb8];
    Unk_aa0b60_Self_6d0* field_6d0;
    u16 field_6d8;
    u16 field_6da;
};
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self, field_6da, 0x6da);
struct Unk_aa0b60_Self_6d0 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self_6d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self_6d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aa0b60_Self_6d0, field_6, 0x6);
struct Unk_aa7810_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0xc4];
    bool field_694;
};
PKMN_OFFSET_ASSERT(Unk_aa7810_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa7810_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_aa7810_Self, field_694, 0x694);
struct Unk_1f1fe20_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f1fe20_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f1fe20_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f1fe20_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f1fe20_Data, field_20, 0x20);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_13533f0(void*);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_aaf5d0(u32, u32, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_aaa220(void*);
struct Unk_ab0c80_Self;
void Unk_ab2e90(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_a959b0(void*, bool);
void Unk_14e1a00(void*, bool);
void* Unk_e83e60(Unk_23f4760*, const u64&);
extern Unk_1f1fe20_Data Unk_1f1fe20 __attribute__((visibility("hidden")));

// 0x7100a94fd0
void Unk_23c81e8::Unk_a94fd0(bool a0) {
    if (field_620 != 0) {
        return;
    }
    Unk_a94fd0_S0 l0;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(Unk_24ba5a8->field_90);
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1(Unk_24ba4e0->field_228);
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "boxtray_cursor_%02d", Unk_13533f0(p1.m_ptr));
    }
    void* p2 = field_100;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p2), v0), a0);
}

// 0x7100aa0b60
bool Unk_aa0b60(void* a0) {
    Unk_aa0b60_Self* self = static_cast<Unk_aa0b60_Self*>(a0);
    if (self->field_6da != 0) {
        u32 l1;
        u32 l0;
        u32 r0 = Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                                 reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel"))),
                             &l0, &l1);
        u32 v0;
        u32 v1;
        u32 v2;
        if (r0 != 1) {
            if (r0 != 0) {
                v0 = 2;
                v1 = static_cast<u32>(-1);
                v2 = static_cast<u32>(-1);
            } else {
                u32 r1 = Unk_aaf5d0(0, l0 - 1, l1);
                u32 r2;
                {
                    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(Unk_24ba5a8->field_90);
                    Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1(Unk_24ba4e0->field_228);
                    r2 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1.m_ptr));
                }
                v0 = 0;
                v1 = r2;
                v2 = r1;
            }
        } else {
            u32 r3 = Unk_aaf5d0(1, 0, l1);
            u32 v3 = self->field_614;
            v0 = 1;
            v1 = v3;
            v2 = r3;
        }
        u16 v4 = self->field_6d8;
        u32 v6;
        if (v4 != 0) {
            Unk_aa0b60_Self_6d0* p2 = self->field_6d0;
            Unk_aa0b60_Self_6d0* p3 = p2;
            u64 v5 = 0;
            for (;;) {
                if (p3->field_0 == v0 && v1 == p3->field_4 && v2 == p3->field_6) {
                    v6 = v5;
                    break;
                }
                if (v5 + 1 >= v4) {
                    return false;
                }
                p3 = p3 + 1;
                v5 = v5 + 1;
            }
        } else {
            v6 = 0;
        }
        if (static_cast<u32>(v6) != v4) {
            Unk_aa0b60_Self_6d0* p4 = Unk_Get(self->field_6d0);
            u32 v7 = static_cast<u32>(v6);
            reinterpret_cast<u32(*)[0x2]>(reinterpret_cast<u32*>(p4))[v7][0] = 2;
            --self->field_6da;
            Unk_aaa220(self);
            void* p5 = self->field_5f0;
            if (v0 != 0) {
                Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(p5), 3, v2, 0);
            } else {
                Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(p5), 0, v2, 0);
            }
            return true;
        }
    }
    return false;
}

// 0x7100aa7810
void Unk_aa7810(void* a0, bool a1) {
    Unk_aa7810_Self* self = static_cast<Unk_aa7810_Self*>(a0);
    self->field_694 = a1;
    if (self->field_5cc != 0) {
        return;
    }
    u32 v0 = !a1;
    Unk_a959b0(self, v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(&Unk_1f1fe20)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fe20.field_8)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fe20.field_10)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fe20.field_18)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fe20.field_20)),
                v0 != 0);
}
