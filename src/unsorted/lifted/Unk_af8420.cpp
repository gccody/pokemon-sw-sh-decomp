// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1081100_List;
struct Unk_11009c0;
struct Unk_239a418_Handle;
struct Unk_23f43c8;
struct Unk_6ce3d0_Callable;
struct Unk_ab97c0;
struct Unk_ab97f0;
struct Unk_afae50;
struct Unk_afae90;
struct Unk_afae90_arg1;
struct Unk_afaec0;
struct Unk_afaec0_arg1;
struct Unk_afaef0;
struct Unk_afaf20;
struct Unk_afaf60;
struct Unk_afaf60_arg1;
struct Unk_afaf90;
struct Unk_afaf90_arg1;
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_af8420_Local8a0 {
    u32 field_0;
    u8 _4[0x84c];
};
PKMN_OFFSET_ASSERT(Unk_af8420_Local8a0, field_0, 0x0);
struct Unk_af8420_Local8d8 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_af8420_Local8d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_af8420_Local8d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_af8420_Local8d8, field_18, 0x18);
struct Unk_af8420_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_af8420_Self, field_88, 0x88);
struct Unk_af8420_Local8b8_0 {
    virtual void vf0();
};
struct Unk_af8420_Local8b8 {
    Unk_af8420_Local8b8_0* field_0;
    Unk_af8420_Local8b8_0* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_af8420_Local8b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_af8420_Local8b8, field_8, 0x8);
struct Unk_e71830_Result {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_80, 0x80);
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
struct Unk_23cd468 {
    virtual void vf0();
    virtual void vf1();
    Unk_23cd468() {}
};
Unk_af8420_Local8a0 Unk_ab97d0_get(const Unk_ab97c0*);
void* Unk_af7320(Unk_23f43c8*);
u64 Unk_ab97f0_getFielda38(const Unk_ab97f0*);
void Unk_afab30(void*, void*);
bool Unk_1081100(const Unk_1081100_List&, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_afacc0(void*, void*) __attribute__((visibility("hidden")));
void Unk_afae50_call(Unk_afae50*) __attribute__((visibility("hidden")));
void Unk_afae90_call(const Unk_afae90*, Unk_afae90_arg1*) __attribute__((visibility("hidden")));
void Unk_afaec0_call(const Unk_afaec0*, Unk_afaec0_arg1*) __attribute__((visibility("hidden")));
void Unk_afaef0_call(const Unk_afaef0*) __attribute__((visibility("hidden")));
void Unk_afaf20_call(Unk_afaf20*) __attribute__((visibility("hidden")));
void Unk_afaf60_call(const Unk_afaf60*, Unk_afaf60_arg1*) __attribute__((visibility("hidden")));
void Unk_afaf90_call(const Unk_afaf90*, Unk_afaf90_arg1*) __attribute__((visibility("hidden")));
void Unk_11009c0_clearField78(Unk_11009c0*);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_15b9390(u64);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100af8420
void Unk_af8420(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_af8420_Self* self = static_cast<Unk_af8420_Self*>(a0);
    u32 v0;
    {
        Unk_af8420_Local8a0 l0 = Unk_ab97d0_get(
            static_cast<const Unk_ab97c0*>(Unk_af7320(reinterpret_cast<Unk_23f43c8*>(self))));
        v0 = l0.field_0;
    }
    u64 r0 = Unk_ab97f0_getFielda38(
        static_cast<const Unk_ab97f0*>(Unk_af7320(reinterpret_cast<Unk_23f43c8*>(self))));
    Unk_af8420_Local8b8 l1;
    memset(&l1, 0, 0x18);
    Unk_af8420_Local8d8 l2;
    l2.field_8 = false;
    new (&l2) Unk_23cd468;
    l2.field_10 = r0;
    l2.field_18 = v0;
    Unk_afab30(&l1, &l2);
    {
        Unk_239a418_Ref<void> l3 = self->vf2();
        bool r1 = Unk_1081100(
            *reinterpret_cast<Unk_1081100_List*>(&l1),
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_afacc0, &Unk_afae50_call, &Unk_afae90_call, &Unk_afaec0_call,
                Unk_Captures<Unk_af8420_Self*, u32, u32, const Unk_239a418_Ref<void>>{
                    self, a2, a3, Unk_239a418_Ref<void>(l3.m_ptr)}))),
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_afaef0_call, &Unk_afaf20_call, &Unk_afaf60_call, &Unk_afaf90_call,
                Unk_Captures<Unk_af8420_Self*, u32, const Unk_239a418_Ref<void>>{
                    self, a3, Unk_239a418_Ref<void>(l3.m_ptr)}))));
        Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
            Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                           Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
                ->field_80));
        self->field_88 = !r1 ? a3 : a1;
    }
    Unk_af8420_Local8b8_0* p0 = l1.field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_af8420_Local8b8_0* p1 = l1.field_8;
    if (p1 != p0) {
        Unk_af8420_Local8b8_0* p2 = p1;
        do {
            Unk_af8420_Local8b8_0* p3 =
                reinterpret_cast<Unk_af8420_Local8b8_0*>(reinterpret_cast<u8*>(p2) - 0x20);
            p3->vf0();
            p2 = p3;
        } while (p0 != p2);
    }
    l1.field_8 = p0;
    Unk_15b9390(reinterpret_cast<u64>(l1.field_0));
}
