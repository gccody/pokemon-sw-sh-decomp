// Scope: common
#include <types.h>
struct Unk_13083a0;
struct Unk_13e4b50_Cache;
struct Unk_14a91a0;
struct Unk_14a92b0;
struct Unk_239a418_Allocator;
struct Unk_e3e3c0;
struct Unk_ea3d10;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_d4b920_Self_70;
struct Unk_d4b920_Self_c8;
struct Unk_d4b920_Self_d0;
struct Unk_d4b920_Self {
    u64 _0[0xe];
    Unk_d4b920_Self_70* field_70;
    u8 _78[0x48];
    u32 field_c0;
    u8 field_c4;
    u8 _c5[0x3];
    Unk_d4b920_Self_c8* field_c8;
    Unk_d4b920_Self_d0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d4b920_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d4b920_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_d4b920_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d4b920_Self, field_d0, 0xd0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d4b920_Local68 {
    Unk_d4b920_Self_d0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Local68, field_0, 0x0);
struct Unk_d4b920_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_90* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_d4b920_Self_70 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_70, field_1a0, 0x1a0);
struct Unk_d4b920_Self_d0_68;
struct Unk_d4b920_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_d4b920_Self_d0_68* field_68;
    u8 _70[0x18];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_d0, field_88, 0x88);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90_60_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_610, field_48, 0x48);
struct Unk_d4b920_Self_d0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_d0_68, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x5c0];
    Unk_24ba5a8_Data_0_90_60_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_610, 0x610);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
    u8 _68[0x178];
    Unk_24ba5a8_Data_0_90_60* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_1e0, 0x1e0);
struct Unk_d4b920_Self_c8_68;
struct Unk_d4b920_Self_c8 {
    u64 _0[0xd];
    Unk_d4b920_Self_c8_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_c8, field_68, 0x68);
struct Unk_d4b920_Self_c8_68 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d4b920_Self_c8_68, field_58, 0x58);
Unk_239a418_Ref<Unk_d4b920_Self_c8> Unk_13e4b50_call(Unk_13e4b50_Cache*,
                                                     Unk_239a418_Allocator*,
                                                     const Unk_5cfaf0_Name&,
                                                     bool);
