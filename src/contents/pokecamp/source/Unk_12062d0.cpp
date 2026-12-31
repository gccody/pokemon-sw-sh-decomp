// Scope: common
// The cooking session (vtable 0x7102423168): how it's made and how it starts. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include <algorithm>
#include <iterator>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_24283e8.h"

// The camp's players, as they're sent: packed (as in src/contents/pokecamp/source/Unk_11c3950.cpp).
#pragma pack(push, 4)
struct Unk_12062d0_Peers {
    struct Peer {
        u64 field_0 = 0;
        s32 field_8 = -1;
        u32 _c;
    };
    struct Flag {
        u32 field_0 = 0;
        bool field_4 = false;
    };
    struct Place {
        u32 _0[3];
        u64 field_c = 0;
        u64 field_14 = 0;
        u32 field_1c = 0;
    };

    struct Unk_Last {
        u32 _0[3];
        u64 field_c;
        u64 field_14;
        u32 field_1c;
    };

    Unk_12062d0_Peers() {
        field_14c = 0;
        field_154 = 0;
        field_15c = false;
        field_284.field_c = 0;
        field_284.field_14 = 0;
        field_284.field_1c = 0;
    }

    Peer field_0[8];
    u32 field_80[0x31] = {};
    u32 field_144 = 2;
    u32 field_148 = 1;
    u64 field_14c;
    u64 field_154;
    bool field_15c;
    Flag field_160[3];
    u8 _178[8];
    u32 field_180 = 0;
    Place field_184[8];
    Unk_Last field_284;
};
#pragma pack(pop)
PKMN_SIZE_ASSERT(Unk_12062d0_Peers, 0x2a4);

// The camp's object (its type getter is 0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x30];
    Unk_12062d0_Peers field_90;
    u8 _334[0x3c0 - 0x334];
    Unk_239a418_Ref<Unk_239a418> field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);

// The channel the peers' messages come through (made by 0x710120b710).
template <class T>
class alignas(16) Unk_23b8128 : public Unk_239a418 {
public:
    Unk_23b8128(Unk_239a418_Allocator* allocator, u8 channel);

    u8 _60[0x320];
};
struct Unk_120b710;
template <>
Unk_23b8128<Unk_120b710>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 channel);

// The four players' ids, 0 for none.
struct Unk_117aaf0_Return {
    u64 field_0[4];
};

// What the channel tells: 15 functions, the last one its number.
class Unk_2423168_78 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
    virtual void vf78_10();
    virtual void vf78_11();
    virtual void vf78_12();
    virtual void vf78_13();
    virtual u8 vf78_14();
};
class Unk_2423168_Net : public Unk_2423168_78, public Unk_241a360 {
public:
    Unk_239a418_Ref<Unk_23b8128<Unk_120b710>> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_117aaf0_Return field_20;
};
PKMN_SIZE_ASSERT(Unk_2423168_Net, 0x40);

// An interface with one function (vtable 0x71023b8fb8, its slot pure): what the peer manager
// (Unk_24ba170) calls, with what happened and the peer.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer, u64 arg) = 0;
};
class Unk_2423168_c0 {
public:
    virtual void vfc0_0();
};

class Unk_2423168 : public Unk_23f43c8,
                    public Unk_2423168_Net,
                    public Unk_23b8fb8,
                    public Unk_2423168_c0 {
public:
    Unk_2423168(Unk_239a418_Ref<Unk_239a418> frame, Unk_239a418_Ref<Unk_239a418> app);
    ~Unk_2423168() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    void vf0(const contents::pokecamp::pb::CookingData& cookingData, u64 peer) override;
    virtual void vf15();
    void vf0(s32 kind, u64 peer, u64 arg) override;
    virtual void vf17();

    Unk_241cb78* Unk_FindCamp() {
        Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr);
        if (handle == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    }

    Unk_c6e010_Callable field_d0;
    Unk_c6e010_Callable field_150;
    Unk_12062d0_Peers field_1d0;
    alignas(16) bool field_480 = false;
    alignas(16) Unk_1269010_Data field_490;
    bool field_980 = false;
    u64 field_988 = 0;
    u64 field_990 = 0;
    bool field_998 = false;
    f64 field_9a0 = 0.0;
    f64 field_9a8 = 1.0;
    u32 field_9b0 = 0;
    Unk_c6e010_Callable field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_2423168, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2423168, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_2423168, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_2423168, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_2423168, field_9c0, 0x9c0);

