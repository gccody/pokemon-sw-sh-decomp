// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23a9ad8;
struct Unk_23aa000;
struct Unk_5cfaf0_Name;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_23a8e60;
struct Unk_7967a0_Return {
    Unk_7967a0_Return() {}
    Unk_7967a0_Return(const Unk_7967a0_Return&);
    Unk_23a8e60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7967a0_Return, field_0, 0x0);
struct Unk_7967a0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_7967a0_S0 {
    u64 _0[0x13];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_7967a0_S0, field_98, 0x98);
struct Unk_7967a0_Self_710 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7967a0_Self_710, field_8, 0x8);
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23a8e60 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a8e60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a8e60, field_50, 0x50);
struct Unk_7967a0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7967a0_Self {
    u64 _0[0xe2];
    Unk_7967a0_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_7967a0_Self, field_710, 0x710);
struct Unk_7967a0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_7967a0_Arg1, field_50, 0x50);
struct Unk_23a9820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a9820, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a9820, field_50, 0x50);
struct Unk_23a9ba8;
struct Unk_796a20_Return {
    Unk_796a20_Return() {}
    Unk_796a20_Return(const Unk_796a20_Return&);
    Unk_23a9ba8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_796a20_Return, field_0, 0x0);
struct Unk_796a20_Arg1_50 {
    virtual void* vf0();
};
struct Unk_796a20_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_796a20_S0, field_80, 0x80);
struct Unk_23a9ba8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a9ba8, field_48, 0x48);
struct Unk_796a20_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_796a20_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_796a20_Arg1, field_50, 0x50);
struct Unk_23a9908 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a9908, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a9908, field_50, 0x50);
struct Unk_797320_Return {
    Unk_797320_Return() {}
    Unk_797320_Return(const Unk_797320_Return&);
    Unk_23a9908* field_0;
};
PKMN_OFFSET_ASSERT(Unk_797320_Return, field_0, 0x0);
struct Unk_797320_Arg1_50 {
    virtual void* vf0();
};
struct Unk_797320_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_797320_S0, field_80, 0x80);
struct Unk_797320_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_797320_Return_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_797320_S1 {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_797320_S1, field_98, 0x98);
struct Unk_797320_Self_710 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_797320_Self_710, field_8, 0x8);
struct Unk_797320_Self {
    u64 _0[0xe2];
    Unk_797320_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_797320_Self, field_710, 0x710);
struct Unk_797320_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_797320_Arg1, field_50, 0x50);
struct Unk_23a9580 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_797b80_Return {
    Unk_797b80_Return() {}
    Unk_797b80_Return(const Unk_797b80_Return&);
    Unk_23a9820* field_0;
};
PKMN_OFFSET_ASSERT(Unk_797b80_Return, field_0, 0x0);
struct Unk_797b80_Arg1_50 {
    virtual void* vf0();
};
struct Unk_797b80_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_797b80_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_797b80_S0, field_80, 0x80);
struct Unk_797b80_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_797b80_Arg1, field_50, 0x50);
struct Unk_23a94b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_797d20_Return {
    Unk_797d20_Return() {}
    Unk_797d20_Return(const Unk_797d20_Return&);
    Unk_23a8e60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_797d20_Return, field_0, 0x0);
struct Unk_797d20_Arg1_50 {
    virtual void* vf0();
};
struct Unk_797d20_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_797d20_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_797d20_S0, field_80, 0x80);
struct Unk_797d20_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_797d20_Arg1, field_50, 0x50);
struct Unk_23a9738 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_797f30_Return {
    Unk_797f30_Return() {}
    Unk_797f30_Return(const Unk_797f30_Return&);
    Unk_23a8e60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_797f30_Return, field_0, 0x0);
struct Unk_797f30_Arg1_50 {
    virtual void* vf0();
};
struct Unk_797f30_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_797f30_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_797f30_S0, field_80, 0x80);
struct Unk_797f30_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_797f30_Arg1, field_50, 0x50);
struct Unk_23a9f18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_7980e0_Return {
    Unk_7980e0_Return() {}
    Unk_7980e0_Return(const Unk_7980e0_Return&);
    Unk_23a9820* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_Return, field_0, 0x0);
