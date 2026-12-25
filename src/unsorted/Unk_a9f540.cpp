// Scope: common
#include <types.h>
struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_ab1ad0;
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
    T* Get() const { return m_ptr; }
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
struct Unk_a9f540_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a9f540_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a9f540_Local38, field_4, 0x4);
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a9f540_Self {
    u64 _0[0x20];
    u8 field_100[0x4f0];
    void* field_5f0;
    u8 _5f8[0x10];
    u32 field_608;
    u8 _60c[0x8];
    u32 field_614;
    u8 _618[0xc];
    u16 field_624;
};
PKMN_OFFSET_ASSERT(Unk_a9f540_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9f540_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a9f540_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9f540_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_a9f540_Self, field_624, 0x624);
struct Unk_ab1ad0_Result {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_4, 0x4);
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
Unk_ab1ad0_Result* Unk_ab1ad0_get(const Unk_ab1ad0*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a94050(void*, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a93c70(void*, u32, bool);
void Unk_13547b0(void*, u32);
void Unk_14e6550(u64, void*, bool, bool);
u32 Unk_aaf5d0(u32, u32, u32);
u64 Unk_ab18f0(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// the index of the entry at a cell of the panel, or -1
inline s32 Unk_a9f540_IndexAt(const Unk_a9f540_Local38& cell) {
    if (cell.field_4 >= 2) {
        u32 row = cell.field_4 - 2;
        if (cell.field_0 != 0) {
            if (row <= 4) {
                return Unk_aaf5d0(0, cell.field_0 - 1, row);
            }
        } else if (static_cast<s32>(row) <= 5) {
            return Unk_aaf5d0(1, 0, row);
        }
    }
    return -1;
}

// 0x7100a9f540
u64 Unk_a9f540(void* a0) {
    Unk_a9f540_Self* self = static_cast<Unk_a9f540_Self*>(a0);
    void* p0 = self->field_5f0;
    Unk_ab1ad0_Result* r0 = Unk_ab1ad0_get(static_cast<const Unk_ab1ad0*>(p0));
    Unk_a9f540_Local38 l0;
    *reinterpret_cast<u64*>(&l0) = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u32 v0 = r0->field_0;
    if (v0 == 1) {
        u8 v1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0x4);
        u32 v2 = self->field_614;
        u32 v3 = v1;
        if (v2 != v3) {
            Unk_a94050(self, v3);
            u8 v4 = r0->field_4;
            self->field_614 = v4;
        }
        u32 v5 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0x4);
        l0.field_0 = v5 >> 8 & 0x3f;
        l0.field_4 = (v5 >> 0xe & 0x3f) + 2;
    } else {
        if (v0 == 0) {
            Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
            Unk_24ba4e0_Data_0_228* p4;
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p2(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p1->field_90));
                Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
                p4 = p3->field_228;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p4->field_48)->vf2();
                }
            }
            u32 r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p4));
            u8 v6 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0x4);
            u32 v7 = v6;
            if (r1 != v7) {
                Unk_a93c70(self, v7, false);
                u8 v8 = r0->field_4;
                Unk_13547b0(p4, v8);
            }
            u32 v9 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0x4);
            l0.field_0 = (v9 >> 8 & 0x3f) + 1;
            l0.field_4 = (v9 >> 0xe & 0x3f) + 2;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p4->field_48)->vf3();
            }
        }
    }
    Unk_14e6550(reinterpret_cast<u64>(
                    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")),
                &l0, true, false);
    self->field_624 = Unk_a9f540_IndexAt(l0);
    u64 result = Unk_ab18f0(self->field_5f0, false);
    self->field_608 = 6;
    return result;
}
