// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2432458;
struct Unk_767160;
struct Unk_eb8ea0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7b9760_Self_68;
struct Unk_7b9760_Self_88;
struct Unk_7b9760_Self_90;
struct Unk_7b9760_Self {
    u64 _0[0xd];
    Unk_7b9760_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_7b9760_Self_88* field_88;
    Unk_7b9760_Self_90* field_90;
    u32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self, field_9c, 0x9c);
struct Unk_7b9760_Self_68_60_48;
struct Unk_7b9760_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b9760_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b9760_Self_68_60, field_48, 0x48);
struct Unk_7b9760_Self_68_60_48_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7b9760_Self_88 {
    u64 _0[0x102];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b9760_Self_88, field_810, 0x810);
struct Unk_7b9760_Self_68 {
    u64 _0[0xc];
    Unk_7b9760_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b9760_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7b9760_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b9760_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b9760_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b9760_Self_68_60_48, field_1c, 0x1c);
struct Unk_7b9760_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b9760_Self_90, field_5d8, 0x5d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);
bool Unk_7b9a60(void*);
bool Unk_1367510(Unk_2432458*, u16, u16);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_7672d0(void*);
void Unk_1313580(void*, u32, void*);
void Unk_1314d30(void*, u32, u32);
u32 Unk_767160_call(const Unk_767160*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_7a2140(void*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007b9760
void Unk_7b9760(void* a0) {
    Unk_7b9760_Self* self = static_cast<Unk_7b9760_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    self->field_80 = 0;
    if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_90)) != 0) {
        self->field_7c = 3;
        Unk_eb8a30(self->field_90, 1);
        self->field_88->field_810 = static_cast<u32>(-1);
        return;
    }
    if (Unk_7b9a60(self)) {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                Unk_24ba4e0->field_1d8));
        if (!Unk_1367510(reinterpret_cast<Unk_2432458*>(p0.m_ptr), static_cast<u16>(self->field_98),
                         1)) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_7b9760_Self_68_60* p1 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
        Unk_239a418_Type* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_239a418_Type* p3 = p2->field_0;
            p2 = p3;
        }
        u8* page = reinterpret_cast<u8*>(p1) - 0x50;
        Unk_7b9760_Self_68_60_48* p4 = *reinterpret_cast<Unk_7b9760_Self_68_60_48**>(page + 0x98);
        void* r2 = p4->field_10->vf10(p4->field_1c);
        Unk_7672d0(r2);
        void* p5 = self->field_90->field_5d8;
        Unk_1313580(p5, 0, r2);
        Unk_1314d30(p5, 1, Unk_767160_call(static_cast<const Unk_767160*>(r2)));
        Unk_7a7ac0(page, 0xccae60bd82ed1938, 0);
        Unk_7a7d00(reinterpret_cast<u64>(page), self->field_98, r2, true);
        self->field_9c = 1;
    } else {
        Unk_7b9760_Self_68* p6 = self->field_68;
        void* p8;
        if (p6 != nullptr) {
            Unk_7b9760_Self_68_60* p7 = p6->field_60;
            if (p7 != nullptr) {
                Unk_239a418_Type* r3 = p7->vf0();
                Unk_239a418_Type* r4 = Unk_23a8358::Unk_GetType();
                if (!Unk_IsKind(r3, r4)) {
                    p8 = nullptr;
                } else {
                    p8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p7) - 0x50);
                }
            } else {
                p8 = nullptr;
            }
        } else {
            p8 = nullptr;
        }
        Unk_7a7ac0(p8, 0xcf39f8ca2348b32d, 0);
    }
    Unk_7a2140(self->field_88, false);
    self->field_7c = 2;
}