struct Unk_7980e0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_7980e0_Local60_18;
struct Unk_7980e0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_7980e0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7980e0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7980e0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7980e0_Local60, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23a8bd8;
struct Unk_7980e0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7980e0_Self_710 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x18];
    u32 field_24;
    u8 _28[0x3c];
    bool field_64;
    u8 _65[0x3];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_Self_710, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7980e0_Self_710, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_7980e0_Self_710, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_7980e0_Self_710, field_68, 0x68);
struct Unk_7980e0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7980e0_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_S0, field_80, 0x80);
struct Unk_7980e0_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1c0];
    Unk_7980e0_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_7980e0_Self, field_710, 0x710);
struct Unk_7980e0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_Arg1, field_50, 0x50);
struct Unk_7980e0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7980e0_Local60_18, field_48, 0x48);
struct Unk_23a9d60 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_798370_Return {
    Unk_798370_Return() {}
    Unk_798370_Return(const Unk_798370_Return&);
    Unk_23a8e60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_798370_Return, field_0, 0x0);
struct Unk_798370_Arg1_50 {
    virtual void* vf0();
};
struct Unk_798370_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_798370_Self_710 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_798370_Self_710, field_8, 0x8);
struct Unk_798370_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_798370_S0, field_80, 0x80);
struct Unk_798370_Self {
    u64 _0[0xe2];
    Unk_798370_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_798370_Self, field_710, 0x710);
struct Unk_798370_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_798370_Arg1, field_50, 0x50);
struct Unk_23a9398 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_7985e0_Return {
    Unk_7985e0_Return() {}
    Unk_7985e0_Return(const Unk_7985e0_Return&);
    Unk_23a8e60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7985e0_Return, field_0, 0x0);
struct Unk_7985e0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_7985e0_Self_710 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7985e0_Self_710, field_8, 0x8);
struct Unk_7985e0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7985e0_Return_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7985e0_S1 {
    u8 _0[0xa9];
    u8 field_a9;
};
PKMN_OFFSET_ASSERT(Unk_7985e0_S1, field_a9, 0xa9);
struct Unk_7985e0_S0 {
    u32 _0[0x21];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_7985e0_S0, field_84, 0x84);
struct Unk_7985e0_Self {
    u64 _0[0xe2];
    Unk_7985e0_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_7985e0_Self, field_710, 0x710);
struct Unk_7985e0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_7985e0_Arg1, field_50, 0x50);
struct Unk_23a9668 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_7988e0_Return {
    Unk_7988e0_Return() {}
    Unk_7988e0_Return(const Unk_7988e0_Return&);
    Unk_23a9820* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7988e0_Return, field_0, 0x0);
struct Unk_7988e0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_7988e0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7988e0_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_7988e0_S0, field_80, 0x80);
struct Unk_7988e0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_7988e0_Arg1, field_50, 0x50);
struct Unk_23a9e48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_798a80_Return {
    Unk_798a80_Return() {}
    Unk_798a80_Return(const Unk_798a80_Return&);
    Unk_23a9820* field_0;
};
PKMN_OFFSET_ASSERT(Unk_798a80_Return, field_0, 0x0);
struct Unk_798a80_Arg1_50 {
    virtual void* vf0();
};
struct Unk_798a80_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_798a80_Return_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_798a80_S2 {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_798a80_S2, field_98, 0x98);
struct Unk_798a80_Self_710 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_798a80_Self_710, field_8, 0x8);
struct Unk_798a80_S1 {
    u8 _0[0xa9];
    u8 field_a9;
};
PKMN_OFFSET_ASSERT(Unk_798a80_S1, field_a9, 0xa9);
struct Unk_798a80_S0 {
    u64 _0[0x12];
    u8 field_90;
    u8 field_91;
};
PKMN_OFFSET_ASSERT(Unk_798a80_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_798a80_S0, field_91, 0x91);
struct Unk_798a80_Self {
    u64 _0[0xe2];
    Unk_798a80_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_798a80_Self, field_710, 0x710);