bool Unk_13083a0_check(const Unk_13083a0*);
void Unk_1308200(void*);
Unk_d4b920_Local68 Unk_e3fe50(void*, void*, u32, u64, u64);
void Unk_e3dfc0(void*, u32);
void Unk_e3ece0(void*, u32);
void Unk_14a91a0_set(Unk_14a91a0*);
void Unk_e3e110(void*);
bool Unk_e3e3c0_call(const Unk_e3e3c0*);
void Unk_14a92d0(void*, bool, bool);
u32 Unk_14a92b0_getField78(const Unk_14a92b0*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
void Unk_14a91c0(void*, bool);
bool Unk_e3e3e0(void*);
void Unk_e3e380(void*);
void Unk_13e50b0(Unk_13e4b50_Cache*, u64);
void Unk_e40260(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_1b14200;
extern void* Unk_24ba608;

// 0x7100d4b920
bool Unk_d4b920(void* a0) {
    Unk_d4b920_Self* self = static_cast<Unk_d4b920_Self*>(a0);
    u32 v0 = self->field_c0;
    Unk_24ba5a8_Data_0_90_60* p3;
    Unk_24ba5a8_Data_0_90* p4;
    Unk_24ba5a8_Data_0_90_60* p5;
    Unk_24ba5a8_Data_0_90* p6;
    Unk_24ba5a8_Data_0_90* p7;
    switch (v0) {
        case 0: {
            void* p0 = Unk_24ba560->field_68;
            Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_b8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
            }
            Unk_24ba5a8_Data_0_90_60* p2 = p1->field_1e0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p2->field_48)->vf2();
            }
            Unk_Assign(self->field_c8,
                       Unk_13e4b50_call(reinterpret_cast<Unk_13e4b50_Cache*>(p2),
                                        static_cast<Unk_239a418_Allocator*>(p0),
                                        Unk_5cfaf0_Name("script/fishing.dat"), true));
            self->field_c0 = 1;
            p3 = p2;
            p4 = p1;
            if (p3 != nullptr) {
                p5 = p3;
                p6 = p4;
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p5->field_48)->vf3();
                p7 = p6;
            } else {
                p7 = p4;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf3();
            break;
        }
        case 1: {
            if (!Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(self->field_c8))) {
                break;
            }
            Unk_24ba5a8_Data_0_90* p8 = Unk_24ba5a8->field_90;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p8->field_48)->vf2();
            }
            Unk_24ba5a8_Data_0_90_60* p9 = p8->field_60;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p9->field_48)->vf2();
            }
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_610> p10(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_610>&>(
                        p9->field_610));
                Unk_1308200(self->field_c8);
                Unk_d4b920_Self_c8_68* p11 = self->field_c8->field_68;
                Unk_d4b920_Local68 l0 = Unk_e3fe50(
                    p10.m_ptr,
                    p11 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p11->field_58), 0x23,
                    self->field_70->field_1a0, 0);
                Unk_d4b920_Self_d0* p12 = self->field_d0;
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_d4b920_Self_d0_48*>(&p12->field_48)->vf3();
                    self->field_d0 = nullptr;
                }
                Unk_d4b920_Self_d0* p13 = l0.field_0;
                self->field_d0 = p13;
                Unk_239a418_Ref<Unk_d4b920_Self_d0_68> p14(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_d4b920_Self_d0_68>&>(p13->field_68));
                Unk_e3dfc0(self->field_d0, self->field_c4);
                Unk_e3ece0(self->field_d0, 0);
                Unk_d4b920_Self_d0* p15 = self->field_d0;
                Unk_14a91a0_set(reinterpret_cast<Unk_14a91a0*>(p15->field_68));
                p15->field_88 = 1;
                self->field_c0 = 2;
            }
            p5 = p9;
            p6 = p8;
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p5->field_48)->vf3();
            p7 = p6;
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf3();
            break;
        }
        case 2: {
            Unk_e3e110(self->field_d0);
            if (!Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(self->field_d0))) {
                break;
            }
            Unk_239a418_Ref<Unk_d4b920_Self_d0_68> p16(
                reinterpret_cast<const Unk_239a418_Ref<Unk_d4b920_Self_d0_68>&>(
                    self->field_d0->field_68));
            Unk_14a92d0(p16.m_ptr, true, true);
            self->field_c0 = 3;
            break;
        }
        case 3: {
            Unk_e3e110(self->field_d0);
            if (Unk_14a92b0_getField78(reinterpret_cast<const Unk_14a92b0*>(
                    Unk_239a418_Ref<Unk_d4b920_Self_d0_68>(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_d4b920_Self_d0_68>&>(
                            self->field_d0->field_68))
                        .m_ptr)) != 6) {
                break;
            }
            void* r1 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
            bool r2 = Unk_ea4760(static_cast<const void*>(r1), 0x1000000000000);
            if (!r2 && !Unk_ea4760(static_cast<const void*>(r1), 0x2000000000000)) {
                break;
            }
            Unk_14a91c0(self->field_d0->field_68, true);
            self->field_c0 = 4;
            break;
        }
        case 4: {
            if (!Unk_e3e3e0(self->field_d0)) {
                break;
            }
            Unk_e3e380(self->field_d0);
            Unk_24ba5a8_Data_0_90* p18 = Unk_24ba5a8->field_b8;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p18->field_48)->vf2();
            }
            Unk_24ba5a8_Data_0_90_60* p19 = p18->field_1e0;
            if (p19 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p19->field_48)->vf2();
            }
            Unk_d4b920_Self_c8_68* p20 = self->field_c8->field_68;
            Unk_13e50b0(reinterpret_cast<Unk_13e4b50_Cache*>(p19),
                        *(p20 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p20->field_58)));
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p21(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                        Unk_24ba5a8->field_90));
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60> p22(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60>&>(
                        p21.m_ptr->field_60));
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_610> p23(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_610>&>(
                        p22.m_ptr->field_610));
                Unk_e40260(p23.m_ptr,
                           Unk_ByValue(Unk_239a418_Ref<Unk_d4b920_Self_d0>(self->field_d0)));
                self->field_c0 = 5;
            }
            p3 = p19;
            p4 = p18;
            if (p3 != nullptr) {
                p5 = p3;
                p6 = p4;
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p5->field_48)->vf3();
                p7 = p6;
            } else {
                p7 = p4;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf3();
            break;
        }
        case 5:
            return true;
    }
    return false;
}
