// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_1119320_Local38_0_88;
struct Unk_1119320_Local38_0 {
    u64 _0[0x10];
    u8 field_80;
    u8 _81[0x7];
    Unk_1119320_Local38_0_88* field_88;
    Unk_1119320_Local38_0_88* field_90;
    u8 _98[0x24];
    u8 field_bc[0xc];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0, field_c8, 0xc8);
struct Unk_1119320_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1119320_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1119320_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1119320_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1119320_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1119320_Localc0, field_20, 0x20);
struct Unk_1119320_Local38_0_88 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1119320_Local38_0_88, field_20, 0x20);
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x7101118c00's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_2418be8;
static inline Unk_239a418_Ref<Unk_1119320_Local38_0> Unk_1118c00_Get() {
    Unk_239a418_Ref<Unk_2418be8> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_239a418_Ref<Unk_1119320_Local38_0> (*)()>(get)();
}
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101119320
void Unk_1119320() {
    Unk_239a418_Ref<Unk_1119320_Local38_0> l0 = Unk_1118c00_Get();
    Unk_1119320_Local38_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    p0->field_80 = 1;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_c8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_bc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_c8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1119320_Local38_0* p1 = l0.m_ptr;
    Unk_1119320_Local38_0_88* p2 = p1->field_88;
    Unk_1119320_Local38_0_88* p3 = p1->field_90;
    Unk_1119320_Local38_0_88** p10;
    Unk_1119320_Local38_0_88* p11;
    if (p2 != p3) {
        Unk_1119320_Local38_0_88* p4 = p2;
        do {
            Unk_1119320_Localc0 l1;
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*, void*)>(p4->field_10)(p4->field_20, l1.field_20);
            u64 v0 = p4->field_0;
            u64 v1 = p4->field_8;
            u64 v2 = p4->field_10;
            u64 v3 = p4->field_18;
            l1.field_0 = v0;
            l1.field_8 = v1;
            l1.field_10 = v2;
            l1.field_18 = v3;
            reinterpret_cast<void (*)(void*)>(v0)(l1.field_20);
            u64 v4 = l1.field_8;
            if (v4 != 0) {
                memset(&l1, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v4)(l1.field_20);
            }
            p4 = p4 + 1;
        } while (p3 != p4);
        Unk_1119320_Local38_0* p5 = l0.m_ptr;
        Unk_1119320_Local38_0_88* p6 = p5->field_88;
        Unk_1119320_Local38_0_88* p7 = p5->field_90;
        if (p7 != p6) {
            Unk_1119320_Local38_0_88* p8 = p7;
            do {
                Unk_1119320_Local38_0_88* p9 = p8 - 1;
                u64 v5 = p9->field_8;
                if (v5 != 0) {
                    u8* v6 = p9->field_20;
                    memset(p9, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v5)(v6);
                }
                p8 = p9;
            } while (p6 != p8);
            p10 = &p5->field_90;
            p11 = p6;
        } else {
            p10 = &p5->field_90;
            p11 = p6;
        }
    } else {
        p10 = &p1->field_90;
        p11 = p2;
    }
    *p10 = p11;
    __atomic_exchange_n(&*&p0->field_c8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_bc));
}
