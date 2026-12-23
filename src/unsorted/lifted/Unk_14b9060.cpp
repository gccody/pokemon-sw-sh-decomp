// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_Name;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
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
struct Unk_14b9060_Self_18;
struct Unk_14b9060_Local48 {
    Unk_14b9060_Local48() {}
    Unk_14b9060_Local48(const Unk_14b9060_Local48&);
    Unk_14b9060_Self_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14b9060_Local48, field_0, 0x0);
struct Unk_14b9060_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b9060_Self {
    u64 _0[0x1];
    void* field_8;
    u8 field_10[0x8];
    Unk_14b9060_Self_18* field_18;
    u64 field_20;
    u8 _28[0x78];
    u64 field_a0;
    u8 _a8[0x78];
    u8 field_120[0x8];
    Unk_14b9060_Self_18* field_128;
    u64 field_130;
    u8 _138[0x78];
    u64 field_1b0;
    u8 _1b8[0x78];
    u8 field_230[0x8];
    Unk_14b9060_Self_18* field_238;
    u64 field_240;
    u8 _248[0x78];
    u64 field_2c0;
    u8 _2c8[0x78];
    u64 field_340;
    u32 field_348;
    u8 _34c[0x4];
    u64 field_350;
    u32 field_358;
    u8 _35c[0x4];
    u64 field_360;
};
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self, field_360, 0x360);
struct Unk_14b9060_Self_18 {
    u64 _0[0x9];
    s64 field_48;
    u8 _50[0x130];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_14b9060_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self_18, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14b9060_Self_18, field_190, 0x190);
Unk_14b9060_Local48 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
extern void* Unk_24ba738;

// 0x71014b9060
void Unk_14b9060(void* a0, Unk_23f4660_Name a1, Unk_23f4660_Name a2, Unk_23f4660_Name a3, bool a4) {
    Unk_14b9060_Self* self = static_cast<Unk_14b9060_Self*>(a0);
    void* p0 = self->field_8;
    void* p1 = self->field_10;
    if (a4) {
        Unk_14b9060_Self_18* p3;
        {
            Unk_14b9060_Local48 l0 =
                Unk_5dd790(Unk_24ba738, 0, *static_cast<Unk_23f4660_Name*>(a1), 0, p0, nullptr);
            Unk_14b9060_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_14b9060_Self_18_48*>(&p2->field_48)->vf3();
                self->field_18 = nullptr;
            }
            p3 = l0.field_0;
        }
        self->field_18 = p3;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p3->field_48)->vf2();
            if (self->field_20 != 0 || self->field_a0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), p1, true);
            }
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p3));
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p3->field_48)->vf3();
        }
        void* p4 = self->field_8;
        Unk_14b9060_Self_18* p6;
        {
            Unk_14b9060_Local48 l1 =
                Unk_5dd790(Unk_24ba738, 0, *static_cast<Unk_23f4660_Name*>(a2), 0, p4, nullptr);
            Unk_14b9060_Self_18* p5 = self->field_128;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14b9060_Self_18_48*>(&p5->field_48)->vf3();
                self->field_128 = nullptr;
            }
            p6 = l1.field_0;
        }
        self->field_128 = p6;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p6->field_48)->vf2();
            if (self->field_130 != 0 || self->field_1b0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p6), self->field_120, true);
            }
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p6));
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p6->field_48)->vf3();
        }
        Unk_Load<true>(self->field_230, Unk_5dd790, Unk_24ba738, 0,
                       *static_cast<Unk_23f4660_Name*>(a3), 0, self->field_8, nullptr);
        if (self->field_350 == 0) {
            Unk_14b9060_Self_18* p9 = self->field_18;
            if (p9 != nullptr) {
                self->field_350 = p9->field_190;
                self->field_358 = static_cast<u32>(p9->field_180);
            }
        }
        if (self->field_340 == 0) {
            Unk_14b9060_Self_18* p10 = self->field_128;
            if (p10 != nullptr) {
                self->field_340 = p10->field_190;
                self->field_348 = static_cast<u32>(p10->field_180);
            }
        }
        if (self->field_360 == 0) {
            Unk_14b9060_Self_18* p11 = self->field_238;
            if (p11 != nullptr) {
                self->field_360 = p11->field_190;
            }
        }
    } else {
        Unk_14b9060_Self_18* p13;
        {
            Unk_14b9060_Local48 l3 =
                Unk_5dd790(Unk_24ba738, 1, *static_cast<Unk_23f4660_Name*>(a1), 0, p0, nullptr);
            Unk_14b9060_Self_18* p12 = self->field_18;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_14b9060_Self_18_48*>(&p12->field_48)->vf3();
                self->field_18 = nullptr;
            }
            p13 = l3.field_0;
        }
        self->field_18 = p13;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p13->field_48)->vf2();
            if (self->field_20 != 0 || self->field_a0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p13), p1, true);
            }
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p13->field_48)->vf3();
        }
        void* p14 = self->field_8;
        Unk_14b9060_Self_18* p16;
        {
            Unk_14b9060_Local48 l4 =
                Unk_5dd790(Unk_24ba738, 1, *static_cast<Unk_23f4660_Name*>(a2), 0, p14, nullptr);
            Unk_14b9060_Self_18* p15 = self->field_128;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_14b9060_Self_18_48*>(&p15->field_48)->vf3();
                self->field_128 = nullptr;
            }
            p16 = l4.field_0;
        }
        self->field_128 = p16;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p16->field_48)->vf2();
            if (self->field_130 != 0 || self->field_1b0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p16), self->field_120, true);
            }
            reinterpret_cast<Unk_14b9060_Self_18_48*>(&p16->field_48)->vf3();
        }
        Unk_Load<false>(self->field_230, Unk_5dd790, Unk_24ba738, 1,
                        *static_cast<Unk_23f4660_Name*>(a3), 0, self->field_8, nullptr);
    }
}