// Makes the channel, if there is none.
static void Unk_12062d0_Open(Unk_2423168_Net& net, Unk_239a418_Allocator* allocator) {
    if (net.field_10.m_ptr == nullptr) {
        net.field_10 = Unk_239a418_Ref<Unk_23b8128<Unk_120b710>>(
            Unk_New().Create<Unk_23b8128<Unk_120b710>>(allocator, allocator, net.vf78_14()));
    }
}
// 0x71012062d0: the camp keeps the players while no session runs.
Unk_2423168::Unk_2423168(Unk_239a418_Ref<Unk_239a418> frame, Unk_239a418_Ref<Unk_239a418> app)
    : Unk_23f43c8(frame, app) {
    Unk_12062d0_Open(*this, field_8);
    field_1d0 = Unk_FindCamp()->field_90;
}

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : m_ptr(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};
// A weak reference to `object` (none when it's null).
template <class T, class U>
Unk_fefcb0_Weak<T> Unk_fefcb0_WeakOf(U* object) {
    if (object != nullptr)
        return Unk_fefcb0_Weak<T>(static_cast<Unk_239a418*>(object)->vf2(), object);
    return Unk_fefcb0_Weak<T>();
}
extern u64 Unk_24ba170;
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);

extern u64 Unk_27d1048;
struct Unk_1179ee0;
u32 Unk_117a6c0(void* players);
bool Unk_10617a0(u64 session);
u64 Unk_1061810(u64 session);
Unk_117aaf0_Return Unk_117aaf0(void* players);
Unk_117aaf0_Return Unk_117a9c0(void* players);
void Unk_1211680(void* parts);
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179ee0_getField5a(const Unk_1179ee0* self);
bool Unk_1206ea0(void* self);

// The callables' functions: called, destroyed, copied, moved.
struct Unk_120ce40;
void Unk_120ce40_call(const Unk_120ce40*) __attribute__((visibility("hidden")));
void Unk_120ce50_update() __attribute__((visibility("hidden")));
struct Unk_120ce60;
struct Unk_120ce60_arg1;
void Unk_120ce60_set(const Unk_120ce60*, Unk_120ce60_arg1*) __attribute__((visibility("hidden")));
struct Unk_120ce70;
struct Unk_120ce70_arg1;
void Unk_120ce70_set(const Unk_120ce70*, Unk_120ce70_arg1*) __attribute__((visibility("hidden")));
bool Unk_120ce80_get() __attribute__((visibility("hidden")));
void Unk_120ce90_update() __attribute__((visibility("hidden")));
void Unk_120cea0_update() __attribute__((visibility("hidden")));
void Unk_120ceb0_update() __attribute__((visibility("hidden")));
void Unk_120cec0(void*) __attribute__((visibility("hidden")));
void Unk_120cf50_update() __attribute__((visibility("hidden")));
struct Unk_120cf60;
struct Unk_120cf60_arg1;
void Unk_120cf60_set(const Unk_120cf60*, Unk_120cf60_arg1*) __attribute__((visibility("hidden")));
struct Unk_120cf70;
struct Unk_120cf70_arg1;
void Unk_120cf70_set(const Unk_120cf70*, Unk_120cf70_arg1*) __attribute__((visibility("hidden")));
struct Unk_120cf80;
void Unk_120cf80_call(const Unk_120cf80*) __attribute__((visibility("hidden")));
void Unk_120cf90_update() __attribute__((visibility("hidden")));
struct Unk_120cfa0;
struct Unk_120cfa0_arg1;
void Unk_120cfa0_set(const Unk_120cfa0*, Unk_120cfa0_arg1*) __attribute__((visibility("hidden")));
struct Unk_120cfb0;
struct Unk_120cfb0_arg1;
void Unk_120cfb0_set(const Unk_120cfb0*, Unk_120cfb0_arg1*) __attribute__((visibility("hidden")));
void Unk_120cfc0(void*) __attribute__((visibility("hidden")));
void Unk_120d080_update() __attribute__((visibility("hidden")));
struct Unk_120d090;
struct Unk_120d090_arg1;
void Unk_120d090_set(const Unk_120d090*, Unk_120d090_arg1*) __attribute__((visibility("hidden")));
struct Unk_120d0a0;
struct Unk_120d0a0_arg1;
void Unk_120d0a0_set(const Unk_120d0a0*, Unk_120d0a0_arg1*) __attribute__((visibility("hidden")));
struct Unk_120d0b0;
void Unk_120d0b0_call(const Unk_120d0b0*) __attribute__((visibility("hidden")));
void Unk_120d0c0_update() __attribute__((visibility("hidden")));
struct Unk_120d0d0;
struct Unk_120d0d0_arg1;
void Unk_120d0d0_set(const Unk_120d0d0*, Unk_120d0d0_arg1*) __attribute__((visibility("hidden")));
struct Unk_120d0e0;
struct Unk_120d0e0_arg1;
void Unk_120d0e0_set(const Unk_120d0e0*, Unk_120d0e0_arg1*) __attribute__((visibility("hidden")));
struct Unk_120d0f0;
void Unk_120d0f0_call(const Unk_120d0f0*) __attribute__((visibility("hidden")));
void Unk_120d100_update() __attribute__((visibility("hidden")));
struct Unk_120d110;
struct Unk_120d110_arg1;
void Unk_120d110_set(const Unk_120d110*, Unk_120d110_arg1*) __attribute__((visibility("hidden")));
struct Unk_120d120;
struct Unk_120d120_arg1;
void Unk_120d120_set(const Unk_120d120*, Unk_120d120_arg1*) __attribute__((visibility("hidden")));
void Unk_120d130(void*) __attribute__((visibility("hidden")));
void Unk_120d1f0_update() __attribute__((visibility("hidden")));
struct Unk_120d200;
struct Unk_120d200_arg1;
void Unk_120d200_set(const Unk_120d200*, Unk_120d200_arg1*) __attribute__((visibility("hidden")));
struct Unk_120d210;
struct Unk_120d210_arg1;
void Unk_120d210_set(const Unk_120d210*, Unk_120d210_arg1*) __attribute__((visibility("hidden")));