struct Unk_798a80_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_798a80_Arg1, field_50, 0x50);
struct Unk_23a9160 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_798ec0_Return {
    Unk_798ec0_Return() {}
    Unk_798ec0_Return(const Unk_798ec0_Return&);
    Unk_23a9908* field_0;
};
PKMN_OFFSET_ASSERT(Unk_798ec0_Return, field_0, 0x0);
struct Unk_798ec0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_798ec0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_798ec0_Return_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_798ec0_S1 {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_798ec0_S1, field_98, 0x98);
struct Unk_798ec0_S0 {
    u64 _0[0x11];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_798ec0_S0, field_88, 0x88);
struct Unk_798ec0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_798ec0_Arg1, field_50, 0x50);
struct Unk_23a9c90 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_7991a0_Return {
    Unk_7991a0_Return() {}
    Unk_7991a0_Return(const Unk_7991a0_Return&);
    Unk_23a8e60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7991a0_Return, field_0, 0x0);
struct Unk_7991a0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_7991a0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7991a0_Self_710 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7991a0_Self_710, field_8, 0x8);
struct Unk_7991a0_S0 {
    u32 _0[0x1f];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_7991a0_S0, field_7c, 0x7c);
struct Unk_7991a0_Self {
    u64 _0[0xe2];
    Unk_7991a0_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_7991a0_Self, field_710, 0x710);
struct Unk_7991a0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_7991a0_Arg1, field_50, 0x50);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u16 Unk_786c10_call(u16);
u32 Unk_7a21c0(void*);

// 0x71007967a0
Unk_7967a0_Return Unk_7967a0(void* a0, void* a1) {
    Unk_7967a0_Self* self = static_cast<Unk_7967a0_Self*>(a0);
    Unk_7967a0_Arg1* p1_ = static_cast<Unk_7967a0_Arg1*>(a1);
    Unk_7967a0_Return result;
    result.field_0 = nullptr;
    Unk_7967a0_Arg1_50* p0 = reinterpret_cast<Unk_7967a0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_7967a0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9820::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_7967a0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_98;
    Unk_23a8e60* p2;
    switch (v0) {
        case 0:
            self->field_710->field_8 = 6;
        case 0xe: {
            Unk_23a8e60* r1 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
            p2 = r1;
            break;
        }
        default:
            return result;
        case 1: {
            Unk_23a9908* r2 = Unk_e7c160_New<Unk_23a9908>(self).Release();
            p2 = reinterpret_cast<Unk_23a8e60*>(r2);
            break;
        }
        case 5: {
            Unk_23a9738* r3 = Unk_e7c160_New<Unk_23a9738>(self).Release();
            p2 = reinterpret_cast<Unk_23a8e60*>(r3);
            break;
        }
    }
    Unk_23a8e60* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7967a0_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}

