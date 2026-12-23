// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_619060_0;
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
struct Unk_653e00_Self_200;
struct Unk_653e00_Self_220;
struct Unk_653e00_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653e00_Self_220, field_48, 0x48);
struct Unk_653e00_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653e00_Self_200, field_48, 0x48);
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b8d8_50 {
    virtual void vf50_0();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    u8 _58[0x1b8];
};
struct Unk_6588e0_Self_210;
struct Unk_6588e0_Self_228;
struct Unk_6588e0_Self_260;
struct Unk_6588e0_Self_268;
struct Unk_239c100 : Unk_239b8d8 {
    inline ~Unk_239c100();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    Unk_6588e0_Self_210* field_210;
    Unk_6588e0_Self_210* field_218;
    u64 field_220;
    Unk_6588e0_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_6588e0_Self_260* field_260;
    Unk_6588e0_Self_268* field_268;
    u8 field_270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239c100, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c100, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239c100, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239c100, field_270, 0x270);
struct Unk_239f4b8 : Unk_239c100 {
    ~Unk_239f4b8();
    static void operator delete(void*) {}
};
struct Unk_6588e0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6588e0_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6588e0_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6588e0_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6588e0_Self_210;
struct Unk_6588e0_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6588e0_Self_268, field_48, 0x48);
struct Unk_6588e0_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6588e0_Self_260, field_48, 0x48);
struct Unk_6588e0_Self_210_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6588e0_Self_210_m8, field_48, 0x48);
Unk_239a418_Ref<void> Unk_c784d0(void*, u32, u32);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_682dd0(void*);
inline Unk_239c100::~Unk_239c100() {
    Unk_6588e0_Self_260* p0 = static_cast<Unk_239f4b8*>(this)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6588e0_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239f4b8*>(this)->field_260 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239f4b8*>(this)->field_244));
    Unk_6588e0_Self_210* p1 = static_cast<Unk_239f4b8*>(this)->field_210;
    if (p1 != nullptr) {
        Unk_6588e0_Self_210* p2 = static_cast<Unk_239f4b8*>(this)->field_218;
        if (p2 != p1) {
            Unk_6588e0_Self_210* p3 = p2;
            Unk_6588e0_Self_210* p4 = p2;
            do {
                Unk_6588e0_Self_210_m8* p5 =
                    *reinterpret_cast<Unk_6588e0_Self_210_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_6588e0_Self_210_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_6588e0_Self_210_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_6588e0_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_6588e0_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        void* p6 = static_cast<Unk_239f4b8*>(this)->field_210;
        static_cast<Unk_239f4b8*>(this)->field_218 = p1;
        u64 v0 = static_cast<Unk_239f4b8*>(this)->field_220;
        static_cast<Unk_239f4b8*>(this)->field_228->vf3(p6, v0 - reinterpret_cast<u64>(p6), 8);
    }
}

// 0x7100652910
void Unk_652910(void* a0, u32 a1, u32 a2, u32 a3) {
    u64 l1;
    Unk_239a418_Ref<void> l0 = Unk_c784d0(a0, a1, a2);
    void* p0 = l0.m_ptr;
    l1 = 0;
    Unk_619060(static_cast<Unk_619060_0*>(p0), (a3 & 1) != 0, *&l1);
}

// 0x71006588e0
Unk_239f4b8::~Unk_239f4b8() {
    Unk_682dd0(field_270);
    Unk_6588e0_Self_268* p7 = field_268;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_6588e0_Self_268_48*>(&p7->field_48)->vf3();
        field_268 = nullptr;
    }
}