// Holds `object` from now on.
template <class C, class D, class P, class M, class T>
inline void Unk_12067d0_Hold(Unk_c6e010_Callable& callable,
                             C call,
                             D dispose,
                             P copy,
                             M move,
                             T object) {
    callable.Unk_Dispose();
    ::new (static_cast<void*>(callable.field_20)) T(object);
    callable.field_0.field_0 = reinterpret_cast<void*>(call);
    callable.field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    callable.field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
    callable.field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
}

// 0x71012067d0: the session starts. With others in the camp it tells itself of the one it cooks
// with, or takes their ids when it's the host and is alone; then it sets what each step of its
// state calls.
void Unk_2423168::vf7() {
    Unk_241cb78* camp = Unk_FindCamp();
    Unk_12062d0_Peers& players = camp->field_90;
    if (static_cast<s32>(Unk_117a6c0(&Unk_FindCamp()->field_90)) >= 2) {
        bool host = false;
        if (Unk_10617a0(Unk_27d1048))
            host = true;
        else
            vf0(1, Unk_1061810(Unk_27d1048), 0);
        const Unk_117aaf0_Return ids = Unk_117aaf0(&players);
        const auto isPeer = [](u64 id) { return id != 0; };
        const bool others =
            std::count_if(std::begin(ids.field_0), std::end(ids.field_0), isPeer) != 0;
        if (others)
            vf0(1, *std::find_if(std::begin(ids.field_0), std::end(ids.field_0), isPeer), 0);
        if (!others && host) {
            Unk_2423168_Net::field_20 = Unk_117a9c0(&field_1d0);
            Unk_2423168_Net& net = *this;
            net.vf78_10();
        } else {
            for (s32 i = 0; i < 4; ++i)
                field_1d0.field_0[i] = Unk_12062d0_Peers::Peer();
        }
    }
    Unk_1211680(Unk_239a418_Ref2<Unk_239a418>(camp->field_3c0).m_ptr);
    Unk_12067d0_Hold(field_d0, &Unk_120ce40_call, &Unk_120ce50_update, &Unk_120ce60_set,
                     &Unk_120ce70_set, this);
    Unk_12067d0_Hold(field_150, &Unk_120ce80_get, &Unk_120ce90_update, &Unk_120cea0_update,
                     &Unk_120ceb0_update, Unk_1269010_Nothing());
    field_490.field_410[0] = reinterpret_cast<u64>(&players);
    field_490.field_450 = Unk_239a418_Ref<Unk_239a418>(camp->field_3c0);
    Unk_12067d0_Hold(field_490.field_390, &Unk_120cec0, &Unk_120cf50_update, &Unk_120cf60_set,
                     &Unk_120cf70_set, this);
    if (Unk_1179ee0_getField5a(reinterpret_cast<const Unk_1179ee0*>(Unk_117faf0(camp).m_ptr))) {
        field_490.field_0 = 7;
        field_490.field_100 = 1;
        Unk_12067d0_Hold(field_490.field_110, &Unk_120cf80_call, &Unk_120cf90_update,
                         &Unk_120cfa0_set, &Unk_120cfb0_set, this);
        Unk_12067d0_Hold(field_490.field_310, &Unk_120cfc0, &Unk_120d080_update, &Unk_120d090_set,
                         &Unk_120d0a0_set, this);
        field_490.field_44c = true;
    } else if (static_cast<s32>(Unk_117a6c0(&field_1d0)) >= 2) {
        field_490.field_0 = Unk_1206ea0(this) ? 6 : 7;
        field_490.field_100 = 2;
        Unk_12067d0_Hold(field_490.field_110, &Unk_120d0b0_call, &Unk_120d0c0_update,
                         &Unk_120d0d0_set, &Unk_120d0e0_set, this);
    } else {
        field_490.field_0 = 6;
        field_490.field_100 = 1;
        Unk_12067d0_Hold(field_490.field_110, &Unk_120d0f0_call, &Unk_120d100_update,
                         &Unk_120d110_set, &Unk_120d120_set, this);
        Unk_12067d0_Hold(field_490.field_310, &Unk_120d130, &Unk_120d1f0_update, &Unk_120d200_set,
                         &Unk_120d210_set, this);
    }
    const Unk_fefcb0_Weak<Unk_23b8fb8> listener = Unk_fefcb0_WeakOf<Unk_23b8fb8>(this);
    Unk_6aea40(Unk_24ba170, listener);
}
