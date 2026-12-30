// Scope: common
#include <string.h>
#include <types.h>
struct Unk_bbfd10;
struct Unk_bbfd10_arg1;
struct Unk_bbfd20;
struct Unk_bbfd20_arg1;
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
struct Unk_239a418_Type;
struct Unk_239a418_Handle;
struct Unk_bbf860_Self_0_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x68];
    Unk_239a418_Handle* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbf860_Self_0_68_60, field_70, 0x70);
struct Unk_23d2c28 {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x78];
    u32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_e4, 0xe4);
struct Unk_bbf860_Self_0_68;
struct Unk_bbf860_Self_0 {
    u64 _0[0xd];
    Unk_bbf860_Self_0_68* field_68;
    u8 _70[0x120];
    u32 field_190;
    u8 _194[0x4];
    void* field_198;
};
PKMN_OFFSET_ASSERT(Unk_bbf860_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbf860_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbf860_Self_0, field_198, 0x198);
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_bbf860_Callable : Unk_Callable {
    Unk_bbf860_Callable(void* self, void* call, void* dispose, void* copy, void* move) {
        *reinterpret_cast<void**>(field_20) = self;
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};
struct Unk_bbf860_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbf860_Self_0* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_bbf860_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbf860_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbf860_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbf860_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbf860_Locald0, field_20, 0x20);
struct Unk_bbf860_Local48 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_bbf860_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbf860_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbf860_Local48, field_10, 0x10);
struct Unk_bbf860_Self_0_68 {
    u64 _0[0xc];
    Unk_bbf860_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbf860_Self_0_68, field_60, 0x60);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_1f23988_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1f23988_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f23988_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f23988_Data, field_10, 0x10);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23d2f58 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
u32 Unk_ba8de0(void*);
void Unk_bbeba0(void*);
void Unk_bbed30(void*);
void Unk_bbfc20(void*, void*) __attribute__((visibility("hidden")));
void Unk_bbfd10_set(const Unk_bbfd10*, Unk_bbfd10_arg1*) __attribute__((visibility("hidden")));
void Unk_bbfd00_update() __attribute__((visibility("hidden")));
void Unk_bbfd20_set(const Unk_bbfd20*, Unk_bbfd20_arg1*) __attribute__((visibility("hidden")));
void Unk_bbe9f0(void*, u64, void*, u32, void*, bool);
class Unk_bbaf40_State;
void Unk_bbee80(Unk_bbaf40_State*);
extern Unk_1f23988_Data Unk_1f23988 __attribute__((visibility("hidden")));

template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}

// 0x7100bbf860
void Unk_bbf860(void* a0, void* a1) {
    Unk_bbf860_Self_0** self = static_cast<Unk_bbf860_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_bbf860_Self_0* p0 = *self;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 5;
            p0->field_190 = v1;
            break;
        }
        case 1: {
            Unk_bbf860_Self_0_68_60* p1 = p0->field_68->field_60;
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23d2f58::Unk_GetType();
            Unk_239a418_Type* p2 = r0;
            for (;;) {
                if (p2 == r1) {
                    break;
                }
                Unk_239a418_Type* p3 = p2->field_0;
                p2 = p3;
            }
            Unk_23d2c28* r2 =
                Unk_60cb50<Unk_23d2c28>(Unk_239a418_Ref<Unk_239a418_Handle>(p1->field_70));
            if (r2 != nullptr) {
                r2->field_68 = 3;
                r2->field_e4 = Unk_ba8de0(p0->field_198);
                v1 = 0xb;
            } else {
                v1 = 0xb;
            }
            p0->field_190 = v1;
            break;
        }
        case 2:
            Unk_bbeba0(p0);
            return;
        case 3:
            Unk_bbed30(p0);
            return;
        case 4: {
            Unk_bbe9f0(
                p0, 0x23e033ec408ec033, Unk_AddressOf(Unk_1f23988_Data(Unk_1f23988)), 0,
                Unk_AddressOf(Unk_bbf860_Callable(p0, reinterpret_cast<void*>(&Unk_bbfc20),
                                                  reinterpret_cast<void*>(&Unk_bbfd00_update),
                                                  reinterpret_cast<void*>(&Unk_bbfd10_set),
                                                  reinterpret_cast<void*>(&Unk_bbfd20_set))),
                true);
            break;
        }
        case 5:
            Unk_bbee80(reinterpret_cast<Unk_bbaf40_State*>(p0));
            return;
    }
}
