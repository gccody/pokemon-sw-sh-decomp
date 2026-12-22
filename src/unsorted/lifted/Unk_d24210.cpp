// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_d24210_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Self_0, field_54, 0x54);
struct Unk_d24210_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Local50, field_18, 0x18);
struct Unk_d24210_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Local70, field_18, 0x18);
struct Unk_d24210_Local90 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Local90, field_18, 0x18);
struct Unk_d24210_Localb0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Localb0, field_18, 0x18);
struct Unk_d24210_Locald0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Locald0, field_18, 0x18);
struct Unk_d24210_Localf0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Localf0, field_18, 0x18);
struct Unk_d24210_Local110 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Local110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Local110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Local110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Local110, field_18, 0x18);
struct Unk_d24210_Local130 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d24210_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d24210_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d24210_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d24210_Local130, field_18, 0x18);
bool Unk_d24480(void*);
bool Unk_d23d00(void*, u32);
bool Unk_d237f0(void*, void*);

// 0x7100d24210
bool Unk_d24210(void* a0) {
    Unk_d24210_Self_0** self = static_cast<Unk_d24210_Self_0**>(a0);
    Unk_d24210_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            bool r0;
            {
                Unk_239a418_Ref<Unk_d24210_Self_0> l0((*self));
                r0 = Unk_d24480(&l0);
            }
            if (!r0) {
                if (Unk_d23d00(self, 0)) {
                    return false;
                }
                Unk_d24210_Local50 l1;
                l1.field_0 = 0x959257bd5c174632;
                l1.field_8 = "fi_wait01_loop";
                l1.field_10 = 0xe;
                l1.field_18 = 0;
                if (!Unk_d237f0(self, &l1)) {
                    Unk_d24210_Local70 l2;
                    l2.field_0 = 0x86191c5f439965f1;
                    l2.field_8 = "fi_wait02_loop";
                    l2.field_10 = 0xe;
                    l2.field_18 = 0;
                    if (!Unk_d237f0(self, &l2)) {
                        Unk_d24210_Local90 l3;
                        l3.field_0 = 0xc0195ef1bc25b328;
                        l3.field_8 = "fi_wait03_loop";
                        l3.field_10 = 0xe;
                        l3.field_18 = 0;
                        if (!Unk_d237f0(self, &l3)) {
                            Unk_d24210_Localb0 l4;
                            l4.field_0 = 0xbc8624845cda6f1f;
                            l4.field_8 = "fi_wait04_loop";
                            l4.field_10 = 0xe;
                            l4.field_18 = 0;
                            if (!Unk_d237f0(self, &l4)) {
                                Unk_d24210_Locald0 l5;
                                l5.field_0 = 0x5f008d5a90dd45f6;
                                l5.field_8 = "fi_wait05_loop";
                                l5.field_10 = 0xe;
                                l5.field_18 = 0;
                                if (!Unk_d237f0(self, &l5)) {
                                    Unk_d24210_Localf0 l6;
                                    l6.field_0 = 0x392d91228d387ee9;
                                    l6.field_8 = "fi1001_dowsingwait01_loop";
                                    l6.field_10 = 0x19;
                                    l6.field_18 = 0;
                                    if (!Unk_d237f0(self, &l6)) {
                                        Unk_d24210_Local110 l7;
                                        l7.field_0 = 0x248cb78e45b7cfed;
                                        l7.field_8 = "rl_wait";
                                        l7.field_10 = 7;
                                        l7.field_18 = 0;
                                        if (!Unk_d237f0(self, &l7)) {
                                            Unk_d24210_Local130 l8;
                                            l8.field_0 = 0x4d1e146afda47076;
                                            l8.field_8 = "ra_wait01_loop";
                                            l8.field_10 = 0xe;
                                            l8.field_18 = 0;
                                            if (!Unk_d237f0(self, &l8)) {
                                                return false;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return true;
}
