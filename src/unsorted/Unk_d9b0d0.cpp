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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_d9b0d0_Self_88;
struct Unk_d9b0d0_Self {
    u64 _0[0xd];
    s32 field_68;
    u8 _6c[0x1c];
    Unk_d9b0d0_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d9b0d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d9b0d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d9b0d0_Self, field_90, 0x90);
struct Unk_d9b0d0_Self_88 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d9b0d0_Self_88, field_54, 0x54);
void Unk_d9b230();
void Unk_1307dd0_call(void*, void*, bool);
bool Unk_1308340(void*);
void Unk_d9b370(void*);
Unk_239a418_Ref<void> Unk_d7edd0(u32, bool, bool);

inline bool Unk_d9b0d0_Start() {
    Unk_d7edd0(2, false, false);
    return true;
}

// 0x7100d9b0d0
bool Unk_d9b0d0(void* a0) {
    Unk_d9b0d0_Self* self = static_cast<Unk_d9b0d0_Self*>(a0);
    s32 v0;
    bool v1;
    s32 v2;
    s32 v3;
    void* p0;
    s32 v4;
    s32 v5;
    s32 v6;
    Unk_d9b0d0_Self_88* p1;
    s32 v7;
    s32 v8;
    v0 = self->field_68;
    switch (v0) {
        case 0: {
            Unk_d9b230();
            v1 = true;
        label0:;
            if (!v1) {
                break;
            }
            v2 = self->field_68;
            v3 = v2 + 1;
            self->field_68 = v3;
            break;
        }
        case 1: {
            p0 = self->field_90;
            Unk_1307dd0_call(
                p0, Unk_AddressOf(Unk_5cfad0_Literal("common/syoujou.dat").Unk_5cfad0()), true);
            ++self->field_68;
        label1:;
            v1 = Unk_1308340(self->field_90);
            if (!v1) {
                break;
            }
            v4 = self->field_68;
            v3 = v4 + 1;
            self->field_68 = v3;
            break;
        }
        case 2:
            goto label1;
        case 3: {
            Unk_d9b370(self);
            v5 = self->field_68 + 1;
            self->field_68 = v5;
            v6 = v5;
        label2:;
            p1 = self->field_88;
            if (p1 != nullptr) {
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    break;
                }
                v7 = self->field_68;
                v8 = v7;
            } else {
                v8 = v6;
            }
            v3 = v8 + 1;
            self->field_68 = v3;
            break;
        }
        case 4: {
            v6 = v0;
            goto label2;
        }
        case 5: {
            v1 = Unk_d9b0d0_Start();
            goto label0;
        }
        case 6:
            return true;
    }
    return false;
}