// 0x7100796a20
Unk_796a20_Return Unk_796a20(void* a0, void* a1) {
    Unk_796a20_Arg1* p1_ = static_cast<Unk_796a20_Arg1*>(a1);
    Unk_796a20_Return result;
    result.field_0 = nullptr;
    Unk_796a20_Arg1_50* p0 = reinterpret_cast<Unk_796a20_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_796a20_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9908::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_796a20_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    Unk_23a9ba8* p2;
    switch (v0) {
        case 0: {
            Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r1);
            break;
        }
        case 0xe: {
            Unk_23a8e60* r2 = Unk_e7c160_New<Unk_23a8e60>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r2);
            break;
        }
        default:
            return result;
        case 3: {
            Unk_23a9580* r3 = Unk_e7c160_New<Unk_23a9580>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r3);
            break;
        }
        case 7: {
            Unk_23a9d60* r4 = Unk_e7c160_New<Unk_23a9d60>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r4);
            break;
        }
        case 0xf: {
            Unk_23a9ba8* r5 = Unk_e7c160_New<Unk_23a9ba8>(a0).Release();
            p2 = r5;
            break;
        }
        case 2: {
            Unk_23a9ad8* r6 = Unk_e7c160_New<Unk_23a9ad8>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r6);
            break;
        }
        case 4: {
            Unk_23aa000* r7 = Unk_e7c160_New<Unk_23aa000>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r7);
            break;
        }
        case 9: {
            Unk_23a9398* r8 = Unk_e7c160_New<Unk_23a9398>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r8);
            break;
        }
        case 0xa: {
            Unk_23a9668* r9 = Unk_e7c160_New<Unk_23a9668>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r9);
            break;
        }
        case 6: {
            Unk_23a94b0* r10 = Unk_e7c160_New<Unk_23a94b0>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r10);
            break;
        }
        case 0xb: {
            Unk_23a9e48* r11 = Unk_e7c160_New<Unk_23a9e48>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r11);
            break;
        }
        case 0xc: {
            Unk_23a9c90* r12 = Unk_e7c160_New<Unk_23a9c90>(a0).Release();
            p2 = reinterpret_cast<Unk_23a9ba8*>(r12);
            break;
        }
    }
    Unk_23a9ba8* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_796a20_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}

// 0x7100797320
Unk_797320_Return Unk_797320(void* a0, void* a1) {
    Unk_797320_Self* self = static_cast<Unk_797320_Self*>(a0);
    Unk_797320_Arg1* p1_ = static_cast<Unk_797320_Arg1*>(a1);
    Unk_797320_Return result;
    result.field_0 = nullptr;
    Unk_797320_Arg1_50* p0 = reinterpret_cast<Unk_797320_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_797320_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9580::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_797320_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    Unk_23a9908* p2;
    switch (v0) {
        case 0: {
            Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(self).Release();
            p2 = reinterpret_cast<Unk_23a9908*>(r1);
            break;
        }
        case 0xd: {
            Unk_23a9160* r2 = Unk_e7c160_New<Unk_23a9160>(self).Release();
            p2 = reinterpret_cast<Unk_23a9908*>(r2);
            break;
        }
        case 1: {
            Unk_23a9908* r3 = Unk_e7c160_New<Unk_23a9908>(self).Release();
            Unk_23a9908* p3 = result.field_0;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_797320_Return_0_48*>(&p3->field_48)->vf3();
                result.field_0 = nullptr;
            }
            result.field_0 = r3;
            Unk_797320_Return_0_50* p4 = reinterpret_cast<Unk_797320_Return_0_50*>(&r3->field_50);
            Unk_239a418_Type* r4 = p4->vf0();
            Unk_239a418_Type* p5 = Unk_23a9908::Unk_GetType();
            Unk_239a418_Type* p6 = r4;
            for (;;) {
                if (p6 == p5) {
                    break;
                }
                Unk_239a418_Type* p7 = p6->field_0;
                p6 = p7;
            }
            reinterpret_cast<Unk_797320_S1*>(reinterpret_cast<u64>(p4) - 0x50)->field_98 = 1;
            return result;
        }
        default:
            return result;
        case 0xe: {
            self->field_710->field_8 = 6;
            Unk_23a8e60* r5 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
            p2 = reinterpret_cast<Unk_23a9908*>(r5);
            break;
        }
    }
    Unk_23a9908* p8 = result.field_0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_797320_Return_0_48*>(&p8->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}

// 0x7100797b80
Unk_797b80_Return Unk_797b80(void* a0, void* a1) {
    Unk_797b80_Arg1* p1_ = static_cast<Unk_797b80_Arg1*>(a1);
    Unk_797b80_Return result;
    result.field_0 = nullptr;
    Unk_797b80_Arg1_50* p0 = reinterpret_cast<Unk_797b80_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_797b80_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a94b0::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_797b80_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_80 != 0) {
        return result;
    }
    Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(a0).Release();
    Unk_23a9820* p2 = result.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_797b80_Return_0_48*>(&p2->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r1;
    return result;
}

