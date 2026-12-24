// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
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
struct Unk_7a1e20_Self_5e8;
struct Unk_7a1e20_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x330];
    Unk_7a1e20_Self_5e8* field_5e8;
    u8 _5f0[0x50];
    s32 field_640;
    u8 _644[0xcc];
    u32 field_710;
    u8 _714[0x24];
    u32 field_738;
    u32 field_73c;
    u8 _740[0x15c];
    u16 field_89c;
};
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_73c, 0x73c);
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self, field_89c, 0x89c);
struct Unk_2432458 {
    void* Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_7a1e20_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_7a1e20_Local28, field_0, 0x0);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_7a1e20_Self_5e8 {
    u8 _0[0x82];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_7a1e20_Self_5e8, field_82, 0x82);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7a1e20_S0 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x50];
};
PKMN_OFFSET_ASSERT(Unk_7a1e20_S0, field_30, 0x30);
struct Unk_7a1e20_S1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_7a1e20_S1, field_8, 0x8);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u8 Unk_7a19d0(void*, u32);
void Unk_7a17f0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_23a8548;
extern u8 Unk_23a8408;

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71007a1e20
void Unk_7a1e20(void* a0) {
    Unk_7a1e20_Self* self = static_cast<Unk_7a1e20_Self*>(a0);
    Unk_7a1e20_Self_5e8* p0 = self->field_5e8;
    if (p0 != nullptr && p0->field_82 != 0) {
        u32 v0 = self->field_710;
        if (v0 != 0) {
            u32 v1 = v0 - 1;
            self->field_710 = v1;
            if (v1 == 0) {
                Unk_7a1e20_Local28 l0;
                u32* p2;
                {
                    Unk_239a418_Ref<Unk_2432458> p1(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_2432458>&>(
                            Unk_24ba4e0->field_1d8));
                    p2 = &static_cast<u32*>(p1.m_ptr->Unk_1366a40(
                        reinterpret_cast<Unk_Items<u32, 0x64c>*>(self)->Unk_At(self->field_640),
                        reinterpret_cast<u32*>(&l0)))[self->field_738];
                }
                if (p2 != nullptr) {
                    u32 v2 = *p2;
                    if ((v2 & 0x3fff8000) != 0 && (v2 & 0x40000000) != 0) {
                        *p2 = v2 & 0xbfffffff;
                        u32 v3 = self->field_73c;
                        void* p3 = self->field_2b0;
                        *reinterpret_cast<u64*>(&l0) =
                            reinterpret_cast<Unk_7a1e20_S0*>(&Unk_23a8548)[v3].field_30;
                        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p3),
                                    *reinterpret_cast<u64*>(&l0))
                            ->field_58_0 = false;
                        u32 v4 =
                            reinterpret_cast<Unk_Items<u32, 0x64c>*>(self)->Unk_At(self->field_640);
                        void* p4 = self->field_2b0;
                        *reinterpret_cast<u64*>(&l0) =
                            reinterpret_cast<Unk_7a1e20_S1*>(&Unk_23a8408)[v4].field_8;
                        Unk_14aad40_Result* r0 =
                            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p4),
                                        *reinterpret_cast<u64*>(&l0));
                        r0->field_58_0 = Unk_7a19d0(self, v4);
                    }
                }
            }
        }
    }
    u16 v5 = self->field_89c;
    if (v5 != 0) {
        self->field_89c = v5 - 1;
    }
    Unk_7a17f0(self);
}
