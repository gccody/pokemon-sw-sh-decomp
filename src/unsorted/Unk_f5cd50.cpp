// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
struct Unk_23a0e68;
struct Unk_67bdd0;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_f5cd50_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    void* field_68;
    bool field_70;
    u8 _71[0x3];
    u32 field_74;
    u8 field_78;
    u8 field_79[0x10];
    u8 field_89;
    u8 _8a[0x6];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_f5cd50_Self, field_90, 0x90);
struct Unk_f5cd50_Local40 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_f5cd50_Local40, field_10, 0x10);
void* Unk_e768a0(void*);
void* Unk_e76a20();
bool Unk_e76980(void*);
u64 Unk_e780a0(void*, void*);
void Unk_e769b0(void*);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_67c7e0(char*, u64, const u16*, u64);
u32 Unk_67bdd0_getField78(const Unk_67bdd0*);

struct Unk_f5cd50_Name {
    char text[0x11];
};
struct Unk_f5cd50_Optional {
    Unk_f5cd50_Optional& operator=(const Unk_f5cd50_Name& other) {
        if (field_0) {
            field_1 = other;
        } else {
            field_1 = other;
            field_0 = true;
        }
        return *this;
    }
    bool field_0;
    Unk_f5cd50_Name field_1;
};
// 0x7100f5cd50
bool Unk_f5cd50(void* a0) {
    Unk_f5cd50_Self* self = static_cast<Unk_f5cd50_Self*>(a0);
    if (!self->field_70) {
        return false;
    }
    u32 v0 = self->field_74;
    if (v0 == 0) {
        void* r0 = Unk_e768a0(self->field_8);
        self->field_68 = r0;
        if (r0 != Unk_e76a20()) {
            self->field_74 = 1;
            self->field_70 = true;
            return true;
        }
    } else {
        if (v0 != 1) {
            return true;
        }
        if (!Unk_e76980(self->field_68)) {
            return self->field_70;
        }
        u64 r1 = Unk_PassAll(Unk_e780a0, self->field_68, Unk_239a418_Ref<void>(self->field_90));
        Unk_e769b0(self->field_68);
        if (static_cast<u32>(r1) == 0) {
            Unk_f5cd50_Local40 l0;
            memset(&l0, 0, 0x11);
            void* r2 = Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(self->field_90));
            Unk_67c7e0(reinterpret_cast<char*>(&l0), 0x11, static_cast<const u16*>(r2),
                       static_cast<u64>(
                           Unk_67bdd0_getField78(static_cast<const Unk_67bdd0*>(self->field_90))));
            *reinterpret_cast<Unk_f5cd50_Optional*>(reinterpret_cast<u8*>(self) + 0x78) =
                *reinterpret_cast<Unk_f5cd50_Name*>(&l0);
        }
    }
    self->field_70 = false;
    return false;
}