// 0x7100797d20
Unk_797d20_Return Unk_797d20(void* a0, void* a1) {
    Unk_797d20_Arg1* p1_ = static_cast<Unk_797d20_Arg1*>(a1);
    Unk_797d20_Return result;
    result.field_0 = nullptr;
    Unk_797d20_Arg1_50* p0 = reinterpret_cast<Unk_797d20_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_797d20_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9738::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_797d20_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    Unk_23a8e60* p2;
    if (v0 == 0xe) {
        Unk_23a8e60* r1 = Unk_e7c160_New<Unk_23a8e60>(a0).Release();
        p2 = r1;
    } else {
        if (v0 != 0) {
            return result;
        }
        Unk_23a9820* r2 = Unk_e7c160_New<Unk_23a9820>(a0).Release();
        p2 = reinterpret_cast<Unk_23a8e60*>(r2);
    }
    Unk_23a8e60* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_797d20_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}

// 0x7100797f30
Unk_797f30_Return Unk_797f30(void* a0, void* a1) {
    Unk_797f30_Arg1* p1_ = static_cast<Unk_797f30_Arg1*>(a1);
    Unk_797f30_Return result;
    result.field_0 = nullptr;
    Unk_797f30_Arg1_50* p0 = reinterpret_cast<Unk_797f30_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_797f30_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9f18::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_797f30_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_80 != 0xe) {
        return result;
    }
    Unk_23a8e60* r1 = Unk_e7c160_New<Unk_23a8e60>(a0).Release();
    Unk_23a8e60* p2 = result.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_797f30_Return_0_48*>(&p2->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r1;
    return result;
}

// 0x71007980e0
Unk_7980e0_Return Unk_7980e0(void* a0, void* a1) {
    Unk_7980e0_Self* self = static_cast<Unk_7980e0_Self*>(a0);
    Unk_7980e0_Arg1* p1_ = static_cast<Unk_7980e0_Arg1*>(a1);
    Unk_7980e0_Return result;
    result.field_0 = nullptr;
    Unk_7980e0_Arg1_50* p0 = reinterpret_cast<Unk_7980e0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_7980e0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9d60::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_7980e0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    Unk_23a9820* p2;
    if (v0 == 0) {
        Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(self).Release();
        p2 = r1;
    } else {
        if (v0 != 7) {
            return result;
        }
        Unk_a7bb80_Views* p3 = self->field_548;
        Unk_23a8bd8* r2;
        {
            Unk_7980e0_Local60 l0;
            l0.field_0 = 0x25cf786e4a20d38f;
            l0.field_8 = "BagViewTop";
            l0.field_10 = 0xa;
            l0.field_18 = nullptr;
            r2 = p3->Unk_a7bb80<Unk_23a8bd8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_7980e0_Local60_18* p4 = l0.field_18;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_7980e0_Local60_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        }
        self->field_710->field_64 = false;
        self->field_710->field_68 = Unk_786c10_call(Unk_7a21c0(r2));
        self->field_710->field_8 = 1;
        self->field_710->field_24 = Unk_7a21c0(r2);
        Unk_23a8e60* r3 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
        p2 = reinterpret_cast<Unk_23a9820*>(r3);
    }
    Unk_23a9820* p5 = result.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7980e0_Return_0_48*>(&p5->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}

// 0x7100798370
Unk_798370_Return Unk_798370(void* a0, void* a1) {
    Unk_798370_Self* self = static_cast<Unk_798370_Self*>(a0);
    Unk_798370_Arg1* p1_ = static_cast<Unk_798370_Arg1*>(a1);
    Unk_798370_Return result;
    result.field_0 = nullptr;
    Unk_798370_Arg1_50* p0 = reinterpret_cast<Unk_798370_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_798370_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9398::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_798370_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    if (v0 == 0) {
        Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(self).Release();
        Unk_23a8e60* p2 = result.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_798370_Return_0_48*>(&p2->field_48)->vf3();
            result.field_0 = nullptr;
        }
        result.field_0 = reinterpret_cast<Unk_23a8e60*>(r1);
        return result;
    }
    if (v0 != 7) {
        return result;
    }
    Unk_23a8e60* r2 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
    Unk_23a8e60* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_798370_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r2;
    self->field_710->field_8 = 2;
    return result;
}

