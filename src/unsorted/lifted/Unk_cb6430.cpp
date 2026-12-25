// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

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
struct Unk_cb6430_Self_68;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_cb6430_Self_68* field_0;
};
using Unk_cb6430_Local38 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_cb6430_Local38, field_0, 0x0);
struct Unk_cb6430_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb6430_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_cb6430_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_cb6430_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cb6430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb6430_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb6430_Self, field_f0, 0xf0);
struct Unk_cb6430_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb6430_Self_68, field_48, 0x48);
struct Unk_cb6c70_Self_68;
struct Unk_cb6c70_Local38 {
    Unk_cb6c70_Local38() {}
    Unk_cb6c70_Local38(const Unk_cb6c70_Local38&);
    Unk_cb6c70_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cb6c70_Local38, field_0, 0x0);
struct Unk_cb6c70_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb6c70_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_cb6c70_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
    u8 _f8[0x198];
    bool field_290;
};
PKMN_OFFSET_ASSERT(Unk_cb6c70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cb6c70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb6c70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb6c70_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_cb6c70_Self, field_290, 0x290);
struct Unk_cb6c70_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb6c70_Self_68, field_48, 0x48);
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String&);
extern void* Unk_24ba738;
Unk_cb6c70_Local38 Unk_c745f0(void*, u32, void*, u32, u64, u64);

// 0x7100cb6430
bool Unk_cb6430(void* a0, void* a1, u64 a2, u64 a3, bool a4) {
    Unk_cb6430_Self* self = static_cast<Unk_cb6430_Self*>(a0);
    bool v0;
    {
        Unk_23f4660_Name l0 = Unk_8c2c10(*static_cast<Unk_11069b0_String*>(a1));
        if (a4) {
            if (!Unk_Load<false>(self->field_60, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 1,
                                 l0, 0, reinterpret_cast<void*>(a2), reinterpret_cast<void*>(a3))) {
                v0 = false;
                return v0;
            }
        } else {
            if (!Unk_Load<true>(self->field_60, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 0,
                                l0, 0, reinterpret_cast<void*>(a2), reinterpret_cast<void*>(a3))) {
                v0 = false;
                return v0;
            }
        }
        v0 = true;
    }
    return v0;
}

// 0x7100cb6c70
bool Unk_cb6c70(void* a0, void* a1, u64 a2, u64 a3, bool a4) {
    Unk_cb6c70_Self* self = static_cast<Unk_cb6c70_Self*>(a0);
    bool v0;
    {
        Unk_23f4660_Name l0 = Unk_8c2c10(*static_cast<Unk_11069b0_String*>(a1));
        if (a4) {
            if (!Unk_Load<false>(self->field_60, Unk_c745f0, Unk_24ba738, 1, &l0, 0, a2, a3)) {
                v0 = false;
                self->field_290 = v0;
                return v0;
            }
        } else {
            if (!Unk_Load<true>(self->field_60, Unk_c745f0, Unk_24ba738, 0, &l0, 0, a2, a3)) {
                v0 = false;
                self->field_290 = v0;
                return v0;
            }
        }
        v0 = true;
        self->field_290 = v0;
    }
    return v0;
}
