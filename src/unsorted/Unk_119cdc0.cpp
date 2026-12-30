// Scope: common
//
// One step of what a group of the camp does together: waits, picks one of them, and tells it and
// then the others. Placeholder names: rename once the classes are known.
#include <algorithm>

#include <types.h>

struct Unk_1139f10_Self;
struct Unk_1165dc0;
struct Unk_241b640;
struct Unk_239a418;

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

// The game's random number generator.
class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};

template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};

struct Unk_119cdc0_Self {
    u8 _0[0xc8];
    u64 field_c8;
    u8 _d0[4];
    s32 field_d4;
    s32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_119cdc0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_119cdc0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_119cdc0_Self, field_d8, 0xd8);

struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);

extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_1f2da68_Value Unk_1f2da68;
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
bool Unk_1163060(Unk_241b640*, u64);
u64 Unk_113e980(s32);
void Unk_1161430(Unk_239a418*, u64);
void* Unk_1165de0(void*, u64);
u64 Unk_1165dc0_get(const Unk_1165dc0*);
bool Unk_119d250(void*);
void Unk_11659b0(void*, u32);

// Gives one of the group a message.
inline void Unk_Tell(void* group, u64 index, u64 message) {
    Unk_1161430(static_cast<Unk_239a418*>(Unk_1165de0(group, index)), message);
}

// 0x710119cdc0
Unk_1f2da68_Value Unk_119cdc0(void* a0) {
    Unk_119cdc0_Self* self = static_cast<Unk_119cdc0_Self*>(a0);
    Unk_239a418_Ref<void> group = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (group.m_ptr == nullptr)
        return {0x44d86c6f774e203b, 0};
    switch (static_cast<u32>(self->field_c8)) {
        case 0:
            if (Unk_RandomUpTo(*Unk_24ba5a8->field_98, 50) != 0)
                break;
            ++self->field_c8;
            // fallthrough
        case 1:
            if (static_cast<s32>(Unk_RandomUpTo(*Unk_24ba5a8->field_98, 99)) < self->field_d8) {
                if (!Unk_119d250(a0))
                    Unk_11659b0(Unk_1197110(static_cast<Unk_241b640*>(a0)), 0);
                break;
            }
            self->field_d8 += 10;
            ++self->field_c8;
            break;
        case 2: {
            const u64 count = Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(group.m_ptr));
            self->field_d4 = Unk_RandomUpTo<u64>(*Unk_24ba5a8->field_98, count - 1);
            if (self->field_d4 == 0) {
                self->field_c8 = 4;
                return {0xdf73240cbf7a5f7c, Unk_113e980(1)};
            }
            ++self->field_c8;
            Unk_Tell(group.m_ptr, self->field_d4, 0x2ecc277ebf83a99f);
        }
            // fallthrough
        case 3:
            if (!Unk_1163060(static_cast<Unk_241b640*>(a0), 0xd423ea61c9f2ba34))
                break;
            ++self->field_c8;
            // fallthrough
        case 4:
            self->field_c8 = 0;
            for (u64 i = 1; i < Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(group.m_ptr));
                 ++i) {
                if (i != static_cast<u64>(self->field_d4))
                    Unk_Tell(group.m_ptr, i, 0xc30233e73d46f180);
            }
            if (self->field_d4 != 0)
                return {0xdf73240cbf7a5f7c, Unk_113e980(1)};
            break;
        default:
            self->field_c8 = 0;
            break;
    }
    return Unk_1f2da68;
}
