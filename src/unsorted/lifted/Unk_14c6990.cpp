// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_5cfad0_Literal;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_14c6990_Self_8 {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_14c6990_Self_8, field_50, 0x50);
struct Unk_14c6990_Self {
    u64 _0[0x1];
    Unk_14c6990_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6990_Self, field_8, 0x8);
struct Unk_14caf70_Local38 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14caf70_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14caf70_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14caf70_Local38, field_10, 0x10);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_2443f98_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443f98 : Unk_236d378, Unk_2443f98_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2443f98(u64, u32);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2443f98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2443f98, field_70, 0x70);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
Unk_239a418_Ref<void> Unk_c51540(void*, void*, u32);
void Unk_e7e400(void*, void*, void*);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x71014c6990
bool Unk_14c6990(void* a0, void* a1) {
    Unk_14c6990_Self* self = static_cast<Unk_14c6990_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_14c6990_Self_8* p1 = self->field_8;
    Unk_c51540(Unk_Temporary(Unk_239a418_Ref<void>(p0)),
               Unk_Temporary(Unk_239a418_Ref<void>(p1->field_50)), 1);
    return false;
}

// 0x71014caf70
void Unk_14caf70(void* a0) {
    Unk_14caf70_Local38 l0;
    l0.field_0 = 0x80ccc3585654e3fc;
    l0.field_8 = "bin/font/bmp/font_fs_150_bold_00.bffnt";
    l0.field_10 = 0x26;
    Unk_e7e400(a0, Unk_AddressOf(Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&l0))),
               const_cast<char*>("font_fs_150_bold_00.bffnt"));
}

// 0x71014db4a0
Unk_2443f98::Unk_2443f98(u64 a0, u32 a1) : Unk_236d378() {
    field_70 = 1;
    field_50 = 0;
    field_58 = 0;
    field_68 = 0;
    field_60 = a0;
    u32 v3;
    if (a1 != 0) {
        if (a1 != 1) {
            return;
        }
        v3 = 0x3e8;
    } else {
        v3 = 0xf4240;
    }
    field_60 = static_cast<u64>(v3) * a0;
}
