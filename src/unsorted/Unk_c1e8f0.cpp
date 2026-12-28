// Scope: common
#include <types.h>
struct Unk_96a5a0_File;
struct Unk_b77710_File;
struct Unk_23a1db8;
struct Unk_2399fa8;
struct Unk_239b5e8;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239e300;
struct Unk_23f4660_Name;
struct Unk_5e5840_Key;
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
struct Unk_c1e8f0_Local58_0;
struct Unk_c1e8f0_Local58_8;
struct Unk_c1e8f0_Local58 {
    Unk_c1e8f0_Local58_0* field_0;
    Unk_c1e8f0_Local58_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58, field_18, 0x18);
struct Unk_239a360;
struct Unk_c1e8f0_Local38 {
    Unk_c1e8f0_Local38() {}
    Unk_c1e8f0_Local38(const Unk_c1e8f0_Local38&);
    Unk_239a360* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local38, field_0, 0x0);
struct Unk_c1e8f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e8f0_Local58_0 {
    u64 _0[0x6];
    void* field_30;
    u8 field_38;
    u8 _39[0x7];
    u8 field_40[0x8];
    Unk_239a360* field_48;
    u64 field_50;
    u8 _58[0x78];
    u64 field_d0;
    u8 _d8[0x78];
    u8 field_150[0x8];
    Unk_239a360* field_158;
    u64 field_160;
    u8 _168[0x78];
    u64 field_1e0;
    u8 _1e8[0x78];
    u8 field_260[0x8];
    Unk_239a360* field_268;
    u64 field_270;
    u8 _278[0x78];
    u64 field_2f0;
    u8 _2f8[0x78];
    u8 field_370[0x8];
    Unk_239a360* field_378;
    u64 field_380;
    u8 _388[0x78];
    u64 field_400;
    u8 _408[0x78];
    u8 field_480[0x8];
    Unk_239a360* field_488;
    u64 field_490;
    u8 _498[0x78];
    u64 field_510;
    u8 _518[0x78];
    u8 field_590[0x8];
    Unk_239a360* field_598;
    u64 field_5a0;
    u8 _5a8[0x78];
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local58_0, field_620, 0x620);
struct Unk_c1e8f0_Local38_ {
    Unk_c1e8f0_Local38_() {}
    Unk_c1e8f0_Local38_(const Unk_c1e8f0_Local38_&);
    Unk_239a360* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local38_, field_0, 0x0);
struct Unk_c1e8f0_Local38__ {
    Unk_c1e8f0_Local38__() {}
    Unk_c1e8f0_Local38__(const Unk_c1e8f0_Local38__&);
    Unk_239a360* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local38__, field_0, 0x0);
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_239a360 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_48, 0x48);
struct Unk_c1e8f0_Local38___ {
    Unk_c1e8f0_Local38___() {}
    Unk_c1e8f0_Local38___(const Unk_c1e8f0_Local38___&);
    Unk_239a360* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local38___, field_0, 0x0);
struct Unk_c1e8f0_Local38____ {
    Unk_c1e8f0_Local38____() {}
    Unk_c1e8f0_Local38____(const Unk_c1e8f0_Local38____&);
    Unk_239a360* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Local38____, field_0, 0x0);
struct Unk_c1e8f0_Local58_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c1e8f0_Self {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c1e8f0_Self, field_40, 0x40);
Unk_c1e8f0_Local58 Unk_c1ece0(void*);
void Unk_5e5560(void*, void*);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_c201d0(void*, void*);
void Unk_c1f910(void*);
extern Unk_239a528* Unk_24ba738;

