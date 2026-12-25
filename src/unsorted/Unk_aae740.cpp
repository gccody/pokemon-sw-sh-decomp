// Scope: common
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
struct Unk_aae740_Self {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_aae740_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aae740_Self, field_78, 0x78);
void* Unk_aac6c0(void*, u32, u32, u32);
u32 Unk_765520(void*);
bool Unk_767950(void*, u32);
u32 Unk_1350900(u64, u32, void*, bool);
u64 Unk_aad060(u64, u32, u32, u32);

// 0x7100aae740
u32 Unk_aae740(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7) {
    Unk_aae740_Self* self = static_cast<Unk_aae740_Self*>(a0);
    u32 v0;
    void* r0;
    void* r1;
    void* r2;
    void* r3;
    void* r4;
    void* r5;
    u32 r6;
    u64 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    u32 v5;
    u64 v6;
    u64 v7;
    u32 v8;
    u64 r7;
    u32 v9;
    u32 v10;
    if (a1 == 0 && a2 == a6) {
        return 5;
    }
    if (a1 == 1) {
        v0 = a7 + a3;
        if (a3 != 0 || v0 == 0) {
            r0 = Unk_aac6c0(self, 1, a2, 0);
            if (r0 != nullptr && Unk_765520(r0) != 0 && !Unk_767950(r0, 2)) {
                goto label0;
            }
        }
        if (a3 > 1 || v0 <= 1) {
            r1 = Unk_aac6c0(self, 1, a2, 1);
            if (r1 != nullptr && Unk_765520(r1) != 0 && !Unk_767950(r1, 2)) {
                goto label0;
            }
        }
        if (a3 > 2 || v0 <= 2) {
            r2 = Unk_aac6c0(self, 1, a2, 2);
            if (r2 != nullptr && Unk_765520(r2) != 0 && !Unk_767950(r2, 2)) {
                goto label0;
            }
        }
        if (a3 > 3 || v0 <= 3) {
            r3 = Unk_aac6c0(self, 1, a2, 3);
            if (r3 != nullptr && Unk_765520(r3) != 0 && !Unk_767950(r3, 2)) {
                goto label0;
            }
        }
        if (a3 > 4 || v0 <= 4) {
            r4 = Unk_aac6c0(self, 1, a2, 4);
            if (r4 != nullptr && Unk_765520(r4) != 0 && !Unk_767950(r4, 2)) {
                goto label0;
            }
        }
        if (a3 > 5 || v0 <= 5) {
            r5 = Unk_aac6c0(self, 1, a2, 5);
            if (r5 == nullptr) {
                return 1;
            }
            r6 = Unk_765520(r5);
            if (r6 != 0 && !Unk_767950(r5, 2)) {
                goto label0;
            }
        }
        return 1;
    }
label0:;
    v1 = self->field_68;
    {
        Unk_239a418_Ref<void> l0((self->field_78));
        v2 = Unk_1350900(v1, a6, &l0, true) + a7;
    }
    v3 = (v2 > 0x1e) << 2;
    if (v2 <= 0x1e) {
        if (a1 == 0) {
            for (u32 y = 0; y < a5; ++y) {
                for (u32 x = 0; x < a4; ++x) {
                    r7 = Unk_aad060(r7, a1, a2, a3 + x);
                    if (r7 & 1)
                        return 6;
                }
                a3 += 6;
            }
            return 0;
        }
        return v3;
    }
    return v3;
}
