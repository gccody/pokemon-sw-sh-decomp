// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_140b040_Self;
struct Unk_239a418_Allocator;
struct Unk_23f4660_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_140ae90_Self_68;
struct Unk_2438308_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2438308 : Unk_236d378, Unk_2438308_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2438308(void*, void*, u64, void*);
    u32 field_50;
    u8 _54[0xc];
    u8 field_60[0x8];
    Unk_140ae90_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
    u8 _f8[0x78];
    u64 field_170;
    u64 field_178;
    u32 field_180;
    u8 _184[0x4];
    u16 field_188;
    u8 _18a[0xe];
    u8 field_198[0x28];
    u8 field_1c0[0x20];
    u64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_2438308, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2438308, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2438308, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2438308, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2438308, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2438308, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2438308, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2438308, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2438308, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2438308, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2438308, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2438308, field_1e0, 0x1e0);
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_140ae90_Self_68* field_0;
};
using Unk_140ae90_Local48 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_140ae90_Local48, field_0, 0x0);
struct Unk_140ae90_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_140ae90_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_140ae90_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_140ae90_Self_68, field_190, 0x190);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_140b040(Unk_140b040_Self*, Unk_239a418_Allocator*);
extern u32 Unk_2771620;
extern void* Unk_24ba738;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x710140ae90
Unk_2438308::Unk_2438308(void* a0, void* a1, u64 a2, void* a3) : Unk_236d378() {
    field_50 = 0;
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d618;
    field_68 = nullptr;
    memset(&field_f0, 0, 0x20);
    memset(&field_70, 0, 0x20);
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x198), 0, 0x20);
    memset(field_1c0, 0, 0x20);
    field_1e0 = a2;
    Unk_140ae90_Self_68* p4;
    Unk_Load<true>(field_60, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 0,
                   *static_cast<Unk_23f4660_Name*>(a1), 0, a0, a3);
    p4 = field_68;
    u64 v3 = p4->field_190;
    field_170 = v3;
    field_178 = v3;
    field_180 = 0;
    field_188 = 0;
    Unk_140b040(reinterpret_cast<Unk_140b040_Self*>(this), static_cast<Unk_239a418_Allocator*>(a0));
}