inline void Unk_c1e8f0_Load0(Unk_c1e8f0_Local58_0* self, void* a1, void* a2) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_96a5a0_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(a1), 0,
                                           static_cast<Unk_239a418_Allocator*>(a2), nullptr);
    if (self->field_48 != nullptr) {
        Unk_CountOf(self->field_48)->vf3();
        self->field_48 = nullptr;
    }
    self->field_48 = made.Release();
}
inline void Unk_c1e8f0_Load1(Unk_c1e8f0_Local58_0* self, void* a1, void* a2) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_b77710_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(a1), 0,
                                           static_cast<Unk_239a418_Allocator*>(a2), nullptr);
    if (self->field_158 != nullptr) {
        Unk_CountOf(self->field_158)->vf3();
        self->field_158 = nullptr;
    }
    self->field_158 = made.Release();
}
inline void Unk_c1e8f0_Load2(Unk_c1e8f0_Local58_0* self, void* a1, void* a2) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_23a1db8>(1, *reinterpret_cast<Unk_5e5840_Key*>(a1), 0,
                                       static_cast<Unk_239a418_Allocator*>(a2), nullptr);
    if (self->field_268 != nullptr) {
        Unk_CountOf(self->field_268)->vf3();
        self->field_268 = nullptr;
    }
    self->field_268 = made.Release();
}
inline void Unk_c1e8f0_Load3(Unk_c1e8f0_Local58_0* self, void* a1, void* a2) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_239e300>(1, *reinterpret_cast<Unk_5e5840_Key*>(a1), 0,
                                       static_cast<Unk_239a418_Allocator*>(a2), nullptr);
    if (self->field_378 != nullptr) {
        Unk_CountOf(self->field_378)->vf3();
        self->field_378 = nullptr;
    }
    self->field_378 = made.Release();
}
inline void Unk_c1e8f0_Load4(Unk_c1e8f0_Local58_0* self, void* a1, void* a2) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_2399fa8>(1, *reinterpret_cast<Unk_5e5840_Key*>(a1), 0,
                                       static_cast<Unk_239a418_Allocator*>(a2), nullptr);
    if (self->field_488 != nullptr) {
        Unk_CountOf(self->field_488)->vf3();
        self->field_488 = nullptr;
    }
    self->field_488 = made.Release();
}
inline void Unk_c1e8f0_Load5(Unk_c1e8f0_Local58_0* self, void* a1, void* a2) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_239b5e8>(1, *reinterpret_cast<Unk_5e5840_Key*>(a1), 0,
                                       static_cast<Unk_239a418_Allocator*>(a2), nullptr);
    if (self->field_598 != nullptr) {
        Unk_CountOf(self->field_598)->vf3();
        self->field_598 = nullptr;
    }
    self->field_598 = made.Release();
}

// 0x7100c1e8f0
void Unk_c1e8f0(void* a0, u64 a1, void* a2, u32 a3) {
    Unk_c1e8f0_Self* self = static_cast<Unk_c1e8f0_Self*>(a0);
    Unk_c1e8f0_Local58 l0 = Unk_c1ece0(a2);
    switch (a3) {
        case 0: {
            Unk_c1e8f0_Local58_0* made = l0.field_0;
            Unk_5e5560(made, reinterpret_cast<void*>(a1));
            Unk_c1e8f0_Load0(made, reinterpret_cast<void*>(a1), a2);
            if (made->field_48 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(made->field_48);
                if (made->field_50 != 0 || made->field_d0 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), made->field_40, 1);
            }
            break;
        }
        case 1: {
            Unk_c1e8f0_Local58_0* made = l0.field_0;
            Unk_5e5560(made, reinterpret_cast<void*>(a1));
            made->field_30 = a2;
            Unk_c1e8f0_Load1(made, reinterpret_cast<void*>(a1), a2);
            if (made->field_158 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(made->field_158);
                if (made->field_160 != 0 || made->field_1e0 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), made->field_150, 1);
            }
            break;
        }
        case 2: {
            Unk_c1e8f0_Local58_0* made = l0.field_0;
            Unk_5e5560(made, reinterpret_cast<void*>(a1));
            Unk_c1e8f0_Load2(made, reinterpret_cast<void*>(a1), a2);
            if (made->field_268 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(made->field_268);
                if (made->field_270 != 0 || made->field_2f0 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), made->field_260, 1);
            }
            break;
        }
        case 3: {
            Unk_c1e8f0_Local58_0* made = l0.field_0;
            Unk_5e5560(made, reinterpret_cast<void*>(a1));
            Unk_c1e8f0_Load3(made, reinterpret_cast<void*>(a1), a2);
            if (made->field_378 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(made->field_378);
                if (made->field_380 != 0 || made->field_400 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), made->field_370, 1);
            }
            break;
        }
        case 4: {
            Unk_c1e8f0_Local58_0* made = l0.field_0;
            Unk_5e5560(made, reinterpret_cast<void*>(a1));
            Unk_c1e8f0_Load4(made, reinterpret_cast<void*>(a1), a2);
            if (made->field_488 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(made->field_488);
                if (made->field_490 != 0 || made->field_510 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), made->field_480, 1);
            }
            break;
        }
        case 5: {
            Unk_c1e8f0_Local58_0* made = l0.field_0;
            Unk_5e5560(made, reinterpret_cast<void*>(a1));
            Unk_c1e8f0_Load5(made, reinterpret_cast<void*>(a1), a2);
            if (made->field_598 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(made->field_598);
                if (made->field_5a0 != 0 || made->field_620 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), made->field_590, 1);
            }
            break;
        }
    }
    Unk_c201d0(self->field_40, &l0);
    Unk_c1e8f0_Local58_0* p21 = l0.field_0;
    l0.field_0 = nullptr;
    if (p21 == nullptr) {
        return;
    }
    Unk_c1f910(p21);
    l0.field_8->vf3(p21, l0.field_10, l0.field_18);
}

struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* a, const u8* b);
    void* field_0;
    Unk_239a418_Ref<Unk_239a360> field_8;
};
PKMN_SIZE_ASSERT(Unk_5e3870, 0x10);
struct Unk_c20550_Obj {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_c20550_Obj, field_190, 0x190);
struct Unk_c20550_Self : Unk_c1e8f0_Local58_0 {
    u8 _628[0x80];
    Unk_c20550_Obj* field_6a8;
    u8 _6b0[0x100];
    void* field_7b0;
    Unk_239a360* field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_c20550_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_c20550_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_c20550_Self, field_7b8, 0x7b8);
struct Unk_c20550_Arg {
    Unk_c20550_Self* field_0;
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0x30];
    Unk_239a418_Allocator* field_40;
};
PKMN_OFFSET_ASSERT(Unk_c20550_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c20550_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c20550_Arg, field_40, 0x40);
inline void Unk_c20550_Load0(Unk_c20550_Self* self,
                             void* key,
                             Unk_239a418_Allocator* alloc,
                             const Unk_239a360_Weak* weak) {
    Unk_239a418_Ref<Unk_239a360> made = Unk_24ba738->Load<Unk_96a5a0_File>(
        1, *reinterpret_cast<Unk_5e5840_Key*>(key), 0, alloc, weak);
    if (self->field_48 != nullptr) {
        Unk_CountOf(self->field_48)->vf3();
        self->field_48 = nullptr;
    }
    self->field_48 = made.Release();
}
inline void Unk_c20550_Load1(Unk_c20550_Self* self,
                             void* key,
                             Unk_239a418_Allocator* alloc,
                             const Unk_239a360_Weak* weak) {
    Unk_239a418_Ref<Unk_239a360> made = Unk_24ba738->Load<Unk_b77710_File>(
        1, *reinterpret_cast<Unk_5e5840_Key*>(key), 0, alloc, weak);
    if (self->field_158 != nullptr) {
        Unk_CountOf(self->field_158)->vf3();
        self->field_158 = nullptr;
    }
    self->field_158 = made.Release();
}
inline void Unk_c20550_Load2(Unk_c20550_Self* self,
                             void* key,
                             Unk_239a418_Allocator* alloc,
                             const Unk_239a360_Weak* weak) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_23a1db8>(1, *reinterpret_cast<Unk_5e5840_Key*>(key), 0, alloc, weak);
    if (self->field_268 != nullptr) {
        Unk_CountOf(self->field_268)->vf3();
        self->field_268 = nullptr;
    }
    self->field_268 = made.Release();
}
inline void Unk_c20550_Load3(Unk_c20550_Self* self,
                             void* key,
                             Unk_239a418_Allocator* alloc,
                             const Unk_239a360_Weak* weak) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_239e300>(1, *reinterpret_cast<Unk_5e5840_Key*>(key), 0, alloc, weak);
    if (self->field_378 != nullptr) {
        Unk_CountOf(self->field_378)->vf3();
        self->field_378 = nullptr;
    }
    self->field_378 = made.Release();
}
inline void Unk_c20550_Load4(Unk_c20550_Self* self,
                             void* key,
                             Unk_239a418_Allocator* alloc,
                             const Unk_239a360_Weak* weak) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_2399fa8>(1, *reinterpret_cast<Unk_5e5840_Key*>(key), 0, alloc, weak);
    if (self->field_488 != nullptr) {
        Unk_CountOf(self->field_488)->vf3();
        self->field_488 = nullptr;
    }
    self->field_488 = made.Release();
}
inline void Unk_c20550_Load5(Unk_c20550_Self* self,
                             void* key,
                             Unk_239a418_Allocator* alloc,
                             const Unk_239a360_Weak* weak) {
    Unk_239a418_Ref<Unk_239a360> made =
        Unk_24ba738->Load<Unk_239b5e8>(1, *reinterpret_cast<Unk_5e5840_Key*>(key), 0, alloc, weak);
    if (self->field_598 != nullptr) {
        Unk_CountOf(self->field_598)->vf3();
        self->field_598 = nullptr;
    }
    self->field_598 = made.Release();
}
// 0x7100c20550
void Unk_c20550(Unk_c20550_Arg* a0) {
    Unk_c20550_Self* self = a0->field_0;
    {
        Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(self->field_6a8), self->field_6a8->field_190);
        self->field_7b0 = l0.field_0;
        Unk_239a360* copy = Unk_239a418_Ref<Unk_239a360>(l0.field_8).Release();
        Unk_239a360* old = self->field_7b8;
        self->field_7b8 = copy;
        if (old != nullptr) {
            Unk_CountOf(old)->vf3();
        }
    }
    switch (a0->field_8) {
        case 0: {
            void* key = a0->field_10;
            Unk_239a418_Allocator* alloc = a0->field_40;
            Unk_5e5560(self, key);
            Unk_c20550_Load0(self, key, alloc,
                             reinterpret_cast<const Unk_239a360_Weak*>(&self->field_7b0));
            if (self->field_48 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(self->field_48);
                if (self->field_50 != 0 || self->field_d0 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_40, 1);
            }
            break;
        }
        case 1: {
            void* key = a0->field_10;
            Unk_239a418_Allocator* alloc = a0->field_40;
            Unk_5e5560(self, key);
            self->field_30 = alloc;
            Unk_c20550_Load1(self, key, alloc,
                             reinterpret_cast<const Unk_239a360_Weak*>(&self->field_7b0));
            if (self->field_158 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(self->field_158);
                if (self->field_160 != 0 || self->field_1e0 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_150, 1);
            }
            break;
        }
        case 2: {
            void* key = a0->field_10;
            Unk_239a418_Allocator* alloc = a0->field_40;
            Unk_5e5560(self, key);
            Unk_c20550_Load2(self, key, alloc,
                             reinterpret_cast<const Unk_239a360_Weak*>(&self->field_7b0));
            if (self->field_268 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(self->field_268);
                if (self->field_270 != 0 || self->field_2f0 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_260, 1);
            }
            break;
        }
        case 3: {
            void* key = a0->field_10;
            Unk_239a418_Allocator* alloc = a0->field_40;
            Unk_5e5560(self, key);
            Unk_c20550_Load3(self, key, alloc,
                             reinterpret_cast<const Unk_239a360_Weak*>(&self->field_7b0));
            if (self->field_378 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(self->field_378);
                if (self->field_380 != 0 || self->field_400 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_370, 1);
            }
            break;
        }
        case 4: {
            void* key = a0->field_10;
            Unk_239a418_Allocator* alloc = a0->field_40;
            Unk_5e5560(self, key);
            Unk_c20550_Load4(self, key, alloc,
                             reinterpret_cast<const Unk_239a360_Weak*>(&self->field_7b0));
            if (self->field_488 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(self->field_488);
                if (self->field_490 != 0 || self->field_510 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_480, 1);
            }
            break;
        }
        case 5: {
            void* key = a0->field_10;
            Unk_239a418_Allocator* alloc = a0->field_40;
            Unk_5e5560(self, key);
            Unk_c20550_Load5(self, key, alloc,
                             reinterpret_cast<const Unk_239a360_Weak*>(&self->field_7b0));
            if (self->field_598 != nullptr) {
                Unk_239a418_Ref<Unk_239a360> file(self->field_598);
                if (self->field_5a0 != 0 || self->field_620 != 0)
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_590, 1);
            }
            break;
        }
    }
    self->field_38 = 0;
}
