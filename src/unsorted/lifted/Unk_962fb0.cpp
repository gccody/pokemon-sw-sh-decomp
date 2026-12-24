// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_962fb0_S2;
struct Unk_962fb0_S1 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x4a0];
    Unk_962fb0_S2* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S1, field_4a8, 0x4a8);
struct Unk_962fb0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_962fb0_S6;
struct Unk_962fb0_S5 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x4a0];
    Unk_962fb0_S6* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S5, field_4a8, 0x4a8);
struct Unk_962fb0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_962fb0_S10;
struct Unk_962fb0_S9 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x4a0];
    Unk_962fb0_S10* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S9, field_4a8, 0x4a8);
struct Unk_962fb0_S11 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_962fb0_S0 {
    u64 _0[0x69];
    Unk_962fb0_S1* field_348;
    u8 _350[0x110];
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S0, field_348, 0x348);
struct Unk_962fb0_S4 {
    u64 _0[0x6a];
    Unk_962fb0_S5* field_350;
    u8 _358[0x108];
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S4, field_350, 0x350);
struct Unk_962fb0_S8 {
    u64 _0[0x6b];
    Unk_962fb0_S9* field_358;
    u8 _360[0x100];
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S8, field_358, 0x358);
struct Unk_962fb0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S2, field_48, 0x48);
struct Unk_962fb0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S6, field_48, 0x48);
struct Unk_962fb0_S10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_962fb0_S10, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_68d9b0(u64);

// 0x7100962fb0
void Unk_962fb0(u64 a0, u8 a1) {
    if (a1 >= 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = a1;
    Unk_962fb0_S0* p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_962fb0_S0, 0x8c0>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(v0);
    if (p0->field_348->vf50()) {
        Unk_239a418_Ref<Unk_962fb0_S2> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_962fb0_S2>&>(p0->field_348->field_4a8));
        if (p1.m_ptr != nullptr) {
            Unk_68d9b0(reinterpret_cast<u64>(p1.m_ptr));
        }
    }
    Unk_962fb0_S4* p2 =
        &reinterpret_cast<Unk_ItemsAt<Unk_962fb0_S4, 0x8c0>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(v0);
    if (p2->field_350->vf50()) {
        Unk_239a418_Ref<Unk_962fb0_S6> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_962fb0_S6>&>(p2->field_350->field_4a8));
        if (p3.m_ptr != nullptr) {
            Unk_68d9b0(reinterpret_cast<u64>(p3.m_ptr));
        }
    }
    Unk_962fb0_S8* p4 =
        &reinterpret_cast<Unk_ItemsAt<Unk_962fb0_S8, 0x8c0>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(v0);
    if (p4->field_358->vf50()) {
        Unk_239a418_Ref<Unk_962fb0_S10> p5(
            reinterpret_cast<const Unk_239a418_Ref<Unk_962fb0_S10>&>(p4->field_358->field_4a8));
        if (p5.m_ptr != nullptr) {
            Unk_68d9b0(reinterpret_cast<u64>(p5.m_ptr));
        }
    }
}

// 0x7100985a20
f32 Unk_985a20(f32 a0) {
    f32 v0 = a0 + a0;
    if (a0 < 0.5f) {
        f32 v1 = 1.0f - v0;
        if (v1 < 0.36363637f) {
            return (1.0f - v1 * (v1 * 121.0f) * 0.0625f) * 0.5f;
        }
        if (v1 < 0.72727275f) {
            return (1.0f - (v1 * (v1 * 9.075f) + v1 * -9.9f + 3.4f)) * 0.5f;
        }
        if (v1 < 0.9f) {
            return (1.0f - (v1 * (v1 * 12.066482f) + v1 * -19.635458f + 8.898061f)) * 0.5f;
        }
        return (1.0f - (v1 * (v1 * 10.8f) + v1 * -20.52f + 10.72f)) * 0.5f;
    }
    f32 v2 = v0 + -1.0f + -1.0f + 1.0f;
    if (v2 < 0.36363637f) {
        return ((v2 * (v2 * 121.0f) * 0.0625f) + -1.0f + 1.0f) * 0.5f + 0.5f;
    } else {
        if (v2 < 0.72727275f) {
            return (((v2 * (v2 * 9.075f) + v2 * -9.9f) + 3.4f) + -1.0f + 1.0f) * 0.5f + 0.5f;
        } else {
            if (v2 < 0.9f) {
                return (((v2 * (v2 * 12.066482f) + v2 * -19.635458f) + 8.898061f) + -1.0f + 1.0f) *
                           0.5f +
                       0.5f;
            } else {
                return (((v2 * (v2 * 10.8f) + v2 * -20.52f) + 10.72f) + -1.0f + 1.0f) * 0.5f + 0.5f;
            }
        }
    }
}
