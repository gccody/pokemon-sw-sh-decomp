// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1db8;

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
void Unk_5e2930(Unk_239a418*, void*, u32);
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
struct Unk_e8fbb0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8fbb0_Local38_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_e8fbb0_Local38_0* field_0;
};
using Unk_e8fbb0_Local38 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Local38, field_0, 0x0);
struct Unk_e8fbb0_Self_70 {
    Unk_e8fbb0_Self_70* field_0;
    u8 _8[0x18];
    u8 field_20[0x30];
    u8 field_50[0x8];
    Unk_e8fbb0_Local38_0* field_58;
    u64 field_60;
    u8 _68[0x78];
    u64 field_e0;
    u8 _e8[0x78];
    u8 field_160;
};
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self_70, field_160, 0x160);
struct Unk_e8fbb0_Self {
    u64 _0[0xe];
    Unk_e8fbb0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Self, field_70, 0x70);
struct Unk_e8fbb0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8fbb0_Local38_0, field_48, 0x48);
extern void* Unk_24ba738;

// 0x7100e8fbb0
void Unk_e8fbb0(void* a0, u64 a1, bool a2) {
    Unk_e8fbb0_Self* self = static_cast<Unk_e8fbb0_Self*>(a0);
    Unk_e8fbb0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_e8fbb0_Self_70* p1 = p0;
    do {
        if (p1->field_160 != 0) {
            Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p1->field_50));
        }
        Unk_e8fbb0_Self_70* p4 = p1->field_0;
        p1 = p4;
    } while (p1 != nullptr);
    Unk_e8fbb0_Self_70* p5 = self->field_70;
    if (p5 == nullptr) {
        return;
    }
    if (a2) {
        Unk_e8fbb0_Self_70* p6 = p5;
        do {
            if (p6->field_160 != 0) {
                Unk_e8fbb0_Local38_0* p8;
                {
                    Unk_e8fbb0_Local38 l0 =
                        Unk_239a528_Load<Unk_23a1db8>(Unk_24ba738, 1, p6->field_20, 0, a1, 0);
                    Unk_e8fbb0_Local38_0* p7 = p6->field_58;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_e8fbb0_Local38_0_48*>(&p7->field_48)->vf3();
                        p6->field_58 = nullptr;
                    }
                    p8 = l0.field_0;
                }
                p6->field_58 = p8;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_e8fbb0_Local38_0_48*>(&p8->field_48)->vf2();
                    if (p6->field_60 != 0 || p6->field_e0 != 0) {
                        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p8), p6->field_50, true);
                    }
                    reinterpret_cast<Unk_e8fbb0_Local38_0_48*>(&p8->field_48)->vf3();
                }
            }
            Unk_e8fbb0_Self_70* p9 = p6->field_0;
            p6 = p9;
        } while (p6 != nullptr);
        return;
    }
    Unk_e8fbb0_Self_70* p10 = p5;
    do {
        if (p10->field_160 != 0) {
            Unk_Load<true>(p10->field_50, Unk_239a528_Load<Unk_23a1db8>, Unk_24ba738, 0,
                           p10->field_20, 0, a1, 0);
        }
        Unk_e8fbb0_Self_70* p13 = p10->field_0;
        p10 = p13;
    } while (p10 != nullptr);
}