// 0x71007985e0
Unk_7985e0_Return Unk_7985e0(void* a0, void* a1) {
    Unk_7985e0_Self* self = static_cast<Unk_7985e0_Self*>(a0);
    Unk_7985e0_Arg1* p1_ = static_cast<Unk_7985e0_Arg1*>(a1);
    Unk_7985e0_Return result;
    result.field_0 = nullptr;
    Unk_7985e0_Arg1_50* p0 = reinterpret_cast<Unk_7985e0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_7985e0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9668::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_7985e0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_84;
    if (v0 == 0) {
        Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(self).Release();
        Unk_23a8e60* p2 = result.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_7985e0_Return_0_48*>(&p2->field_48)->vf3();
            result.field_0 = nullptr;
        }
        result.field_0 = reinterpret_cast<Unk_23a8e60*>(r1);
        return result;
    }
    if (v0 != 0xa) {
        return result;
    }
    self->field_710->field_8 = 3;
    Unk_23a8e60* r2 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
    Unk_23a8e60* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7985e0_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r2;
    Unk_7985e0_Return_0_50* p4 = reinterpret_cast<Unk_7985e0_Return_0_50*>(&r2->field_50);
    Unk_239a418_Type* r3 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23a8e60::Unk_GetType();
    Unk_239a418_Type* p6 = r3;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    reinterpret_cast<Unk_7985e0_S1*>(reinterpret_cast<u64>(p4) - 0x50)->field_a9 = 1;
    return result;
}

// 0x71007988e0
Unk_7988e0_Return Unk_7988e0(void* a0, void* a1) {
    Unk_7988e0_Arg1* p1_ = static_cast<Unk_7988e0_Arg1*>(a1);
    Unk_7988e0_Return result;
    result.field_0 = nullptr;
    Unk_7988e0_Arg1_50* p0 = reinterpret_cast<Unk_7988e0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_7988e0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9e48::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_7988e0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_80 != 0) {
        return result;
    }
    Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(a0).Release();
    Unk_23a9820* p2 = result.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7988e0_Return_0_48*>(&p2->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r1;
    return result;
}

// 0x7100798a80
Unk_798a80_Return Unk_798a80(void* a0, void* a1) {
    Unk_798a80_Self* self = static_cast<Unk_798a80_Self*>(a0);
    Unk_798a80_Arg1* p1_ = static_cast<Unk_798a80_Arg1*>(a1);
    Unk_798a80_Return result;
    result.field_0 = nullptr;
    Unk_798a80_Arg1_50* p0 = reinterpret_cast<Unk_798a80_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23a9160::Unk_GetType();
    Unk_798a80_S0* p3;
    if (r0 != nullptr) {
        Unk_798a80_S0* p2;
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_798a80_S0*>(reinterpret_cast<u64>(p0) - 0x50);
        }
        if (p1_ == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    if (p3->field_90 != 0) {
        self->field_710->field_8 = 4;
        Unk_23a8e60* r1 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
        Unk_23a9820* p4 = result.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_798a80_Return_0_48*>(&p4->field_48)->vf3();
            result.field_0 = nullptr;
        }
        result.field_0 = reinterpret_cast<Unk_23a9820*>(r1);
        Unk_798a80_Return_0_50* p5 = reinterpret_cast<Unk_798a80_Return_0_50*>(
            &reinterpret_cast<Unk_23a9820*>(r1)->field_50);
        Unk_239a418_Type* r2 = p5->vf0();
        Unk_239a418_Type* p6 = Unk_23a8e60::Unk_GetType();
        Unk_239a418_Type* p7 = r2;
        for (;;) {
            if (p7 == p6) {
                break;
            }
            Unk_239a418_Type* p8 = p7->field_0;
            p7 = p8;
        }
        reinterpret_cast<Unk_798a80_S1*>(reinterpret_cast<u64>(p5) - 0x50)->field_a9 = 1;
        return result;
    }
    if (p3->field_91 != 0) {
        Unk_23a9908* r3 = Unk_e7c160_New<Unk_23a9908>(self).Release();
        Unk_23a9820* p9 = result.field_0;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_798a80_Return_0_48*>(&p9->field_48)->vf3();
            result.field_0 = nullptr;
        }
        result.field_0 = reinterpret_cast<Unk_23a9820*>(r3);
        Unk_798a80_Return_0_50* p10 = reinterpret_cast<Unk_798a80_Return_0_50*>(
            &reinterpret_cast<Unk_23a9820*>(r3)->field_50);
        Unk_239a418_Type* r4 = p10->vf0();
        Unk_239a418_Type* p11 = Unk_23a9908::Unk_GetType();
        Unk_239a418_Type* p12 = r4;
        for (;;) {
            if (p12 == p11) {
                break;
            }
            Unk_239a418_Type* p13 = p12->field_0;
            p12 = p13;
        }
        reinterpret_cast<Unk_798a80_S2*>(reinterpret_cast<u64>(p10) - 0x50)->field_98 = 1;
        return result;
    }
    Unk_23a9820* r5 = Unk_e7c160_New<Unk_23a9820>(self).Release();
    Unk_23a9820* p14 = result.field_0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_798a80_Return_0_48*>(&p14->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r5;
    return result;
}

