// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11069b0_String;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_5e26a0(Unk_239a418*);
struct Unk_Loaded;
struct Unk_LoadedHolder {
    void* field_0;
    Unk_Loaded* field_8;
    u64 field_10;
    u64 _18[0xf];
    u64 field_90;
};
template <class T>
struct Unk_As {
    typedef T Type;
};
template <bool Wait, class R, class... P>
inline bool Unk_Load(void* holder,
                     R (*load)(void*, P...),
                     void*& loader,
                     typename Unk_As<P>::Type... args) {
    Unk_LoadedHolder* self = static_cast<Unk_LoadedHolder*>(holder);
    R object = load(loader, static_cast<typename Unk_As<P>::Type>(args)...);
    if (self->field_8 != nullptr) {
        Unk_CountOf(self->field_8)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = reinterpret_cast<Unk_Loaded*>(object.field_0);
    if (Unk_Loaded* ptr = self->field_8) {
        Unk_CountOf(ptr)->vf2();
        if (self->field_10 != 0 || self->field_90 != 0)
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(ptr), self, true);
        if (Wait)
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(ptr));
        Unk_CountOf(ptr)->vf3();
        return true;
    }
    return false;
}
struct Unk_c860f0_Self_38;
struct Unk_c860f0_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u64 field_28;
    u8 field_30[0x8];
    Unk_c860f0_Self_38* field_38;
    u64 field_40;
    u8 _48[0x78];
    u64 field_c0;
    u8 _c8[0x80];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c860f0_Self, field_150, 0x150);
struct Unk_c860f0_Local38 {
    Unk_c860f0_Local38() {}
    Unk_c860f0_Local38(const Unk_c860f0_Local38&);
    Unk_c860f0_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c860f0_Local38, field_0, 0x0);
struct Unk_c860f0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c860f0_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c860f0_Self_38, field_48, 0x48);
struct Unk_c870b0_Self_38;
struct Unk_c870b0_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u64 field_28;
    u8 field_30[0x8];
    Unk_c870b0_Self_38* field_38;
    u64 field_40;
    u8 _48[0x78];
    u64 field_c0;
    u8 _c8[0x80];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c870b0_Self, field_150, 0x150);
struct Unk_c870b0_Local38 {
    Unk_c870b0_Local38() {}
    Unk_c870b0_Local38(const Unk_c870b0_Local38&);
    Unk_c870b0_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c870b0_Local38, field_0, 0x0);
struct Unk_c870b0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c870b0_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c870b0_Self_38, field_48, 0x48);
struct Unk_c87af0_Self_38;
struct Unk_c87af0_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u64 field_28;
    u8 field_30[0x8];
    Unk_c87af0_Self_38* field_38;
    u64 field_40;
    u8 _48[0x78];
    u64 field_c0;
    u8 _c8[0x80];
    void* field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87af0_Self, field_150, 0x150);
struct Unk_c87af0_Local38 {
    Unk_c87af0_Local38() {}
    Unk_c87af0_Local38(const Unk_c87af0_Local38&);
    Unk_c87af0_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c87af0_Local38, field_0, 0x0);
struct Unk_c87af0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c87af0_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c87af0_Self_38, field_48, 0x48);
struct Unk_c88480_Self_38;
struct Unk_c88480_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u32 field_28;
    u8 _2c[0x4];
    u8 field_30[0x8];
    Unk_c88480_Self_38* field_38;
    u64 field_40;
    u8 _48[0x78];
    u64 field_c0;
    u8 _c8[0x80];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c88480_Self, field_150, 0x150);
struct Unk_c88480_Local38 {
    Unk_c88480_Local38() {}
    Unk_c88480_Local38(const Unk_c88480_Local38&);
    Unk_c88480_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c88480_Local38, field_0, 0x0);
struct Unk_c88480_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c88480_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c88480_Self_38, field_48, 0x48);
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String&);
Unk_c860f0_Local38 Unk_96a5a0(void*, u32, void*, u32, u64, u64);
extern void* Unk_24ba738;
Unk_c870b0_Local38 Unk_b77710(void*, u32, void*, u32, u64, u64);
Unk_c87af0_Local38 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
Unk_c88480_Local38 Unk_c745f0(void*, u32, void*, u32, u64, u64);

// 0x7100c860f0
void Unk_c860f0(void* a0, void* a1, u64 a2) {
    Unk_c860f0_Self* self = static_cast<Unk_c860f0_Self*>(a0);
    self->field_148 = reinterpret_cast<u64>(a1);
    void* p0 = self->field_30;
    Unk_Load<true>(self->field_30, Unk_96a5a0, Unk_24ba738, 0,
                   Unk_AddressOf(Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8))),
                   0, reinterpret_cast<u64>(a1), a2);
    if (self->field_150 == 0) {
        return;
    }
    Unk_Invoke<void>(&self->field_150, p0, self->field_148, self->field_28);
}

// 0x7100c870b0
void Unk_c870b0(void* a0, void* a1, u64 a2) {
    Unk_c870b0_Self* self = static_cast<Unk_c870b0_Self*>(a0);
    self->field_148 = reinterpret_cast<u64>(a1);
    void* p0 = self->field_30;
    Unk_Load<true>(self->field_30, Unk_b77710, Unk_24ba738, 0,
                   Unk_AddressOf(Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8))),
                   0, reinterpret_cast<u64>(a1), a2);
    if (self->field_150 == 0) {
        return;
    }
    Unk_Invoke<void>(&self->field_150, p0, self->field_148, self->field_28);
}

// 0x7100c87af0
void Unk_c87af0(void* a0, void* a1, void* a2) {
    Unk_c87af0_Self* self = static_cast<Unk_c87af0_Self*>(a0);
    self->field_148 = a1;
    void* p0 = self->field_30;
    Unk_Load<true>(self->field_30, Unk_5dd790, Unk_24ba738, 0,
                   Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8)), 0, a1, a2);
    if (self->field_150 == 0) {
        return;
    }
    Unk_Invoke<void>(&self->field_150, p0, self->field_148, self->field_28);
}

// 0x7100c88480
void Unk_c88480(void* a0, void* a1, u64 a2) {
    Unk_c88480_Self* self = static_cast<Unk_c88480_Self*>(a0);
    self->field_148 = reinterpret_cast<u64>(a1);
    void* p0 = self->field_30;
    Unk_Load<true>(self->field_30, Unk_c745f0, Unk_24ba738, 0,
                   Unk_AddressOf(Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8))),
                   0, reinterpret_cast<u64>(a1), a2);
    if (self->field_150 == 0) {
        return;
    }
    Unk_Invoke<void>(&self->field_150, p0, self->field_148, self->field_28);
}
