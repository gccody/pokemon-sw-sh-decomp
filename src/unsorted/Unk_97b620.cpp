// Scope: common
//
// Two functions that send the same message (Unk_97b620_Arg) with a handle of their
// own object and keep the object that comes back.

#include <arm_neon.h>
#include <types.h>
struct Unk_b33500;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_97b620_Object;
struct Unk_97b620_Self_3b0;
struct Unk_97b620_Made;
struct Unk_97b620_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_97b620_Object> vf2();
    u8 _8[0x3a8];
    Unk_97b620_Self_3b0* field_3b0;
    u8 _3b8[0x48];
    float32x4_t field_400;
    u8 _410[0xb0];
    u32 field_4c0;
    u8 field_4c4;
    u8 _4c5[0x1b];
    struct {
        u8 field_4e0[0x14];
        u32 field_4f4;
        u8 _4f8[0x4];
    };
    u16 field_4fc;
    bool field_4fe;
    u8 _4ff[0x1];
    Unk_97b620_Made* field_500;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_4fc, 0x4fc);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_4fe, 0x4fe);
PKMN_OFFSET_ASSERT(Unk_97b620_Self, field_500, 0x500);
struct Unk_97b620_Pair {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Pair, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_97b620_Pair, field_8, 0x8);
struct Unk_97b620_Info {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
struct Unk_97b620_Arg {
    Unk_97b620_Arg(u64 a1,
                   const Unk_97b620_Info& info,
                   u64 key,
                   const Unk_239a418_Ref<Unk_97b620_Object>& object,
                   const Unk_97b620_Pair& vector)
        : field_0(0),
          field_8(a1),
          field_10(info.field_0),
          field_14(info.field_4),
          field_18(info.field_8),
          field_1c(info.field_c),
          field_1d(info.field_d),
          field_20(info.field_10),
          field_24(info.field_14),
          field_28(info.field_18),
          field_30(key),
          field_38(1),
          field_40(object),
          field_48(vector),
          field_5c(false) {
        field_58 = 1;
    }
    u32 field_0;
    u64 field_8;
    u32 field_10;
    u16 field_14;
    u32 field_18;
    u8 field_1c;
    u8 field_1d;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u64 field_30;
    u32 field_38;
    Unk_239a418_Ref<Unk_97b620_Object> field_40;
    Unk_97b620_Pair field_48;
    u32 field_58;
    bool field_5c;
};
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
// Drops the member, then takes the made object over.
template <typename T>
inline void Unk_Take(T*& member, Unk_239a418_Ref<T>&& made) {
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = made.Release();
}
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_97b620_Arg, field_5c, 0x5c);
struct Unk_97b620_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97b620_Local58 {
    Unk_97b620_Local58() {}
    Unk_97b620_Local58(const Unk_97b620_Local58&);
    Unk_97b620_Made* field_0;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Local58, field_0, 0x0);
struct Unk_97b620_Made_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97b620_Self_3b0_528;
struct Unk_97b620_Self_3b0 {
    u64 _0[0xa5];
    Unk_97b620_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Self_3b0, field_528, 0x528);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_97b620_Info, field_18, 0x18);
struct Unk_97b620_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Self_3b0_528, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_97b620_Object {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Object, field_48, 0x48);
struct Unk_97b620_Made {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97b620_Made, field_48, 0x48);
void Unk_974630(void*, bool);
u64* Unk_b334c0(const Unk_b33500*, s32);
void Unk_ea0fd0(u64, void*);
Unk_239a418_Ref<Unk_97b620_Made> Unk_b33500_call(const Unk_b33500*, u32, void*);
void Unk_97ad40(void*, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_98b320_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_97b620_Object> vf2();
    u8 _8[0x3a8];
    Unk_97b620_Self_3b0* field_3b0;
    u32 field_3b8;
    u8 _3bc[0xec];
    Unk_97b620_Made* field_4a8;
    u32 field_4b0;
    u8 _4b4[0x14];
    struct {
        u8 field_4c8[0x1c];
    };
};
PKMN_OFFSET_ASSERT(Unk_98b320_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98b320_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_98b320_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_98b320_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_98b320_Self, field_4c8, 0x4c8);

// 0x710097b620
void Unk_97b620(void* a0, void* a1, void* a2) {
    Unk_97b620_Self* self = static_cast<Unk_97b620_Self*>(a0);
    Unk_97b620_Info* p2_ = static_cast<Unk_97b620_Info*>(a2);
    Unk_974630(self, false);
    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_4e0) = *reinterpret_cast<Unk_Block<0x1c>*>(p2_);
    u64 v0 = *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(
                             Unk_239a418_Ref<Unk_97b620_Self_3b0_528>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_97b620_Self_3b0_528>&>(
                                     self->field_3b0->field_528))
                                 .m_ptr),
                         0x19);
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    Unk_97b620_Pair l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_ea0fd0(
        reinterpret_cast<u64>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>&>(p1->field_60))
                .m_ptr),
        &l0);
    {
        Unk_239a418_Ref<Unk_97b620_Self_3b0_528> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_97b620_Self_3b0_528>&>(
                self->field_3b0->field_528));
        {
            Unk_Take(self->field_500,
                     Unk_b33500_call(
                         reinterpret_cast<const Unk_b33500*>(p3.m_ptr), 1,
                         Unk_Temporary(Unk_97b620_Arg(
                             reinterpret_cast<u64>(a1), *p2_, v0,
                             Unk_239a418_Ref<Unk_97b620_Object>(
                                 static_cast<Unk_239a418_Ref<Unk_97b620_Object>&&>(self->vf2())),
                             l0))));
        }
    }
    self->field_4c0 = 2;
    self->field_4fc = 0;
    self->field_4fe = false;
    self->field_4c4 = 1;
    self->field_400 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    if (self->field_4f4 != 0) {
        return;
    }
    Unk_97ad40(self, a1, 2);
}

// The object is a Unk_23c2640: 0x71009fca60 keeps its pointer through this call's null test.
class Unk_23c2640;

// 0x710098b320
void Unk_98b320(Unk_23c2640* a0, u64 a1, u32 a2, void* a3) {
    Unk_98b320_Self* self = reinterpret_cast<Unk_98b320_Self*>(a0);
    Unk_97b620_Info* p3_ = static_cast<Unk_97b620_Info*>(a3);
    Unk_974630(self, false);
    self->field_3b8 = a2;
    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_4c8) = *reinterpret_cast<Unk_Block<0x1c>*>(p3_);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_97b620_Pair l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_ea0fd0(
        reinterpret_cast<u64>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>&>(p0->field_60))
                .m_ptr),
        &l0);
    u64 v0 = *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(
                             Unk_239a418_Ref<Unk_97b620_Self_3b0_528>(
                                 reinterpret_cast<const Unk_239a418_Ref<Unk_97b620_Self_3b0_528>&>(
                                     self->field_3b0->field_528))
                                 .m_ptr),
                         0x19);
    {
        Unk_239a418_Ref<Unk_97b620_Self_3b0_528> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_97b620_Self_3b0_528>&>(
                self->field_3b0->field_528));
        {
            Unk_Take(self->field_4a8,
                     Unk_b33500_call(
                         reinterpret_cast<const Unk_b33500*>(p3.m_ptr), 1,
                         Unk_Temporary(Unk_97b620_Arg(
                             a1, *p3_, v0,
                             Unk_239a418_Ref<Unk_97b620_Object>(
                                 static_cast<Unk_239a418_Ref<Unk_97b620_Object>&&>(self->vf2())),
                             l0))));
        }
    }
    self->field_4b0 = 2;
}
