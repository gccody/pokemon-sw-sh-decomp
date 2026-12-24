// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_2432458;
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
template <u64 Count, u64 Stride, typename T, typename Test>
inline s64 Unk_CountIf(const T* first, Test test) {
    s64 count = 0;
    for (u64 i = 0; i < Count; ++i) {
        if (test(*reinterpret_cast<const T*>(reinterpret_cast<const u8*>(first) + i * Stride))) {
            ++count;
        }
    }
    return count;
}
struct Unk_124f5d0_Self_78;
struct Unk_124f5d0_Self_80;
struct Unk_124f5d0_Self {
    u64 _0[0xf];
    Unk_124f5d0_Self_78* field_78;
    Unk_124f5d0_Self_80* field_80;
    void* field_88;
    u8 _90[0x8];
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    u32 field_bc;
    u32 field_c0;
    u8 _c4[0x38c];
    struct {
        u64 field_450;
        u64 field_458;
        u8 _460[0x10];
    };
    u8 field_470[0xe0];
    s32 field_550;
    s32 field_554;
};
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self, field_554, 0x554);
struct Unk_124f5d0_Self_80 {
    u32 _0[0x191];
    u32 field_644;
};
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self_80, field_644, 0x644);
struct Unk_124f5d0_Self_78 {
    u64 _0[0xbd];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_124f5d0_Self_78, field_5e8, 0x5e8);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
void Unk_124a4e0(void*, u32, u32);
void Unk_7a0060(void*, bool);
void Unk_124cd60(void*);
void Unk_14eea30(void*);
u32 Unk_7a2250(void*);
u32 Unk_1366cd0(Unk_2432458*, s32);
u32 Unk_786a40(u32, u32);
void Unk_124dd20(void*);
void Unk_124f890(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710124f5d0
void Unk_124f5d0(void* a0) {
    Unk_124f5d0_Self* self = static_cast<Unk_124f5d0_Self*>(a0);
    s32 v0 = self->field_550 + 1;
    s32 v1 = self->field_554;
    self->field_550 = v0;
    s32 v21;
    if (v1 >= 1 && v0 % 3 == 0) {
        Unk_124a4e0(self->field_88,
                    static_cast<s32>(Unk_CountIf<10, 0x4>(&self->field_98,
                                                          [](const auto& x) { return x != 0; })),
                    self->field_c0);
        (&self->field_98)[static_cast<s32>(Unk_CountIf<10, 0x4>(
            &self->field_98, [](const auto& x) { return x != 0; }))] = self->field_c0;
        s32 v20 = self->field_554 - 1;
        self->field_554 = v20;
        v21 = v20;
    } else {
        v21 = v1;
    }
    if (v21 != 0) {
        return;
    }
    Unk_7a0060(self->field_78, true);
    Unk_124cd60(self);
    Unk_14eea30(self->field_78->field_5e8);
    Unk_124f5d0_Self_78* p0 = self->field_78;
    Unk_124f5d0_Self_80* p1 = self->field_80;
    p1->field_644 = Unk_7a2250(p0);
    u64 v22 = self->field_450;
    if (v22 != 0) {
        reinterpret_cast<void (*)(void*)>(v22)(self->field_470);
        u64 v23 = self->field_458;
        if (v23 == 0) {
            return;
        }
        memset(&self->field_450, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v23)(self->field_470);
        return;
    }
    if ((static_cast<s32>(
            Unk_CountIf<10, 0x4>(&self->field_98, [](const auto& x) { return x != 0; }))) != 0xa) {
        if (Unk_1366cd0(reinterpret_cast<Unk_2432458*>(
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>(
                                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                                    Unk_24ba4e0->field_1d8))
                                .m_ptr),
                        Unk_786a40(0x95, 0xe)) != 0) {
            Unk_124dd20(self);
            return;
        }
    }
    Unk_124f890(self);
}
