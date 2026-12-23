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
struct Unk_1307de0_Self_68;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1307de0_Self_68* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1307de0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Self_78;
struct Unk_1307de0_Self_188;
struct Unk_1307de0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_1307de0_Self_68* field_68;
    u8 field_70[0x8];
    Unk_1307de0_Self_78* field_78;
    u64 field_80;
    u8 _88[0x78];
    u64 field_100;
    u8 _108[0x78];
    u8 field_180[0x8];
    Unk_1307de0_Self_188* field_188;
    u64 field_190;
    u8 _198[0x78];
    u64 field_210;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_210, 0x210);
struct Unk_1307de0_Local58 {
    Unk_1307de0_Local58() {}
    Unk_1307de0_Local58(const Unk_1307de0_Local58&);
    Unk_1307de0_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local58, field_0, 0x0);
struct Unk_1307de0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Local58_ {
    Unk_1307de0_Local58_() {}
    Unk_1307de0_Local58_(const Unk_1307de0_Local58_&);
    Unk_1307de0_Self_188* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local58_, field_0, 0x0);
struct Unk_1307de0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Arg1, field_8, 0x8);
struct Unk_1307de0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self_68, field_48, 0x48);
struct Unk_1307de0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self_78, field_48, 0x48);
struct Unk_1307de0_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self_188, field_48, 0x48);
Unk_23f4660_Name Unk_130b6b0(void*, u32);
Unk_1307de0_Local58 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
Unk_23f4660_Name Unk_130be10(void*, u32);
Unk_1307de0_Local58_ Unk_e98170(void*, u32, void*, u32, u64, u64);
void Unk_1308200(void*);
extern void* Unk_24ba738;

// 0x7101307de0
void Unk_1307de0(void* a0, void* a1, u32 a2, bool a3) {
    Unk_1307de0_Self* self = static_cast<Unk_1307de0_Self*>(a0);
    Unk_1307de0_Arg1* p1_ = static_cast<Unk_1307de0_Arg1*>(a1);
    void* p0 = p1_->field_8;
    Unk_1307de0_Self_68* p2;
    {
        Unk_d0c0_String l0(static_cast<const char*>(p0));
        Unk_1307de0_Self_68* p1 = self->field_68;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1307de0_Self_68_48*>(&p1->field_48)->vf3();
            self->field_68 = nullptr;
        }
        p2 = l0.field_0;
    }
    void* p3 = self->field_70;
    self->field_68 = p2;
    if (a3) {
        {
            Unk_23f4660_Name l1 = Unk_130b6b0(p1_, a2);
            void* p4 = self->field_8;
            void* p5 = Unk_24ba738;
            Unk_1307de0_Self_78* p7;
            {
                Unk_1307de0_Local58 l2 = Unk_5dd790(p5, 1, l1, 0, p4, nullptr);
                Unk_1307de0_Self_78* p6 = self->field_78;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_1307de0_Self_78_48*>(&p6->field_48)->vf3();
                    self->field_78 = nullptr;
                }
                p7 = l2.field_0;
            }
            self->field_78 = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_78_48*>(&p7->field_48)->vf2();
                u64 v0 = self->field_80;
                if (v0 != 0 || self->field_100 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p7), p3, true);
                }
                reinterpret_cast<Unk_1307de0_Self_78_48*>(&p7->field_48)->vf3();
            }
        }
        {
            Unk_23f4660_Name l3 = Unk_130be10(p1_, a2);
            void* p8 = self->field_8;
            void* p9 = Unk_24ba738;
            Unk_1307de0_Self_188* p11;
            {
                Unk_1307de0_Local58_ l4 = Unk_e98170(p9, 1, &l3, 0, reinterpret_cast<u64>(p8), 0);
                Unk_1307de0_Self_188* p10 = self->field_188;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_1307de0_Self_188_48*>(&p10->field_48)->vf3();
                    self->field_188 = nullptr;
                }
                p11 = l4.field_0;
            }
            self->field_188 = p11;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_188_48*>(&p11->field_48)->vf2();
                u64 v1 = self->field_190;
                if (v1 != 0 || self->field_210 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p11), self->field_180, true);
                }
                reinterpret_cast<Unk_1307de0_Self_188_48*>(&p11->field_48)->vf3();
            }
        }
        return;
    }
    {
        Unk_23f4660_Name l5 = Unk_130b6b0(p1_, a2);
        void* p12 = self->field_8;
        void* p13 = Unk_24ba738;
        Unk_1307de0_Self_78* p15;
        {
            Unk_1307de0_Local58 l6 = Unk_5dd790(p13, 0, l5, 0, p12, nullptr);
            Unk_1307de0_Self_78* p14 = self->field_78;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_78_48*>(&p14->field_48)->vf3();
                self->field_78 = nullptr;
            }
            p15 = l6.field_0;
        }
        self->field_78 = p15;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_1307de0_Self_78_48*>(&p15->field_48)->vf2();
            u64 v2 = self->field_80;
            if (v2 != 0 || self->field_100 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p15), p3, true);
            }
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p15));
            reinterpret_cast<Unk_1307de0_Self_78_48*>(&p15->field_48)->vf3();
        }
    }
    {
        Unk_23f4660_Name l7 = Unk_130be10(p1_, a2);
        void* p16 = self->field_8;
        Unk_Load<true>(self->field_180, Unk_e98170, Unk_24ba738, 0, &l7, 0,
                       reinterpret_cast<u64>(p16), 0);
    }
    Unk_1308200(self);
}
