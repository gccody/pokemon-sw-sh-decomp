// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11009c0;
struct Unk_239a418_Handle;
struct Unk_6a4d30;
struct Unk_6ce3d0_Callable;
struct Unk_ac15f0_Arg;
struct Unk_b1d140;
struct Unk_b1d180;
struct Unk_b1d180_arg1;
struct Unk_b1d1b0;
struct Unk_b1d1b0_arg1;
struct Unk_b1d210;
struct Unk_b1d250;
struct Unk_b1d250_arg1;
struct Unk_b1d280;
struct Unk_b1d280_arg1;
struct Unk_b1d460;
struct Unk_b1dc90;
struct Unk_b1dc90_arg1;
struct Unk_b1dcc0;
struct Unk_b1dcc0_arg1;
struct Unk_b1dcf0;
struct Unk_b1dd20;
struct Unk_b1dd60;
struct Unk_b1dd60_arg1;
struct Unk_b1dd90;
struct Unk_b1dd90_arg1;
struct Unk_b1ddc0;
struct Unk_b1dfa0;
struct Unk_b1dfe0;
struct Unk_b1dfe0_arg1;
struct Unk_b1e010;
struct Unk_b1e010_arg1;
struct Unk_b1e070;
struct Unk_b1e0b0;
struct Unk_b1e0b0_arg1;
struct Unk_b1e0e0;
struct Unk_b1e0e0_arg1;
struct Unk_b1e530;
struct Unk_b1e570;
struct Unk_b1e5b0;
struct Unk_b1e5b0_arg1;
struct Unk_b1e5e0;
struct Unk_b1e5e0_arg1;
struct Unk_b1e640;
struct Unk_b1e680;
struct Unk_b1e680_arg1;
struct Unk_b1e6b0;
struct Unk_b1e6b0_arg1;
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
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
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
struct Unk_b1add0_Local70_0;
struct Unk_b1add0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b1add0_Local70_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b1add0_Self, field_98, 0x98);
struct Unk_e71830_Result {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_80, 0x80);
struct Unk_b1add0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b1add0_Local70_0, field_48, 0x48);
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
struct Unk_b1b370_Local70_0;
struct Unk_b1b370_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b1b370_Local70_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b1b370_Self, field_98, 0x98);
struct Unk_b1b370_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b1b370_Local70_0, field_48, 0x48);
struct Unk_b1b5b0_Local70_0;
struct Unk_b1b5b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b1b5b0_Local70_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b1b5b0_Self, field_98, 0x98);
struct Unk_6a4d30_Result {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a4d30_Result, field_10, 0x10);
struct Unk_b1b5b0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b1b5b0_Local70_0, field_48, 0x48);
struct Unk_b1ba70_Local58_0;
struct Unk_b1ba70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b1ba70_Local58_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b1ba70_Self, field_98, 0x98);
struct Unk_b1ba70_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b1ba70_Local58_0, field_48, 0x48);
bool Unk_107f210(u32, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b1d0b0(void*, void*) __attribute__((visibility("hidden")));
void Unk_b1d140_call(Unk_b1d140*) __attribute__((visibility("hidden")));
void Unk_b1d180_call(const Unk_b1d180*, Unk_b1d180_arg1*) __attribute__((visibility("hidden")));
void Unk_b1d1b0_call(const Unk_b1d1b0*, Unk_b1d1b0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1d1e0(void*) __attribute__((visibility("hidden")));
void Unk_b1d210_call(Unk_b1d210*) __attribute__((visibility("hidden")));
void Unk_b1d250_call(const Unk_b1d250*, Unk_b1d250_arg1*) __attribute__((visibility("hidden")));
void Unk_b1d280_call(const Unk_b1d280*, Unk_b1d280_arg1*) __attribute__((visibility("hidden")));
void Unk_11009c0_clearField78(Unk_11009c0*);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern Unk_24ba668_Data_0* Unk_24ba668;
bool Unk_107fd20(u32, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b1ddc0_call(const Unk_b1ddc0*, const Unk_ac15f0_Arg&)
    __attribute__((visibility("hidden")));
void Unk_b1dfa0_call(Unk_b1dfa0*) __attribute__((visibility("hidden")));
void Unk_b1dfe0_call(const Unk_b1dfe0*, Unk_b1dfe0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1e010_call(const Unk_b1e010*, Unk_b1e010_arg1*) __attribute__((visibility("hidden")));
void Unk_b1e040_call(const Unk_b1dcf0*) __attribute__((visibility("hidden")));
void Unk_b1e070_call(Unk_b1e070*) __attribute__((visibility("hidden")));
void Unk_b1e0b0_call(const Unk_b1e0b0*, Unk_b1e0b0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1e0e0_call(const Unk_b1e0e0*, Unk_b1e0e0_arg1*) __attribute__((visibility("hidden")));
Unk_6a4d30_Result* Unk_6a4d30_get(const Unk_6a4d30*);
bool Unk_1082aa0(u64, u64, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b1e530_call(const Unk_b1e530*, const u64*) __attribute__((visibility("hidden")));
void Unk_b1e570_call(Unk_b1e570*) __attribute__((visibility("hidden")));
void Unk_b1e5b0_call(const Unk_b1e5b0*, Unk_b1e5b0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1e5e0_call(const Unk_b1e5e0*, Unk_b1e5e0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1e610(void*) __attribute__((visibility("hidden")));
void Unk_b1e640_call(Unk_b1e640*) __attribute__((visibility("hidden")));
void Unk_b1e680_call(const Unk_b1e680*, Unk_b1e680_arg1*) __attribute__((visibility("hidden")));
void Unk_b1e6b0_call(const Unk_b1e6b0*, Unk_b1e6b0_arg1*) __attribute__((visibility("hidden")));
extern void* Unk_2778bf8;
bool Unk_10bad00(u8, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b1d2b0(void*, void*) __attribute__((visibility("hidden")));
void Unk_b1d460_call(Unk_b1d460*) __attribute__((visibility("hidden")));
void Unk_b1dc90_call(const Unk_b1dc90*, Unk_b1dc90_arg1*) __attribute__((visibility("hidden")));
void Unk_b1dcc0_call(const Unk_b1dcc0*, Unk_b1dcc0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1dcf0_call(const Unk_b1dcf0*) __attribute__((visibility("hidden")));
void Unk_b1dd20_call(Unk_b1dd20*) __attribute__((visibility("hidden")));
void Unk_b1dd60_call(const Unk_b1dd60*, Unk_b1dd60_arg1*) __attribute__((visibility("hidden")));
void Unk_b1dd90_call(const Unk_b1dd90*, Unk_b1dd90_arg1*) __attribute__((visibility("hidden")));

// 0x7100b1add0
void Unk_b1add0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b1add0_Self* self = static_cast<Unk_b1add0_Self*>(a0);
    Unk_239a418_Ref<Unk_b1add0_Local70_0> l0 = self->vf2();
    Unk_Captures<Unk_b1add0_Self*, u64, u32, const Unk_239a418_Ref<Unk_b1add0_Local70_0>> p0{
        self, a5, a2, l0};
    Unk_Captures<Unk_b1add0_Self*, u32, const Unk_239a418_Ref<Unk_b1add0_Local70_0>> p1{self, a3,
                                                                                        l0};
    bool r0 = Unk_107f210(
        a4,
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b1d0b0, &Unk_b1d140_call, &Unk_b1d180_call, &Unk_b1d1b0_call,
            static_cast<Unk_Captures<Unk_b1add0_Self*, u64, u32,
                                     const Unk_239a418_Ref<Unk_b1add0_Local70_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b1d1e0, &Unk_b1d210_call, &Unk_b1d250_call, &Unk_b1d280_call,
            static_cast<Unk_Captures<Unk_b1add0_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b1add0_Local70_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}

// 0x7100b1b370
void Unk_b1b370(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b1b370_Self* self = static_cast<Unk_b1b370_Self*>(a0);
    Unk_239a418_Ref<Unk_b1b370_Local70_0> l0 = self->vf2();
    Unk_Captures<Unk_b1b370_Self*, u32, u64, const Unk_239a418_Ref<Unk_b1b370_Local70_0>> p0{
        self, a2, a5, l0};
    Unk_Captures<Unk_b1b370_Self*, u32, const Unk_239a418_Ref<Unk_b1b370_Local70_0>> p1{self, a3,
                                                                                        l0};
    bool r0 = Unk_107fd20(
        a4,
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b1ddc0_call, &Unk_b1dfa0_call, &Unk_b1dfe0_call, &Unk_b1e010_call,
            static_cast<Unk_Captures<Unk_b1b370_Self*, u32, u64,
                                     const Unk_239a418_Ref<Unk_b1b370_Local70_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b1e040_call, &Unk_b1e070_call, &Unk_b1e0b0_call, &Unk_b1e0e0_call,
            static_cast<Unk_Captures<Unk_b1b370_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b1b370_Local70_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}

// 0x7100b1b5b0
void Unk_b1b5b0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b1b5b0_Self* self = static_cast<Unk_b1b5b0_Self*>(a0);
    Unk_239a418_Ref<Unk_b1b5b0_Local70_0> l0 = self->vf2();
    Unk_Captures<Unk_b1b5b0_Self*, u64, u32, const Unk_239a418_Ref<Unk_b1b5b0_Local70_0>> p0{
        self, a5, a2, l0};
    Unk_Captures<Unk_b1b5b0_Self*, u32, const Unk_239a418_Ref<Unk_b1b5b0_Local70_0>> p1{self, a3,
                                                                                        l0};
    Unk_6a4d30_Result* r0 = Unk_6a4d30_get(static_cast<const Unk_6a4d30*>(Unk_2778bf8));
    bool v0;
    if (r0 != nullptr) {
        bool r1 = Unk_1082aa0(
            static_cast<u64>(a4), r0->field_10,
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_b1e530_call, &Unk_b1e570_call, &Unk_b1e5b0_call, &Unk_b1e5e0_call,
                static_cast<Unk_Captures<Unk_b1b5b0_Self*, u64, u32,
                                         const Unk_239a418_Ref<Unk_b1b5b0_Local70_0>>&&>(p0)))),
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_b1e610, &Unk_b1e640_call, &Unk_b1e680_call, &Unk_b1e6b0_call,
                static_cast<Unk_Captures<Unk_b1b5b0_Self*, u32,
                                         const Unk_239a418_Ref<Unk_b1b5b0_Local70_0>>&&>(p1)))));
        Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
            Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                           Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
                ->field_80));
        v0 = r1;
    } else {
        v0 = false;
    }
    if (v0) {
        self->field_98 = a1;
    } else {
        self->field_98 = a3;
    }
}

// 0x7100b1ba70
void Unk_b1ba70(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_b1ba70_Self* self = static_cast<Unk_b1ba70_Self*>(a0);
    Unk_239a418_Ref<Unk_b1ba70_Local58_0> l0 = self->vf2();
    Unk_Captures<Unk_b1ba70_Self*, u32, u32, const Unk_239a418_Ref<Unk_b1ba70_Local58_0>> p0{
        self, a2, a3, l0};
    Unk_Captures<Unk_b1ba70_Self*, u32, const Unk_239a418_Ref<Unk_b1ba70_Local58_0>> p1{self, a3,
                                                                                        l0};
    bool r0 = Unk_10bad00(
        0,
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b1d2b0, &Unk_b1d460_call, &Unk_b1dc90_call, &Unk_b1dcc0_call,
            static_cast<Unk_Captures<Unk_b1ba70_Self*, u32, u32,
                                     const Unk_239a418_Ref<Unk_b1ba70_Local58_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b1dcf0_call, &Unk_b1dd20_call, &Unk_b1dd60_call, &Unk_b1dd90_call,
            static_cast<Unk_Captures<Unk_b1ba70_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b1ba70_Local58_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}