// 0x7100798ec0
Unk_798ec0_Return Unk_798ec0(void* a0, void* a1) {
    Unk_798ec0_Arg1* p1_ = static_cast<Unk_798ec0_Arg1*>(a1);
    Unk_798ec0_Return result;
    result.field_0 = nullptr;
    Unk_798ec0_Arg1_50* p0 = reinterpret_cast<Unk_798ec0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_798ec0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9c90::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_798ec0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_88 != 0) {
        Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(a0).Release();
        Unk_23a9908* p2 = result.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_798ec0_Return_0_48*>(&p2->field_48)->vf3();
            result.field_0 = nullptr;
        }
        result.field_0 = reinterpret_cast<Unk_23a9908*>(r1);
        return result;
    }
    Unk_23a9908* r2 = Unk_e7c160_New<Unk_23a9908>(a0).Release();
    Unk_23a9908* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_798ec0_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r2;
    Unk_798ec0_Return_0_50* p4 = reinterpret_cast<Unk_798ec0_Return_0_50*>(&r2->field_50);
    Unk_239a418_Type* r3 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23a9908::Unk_GetType();
    Unk_239a418_Type* p6 = r3;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    reinterpret_cast<Unk_798ec0_S1*>(reinterpret_cast<u64>(p4) - 0x50)->field_98 = 1;
    return result;
}

// 0x71007991a0
Unk_7991a0_Return Unk_7991a0(void* a0, void* a1) {
    Unk_7991a0_Self* self = static_cast<Unk_7991a0_Self*>(a0);
    Unk_7991a0_Arg1* p1_ = static_cast<Unk_7991a0_Arg1*>(a1);
    Unk_7991a0_Return result;
    result.field_0 = nullptr;
    Unk_7991a0_Arg1_50* p0 = reinterpret_cast<Unk_7991a0_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_7991a0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23a9ba8::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_7991a0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_7c;
    if (v0 == 0) {
        Unk_23a9820* r1 = Unk_e7c160_New<Unk_23a9820>(self).Release();
        Unk_23a8e60* p2 = result.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_7991a0_Return_0_48*>(&p2->field_48)->vf3();
            result.field_0 = nullptr;
        }
        result.field_0 = reinterpret_cast<Unk_23a8e60*>(r1);
        return result;
    }
    if (v0 != 7) {
        return result;
    }
    Unk_23a8e60* r2 = Unk_e7c160_New<Unk_23a8e60>(self).Release();
    Unk_23a8e60* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7991a0_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = r2;
    self->field_710->field_8 = 7;
    return result;
}
