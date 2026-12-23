// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11069b0_String;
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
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
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d3d8() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
struct Unk_b78210_Local38_0;
struct Unk_b78210_Local38 {
    Unk_b78210_Local38() {}
    Unk_b78210_Local38(const Unk_b78210_Local38&);
    Unk_b78210_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b78210_Local38, field_0, 0x0);
struct Unk_b78210_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b78210_Self_98 {
    u64 _0[0x1];
    Unk_b78210_Local38_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b78210_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b78210_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b78210_Self_98, field_90, 0x90);
struct Unk_b78210_Self {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0xc];
    u8 field_88[0x10];
    Unk_b78210_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_b78210_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b78210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b78210_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b78210_Self, field_98, 0x98);
struct Unk_b78210_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78210_Local38_0, field_48, 0x48);
struct Unk_b82fb0_Self_68;
struct Unk_23d1860_0 {
    virtual ~Unk_23d1860_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23d1860_48 {
    virtual ~Unk_23d1860_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23d1860 : Unk_23d1860_0, Unk_23d1860_48 {
    ~Unk_23d1860();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_b82fb0_Self_68* field_68;
    u8 field_70[0x8];
    u64 field_78;
    u8 _80[0x10];
    u8 field_90[0x60];
    u8 field_f0[0x8];
    u64 field_f8;
    u8 _100[0x10];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d1860, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_110, 0x110);
struct Unk_b82fb0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b82fb0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b82fb0_Self_68, field_48, 0x48);
struct Unk_b83100_Self_68;
struct Unk_b83100_Local28 {
    Unk_b83100_Local28() {}
    Unk_b83100_Local28(const Unk_b83100_Local28&);
    Unk_b83100_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b83100_Local28, field_0, 0x0);
struct Unk_b83100_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b83100_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_b83100_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_b83100_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b83100_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b83100_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b83100_Self, field_f0, 0xf0);
struct Unk_b83100_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b83100_Self_68, field_48, 0x48);
Unk_23f4660_Name Unk_c46830(const char* const&);
Unk_b78210_Local38 Unk_ec20(void*, u32, void*, u32, u64, u64);
extern void* Unk_24ba738;
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String&);
Unk_b83100_Local28 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
extern u8 Unk_27d8828 __attribute__((visibility("hidden")));

// 0x7100b78210
void Unk_b78210(void* a0, u64 a1, u32 a2) {
    Unk_b78210_Self* self = static_cast<Unk_b78210_Self*>(a0);
    if (self->field_78 != 1) {
        return;
    }
    Unk_b78210_Self_98* p0 = self->field_98;
    Unk_Load<false>(p0, Unk_ec20, Unk_24ba738, 1,
                    Unk_AddressOf(Unk_c46830(
                        *const_cast<const char**>(reinterpret_cast<char**>(self->field_88)))),
                    a2, self->field_68, a1);
    self->field_78 = 3;
}

// 0x7100b82fb0
Unk_23d1860::~Unk_23d1860() {
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(field_60));
    reinterpret_cast<Unk_236d3d8*>(reinterpret_cast<u8*>(this) + 0x60)->~Unk_236d3d8();
}

// 0x7100b83100
void Unk_b83100(void* a0, void* a1, void* a2) {
    Unk_b83100_Self* self = static_cast<Unk_b83100_Self*>(a0);
    Unk_23f4660_Name l0 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(&Unk_27d8828));
    Unk_Load<true>(self->field_60, Unk_5dd790, Unk_24ba738, 0, l0, 0, a1, a2);
}
