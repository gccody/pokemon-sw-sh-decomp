// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
struct Unk_a65610;
struct Unk_a65610_arg1;
struct Unk_a65640;
struct Unk_a65640_arg1;
struct Unk_a65650;
struct Unk_a65650_arg1;
struct Unk_cfa610_Model;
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
struct Unk_971650_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_a3d480_Localc0_0;
struct Unk_23c4ef0_List;
struct Unk_23c4ef0_Owner {
    s32 Unk_9526f0(bool);
    u32 Unk_952670(u32, s32);
    Unk_239a418_Ref<Unk_a3d480_Localc0_0> Unk_961f10(u32, s32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a3d480_S0;
struct Unk_a65650_Data;
struct Unk_a3d480_Local140_20;
struct Unk_a3d480_Local140 {
    u64 field_0;
    Unk_a3d480_S0* field_8;
    u64 field_10;
    Unk_a65650_Data* field_18;
    Unk_a3d480_Local140_20* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140, field_20, 0x20);
struct Unk_a65650_Data_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a3d480_Local140_20 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
    u8 _3d0[0x70];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140_20, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_a3d480_Local140_20, field_440, 0x440);
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_976120_Result_120;
struct Unk_976120_Result_128;
struct Unk_976120_Result {
    u64 _0[0x24];
    Unk_976120_Result_120* field_120;
    Unk_976120_Result_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_976120_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_976120_Result, field_128, 0x128);
struct Unk_a3d480_S2 {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x50];
};
PKMN_OFFSET_ASSERT(Unk_a3d480_S2, field_d0, 0xd0);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a3d480_Localc0_0 {
    u64 _0[0x88];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a3d480_Localc0_0, field_440, 0x440);
struct Unk_a65650_Data {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a65650_Data, field_48, 0x48);
struct Unk_976120_Result_128 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_976120_Result_128, field_40, 0x40);
struct Unk_a3d480_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a3d480_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3d480_Arg2, field_c, 0xc);
struct Unk_976120_Result_120 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_976120_Result_120, field_1b8, 0x1b8);
struct Unk_a3d480_S0 {
    u64 _0[0x4];
};
struct Unk_a3d480_S1 {
    u32 _0[0x1];
};
struct Unk_a3d480_S3 {
    u64 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_140bd40(void*, void*, u32);
Unk_976120_Result* Unk_976120(void*, void*);
void Unk_612f70(Unk_cfa610_Model*, s32);
class Unk_970170_Self;
Unk_971650_Matrix4 Unk_971650(Unk_970170_Self*, float32x4_t);
void Unk_a65610_set(const Unk_a65610*, const Unk_a65610_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a65630_update() __attribute__((visibility("hidden")));
void Unk_a65640_set(const Unk_a65640*, Unk_a65640_arg1*) __attribute__((visibility("hidden")));
void Unk_a65650_set(const Unk_a65650*, Unk_a65650_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a65660(void*, void*, void*, void*, void*, void*, void*);

// 0x7100a3d480
void Unk_a3d480(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a3d480_Arg2* p2_ = reinterpret_cast<Unk_a3d480_Arg2*>(const_cast<u64*>(a2));
    Unk_a3d480_S3 l12;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 l2;
    Unk_140b690(reinterpret_cast<u64>(a0), &l2, 1);
    u32 l7;
    Unk_a3d480_S0 l3;
    Unk_140bcf0(a0, &l3, 0x20, 1);
    float32x4_t l4;
    Unk_140bca0(a0, &l4, true);
    u8 l5;
    Unk_140bd40(a0, &l5, 1);
    Unk_a3d480_S1 l6;
    Unk_140bd40(a0, &l6, 1);
    Unk_140b690(reinterpret_cast<u64>(a0), &l7, 1);
    u32 v0;
    if (l1 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    for (u32 v1 = 0; v1 < v0; ++v1) {
        u32 r1 = a1->Unk_952670(l1, v1);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a3d480_Local140_20> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a3d480_Local140_20*, 0x548>*>(a1)->Unk_At(r1));
            {
                Unk_239a418_Ref<Unk_a3d480_Localc0_0> l8 = a1->Unk_961f10(l2, 0);
                Unk_a3d480_Localc0_0* p1 = l8.m_ptr;
                if (p1 != nullptr) {
                    Unk_a3d480_Local140 l9;
                    l9.field_0 = Unk_Hash(reinterpret_cast<const char*>(&l3));
                    l9.field_8 = &l3;
                    l9.field_10 = 0x1f;
                    l9.field_18 = nullptr;
                    Unk_976120_Result* r2 = Unk_976120(p1, &l9);
                    Unk_a65650_Data* p2 = l9.field_18;
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_a65650_Data_48*>(&p2->field_48)->vf3();
                        l9.field_18 = nullptr;
                    }
                    if (r2 != nullptr) {
                        Unk_976120_Result_120* p3 = r2->field_120;
                        s32 v2 = r2->field_128->field_40;
                        Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p3), v2);
                        Unk_971650_Matrix4 r3 =
                            Unk_971650(reinterpret_cast<Unk_970170_Self*>(l8.m_ptr),
                                       static_cast<Unk_a3d480_S2*>(p3->field_1b8)[v2].field_d0);
                        float32x4_t v3 = r3.field_30;
                        if (l0 != 0) {
                            l9.field_0 =
                                reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a65610_set));
                            l9.field_8 = static_cast<Unk_a3d480_S0*>(
                                reinterpret_cast<void*>(&Unk_a65630_update));
                            l9.field_10 =
                                reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a65640_set));
                            float32x4_t v4 = l4;
                            void* p4 = &p0.m_ptr->field_3c0;
                            l9.field_18 = static_cast<Unk_a65650_Data*>(
                                reinterpret_cast<void*>(&Unk_a65650_set));
                            l9.field_20 = p0.m_ptr;
                            void* p5 = a1->field_d8;
                            u32 v5 = l7;
                            float32x4_t l10;
                            l10 = v3 + v4;
                            u32 l11;
                            l11 = v5;
                            {
                                Unk_239a418_Ref<Unk_239a418> r4(
                                    Unk_a65660(&l12, p5, &l9, p4, &l10, &l0, &l11));
                                Unk_239a418_Ref<Unk_23c4ef0_List> p6(
                                    reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(
                                        a1->field_530));
                                p6.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r4.m_ptr), 0x40);
                            }
                            Unk_a3d480_S0* p7 = l9.field_8;
                            if (p7 != nullptr) {
                                memset(&l9, 0, 0x20);
                                reinterpret_cast<void (*)(void*)>(p7)(&l9.field_20);
                            }
                        } else {
                            p0.m_ptr->field_3c0 = v3 + l4;
                        }
                        if (l5 != 0) {
                            reinterpret_cast<Unk_Vector&>(p0.m_ptr->field_440) =
                                reinterpret_cast<Unk_Vector&>(l8.m_ptr->field_440);
                        }
                    }
                }
            }
        }
    }
}
