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
struct Unk_bfc310_Arg1_8;
struct Unk_bfc310_Local38 {
    Unk_bfc310_Local38() {}
    Unk_bfc310_Local38(const Unk_bfc310_Local38&);
    Unk_bfc310_Arg1_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bfc310_Local38, field_0, 0x0);
struct Unk_bfc310_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfc310_Arg1 {
    u64 _0[0x1];
    Unk_bfc310_Arg1_8* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_bfc310_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bfc310_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bfc310_Arg1, field_90, 0x90);
struct Unk_bfc310_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfc310_Arg1_8, field_48, 0x48);
struct Unk_c13640_Arg1_8;
struct Unk_c13640_Local38 {
    Unk_c13640_Local38() {}
    Unk_c13640_Local38(const Unk_c13640_Local38&);
    Unk_c13640_Arg1_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Local38, field_0, 0x0);
struct Unk_c13640_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13640_Arg1 {
    u64 _0[0x1];
    Unk_c13640_Arg1_8* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1, field_90, 0x90);
struct Unk_c13640_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13640_Arg1_8, field_48, 0x48);
Unk_23f4660_Name Unk_95afb0(void*);
Unk_bfc310_Local38 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
void Unk_bfc450(void*, u64);
extern void* Unk_24ba738;
Unk_c13640_Local38 Unk_c13bd0(void*, u32, void*, u32, u64, u64);
void Unk_c13780(void*, u64);

// 0x7100bfc310
void Unk_bfc310(void* a0, void* a1, void* a2, void* a3) {
    Unk_bfc310_Arg1* p1_ = static_cast<Unk_bfc310_Arg1*>(a1);
    Unk_Load<false>(p1_, Unk_5dd790, Unk_24ba738, 1, Unk_95afb0(a2), 0, a3, nullptr);
    Unk_bfc450(a0, reinterpret_cast<u64>(p1_));
}

// 0x7100c13640
void Unk_c13640(void* a0, void* a1, void* a2, u64 a3) {
    Unk_c13640_Arg1* p1_ = static_cast<Unk_c13640_Arg1*>(a1);
    Unk_Load<false>(p1_, Unk_c13bd0, Unk_24ba738, 1, Unk_AddressOf(Unk_95afb0(a2)), 0, a3, 0);
    Unk_c13780(a0, reinterpret_cast<u64>(p1_));
}
