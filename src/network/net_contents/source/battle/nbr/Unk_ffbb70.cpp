// Scope: common
//
// The start of a network session (vtable 0x7102406808). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// What the peer manager calls: an interface with one function (vtable 0x71023b8fb8).
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};

// What the framework object's two own channels call.
class Unk_24067f8_70 {
public:
    virtual void vf0();
};
class Unk_24067f8_78 {
public:
    virtual void vf0();
};

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle, T* ptr)
        : m_handle(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)), m_ptr(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};
PKMN_SIZE_ASSERT(Unk_fefcb0_Weak<Unk_23b8fb8>, 0x10);

// The channels of the framework object (Unk_ffc080.cpp): whom they call.
struct Unk_ffbb70_Channel {
    u8 _0[0x168];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_ffbb70_Channel, field_168, 0x168);

struct Unk_6ae890_Result {
    const u64* begin() const { return field_40; }
    const u64* end() const { return field_40 + field_48; }

    u8 _0[0x40];
    u64* field_40;  // the peers
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);

struct Unk_27fc0a8_Object {
    u8 _0[0xf0];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Object, field_f0, 0xf0);

// The sync data object of the framework, which makes the values it keeps in step.
struct Unk_ffbb70_Sync {
    u8 _0[0x30];
    u64 field_30;  // the next value's number
};
PKMN_OFFSET_ASSERT(Unk_ffbb70_Sync, field_30, 0x30);

using Unk_ffbb70_Value = Unk_239a418_Ref<Unk_239a418>;
using Unk_ffbb70_Framework = Unk_23b8128<struct Unk_1004940>;

extern u64 Unk_24ba170;
extern Unk_27fc0a8_Object* Unk_27fc0a8;

bool Unk_6ae810(u64 peers);
Unk_6ae890_Result* Unk_6ae890(void* peers);
void Unk_6aea40(u64 peers, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_6d7610(void* session, u64 peer);
struct Unk_ffc080_Params;
template <class T>
void Unk_11f2320(void* object, u16 seqNo, bool arg2);
Unk_ffbb70_Value Unk_1005a30(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1005fc0(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1006520(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1006a80(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1006fe0(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1007570(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1007af0(void* sync, u16 id, u64 arg2, bool arg3);
Unk_ffbb70_Value Unk_1008080(void* sync, u16 id, u64 arg2, bool arg3);

// The parameters of the framework object's instance (gen/Unk_1004940.cpp).
class Unk_10056e0_Data {
public:
    virtual ~Unk_10056e0_Data();
};
struct Unk_1004940 {
    using Data = Unk_10056e0_Data;
};

class Unk_24067f8 : public Unk_239a418,
                    public Unk_23b8fb8,
                    public Unk_23b8128_Listener,
                    public Unk_24067f8_70,
                    public Unk_24067f8_78 {
public:
    using Unk_239a418::vf2;

    void Unk_ffbb70();

    Unk_239a418_Allocator* field_80;
    Unk_239a418_Ref<Unk_ffbb70_Framework> field_88;
    u8 _90[0x11];
    bool field_a1;
    u64 field_a8;
    Unk_ffbb70_Value field_b0;
    Unk_ffbb70_Value field_b8;
    u8 _c0[0x58];
    Unk_ffbb70_Value field_118;
    u8 _120[0x8];
    Unk_ffbb70_Value field_128;
    u8 _130[0x10];
    Unk_ffbb70_Value field_140;
    u8 _148[0x8];
    Unk_ffbb70_Value field_150;
    u8 _158[0x8];
    Unk_ffbb70_Value field_160[8];
    u8 _1a0[0xc8];
    Unk_ffbb70_Value field_268;
    u8 _270[0x90];
    Unk_ffbb70_Value field_300;
    Unk_ffbb70_Value field_308[8];
    u8 _348[0x10];
    Unk_ffbb70_Value field_358;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_358, 0x358);

// A value of the framework's sync data object, with the next number.
template <Unk_ffbb70_Value (*Make)(void*, u16, u64, bool)>
inline Unk_ffbb70_Value Unk_ffbb70_Make(Unk_ffbb70_Framework* framework) {
    Unk_ffbb70_Sync* sync = reinterpret_cast<Unk_ffbb70_Sync*>(&framework->field_d0);
    return Make(sync, sync->field_30++, 0, false);
}

inline void Unk_ffbb70_AddPeer(Unk_ffbb70_Framework* framework, u64 peer) {
    Unk_6d7610(framework->field_2a0.m_ptr, peer);
}
// A reference to the object's handle for a weak reference (as Unk_239a418_HoldHandle).
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_ffbb70_HoldHandle(const Unk_239a418* object) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(object->m_handle);
    return Unk_239a418_Ref<Unk_239a418_Handle>(handle.m_ptr);
}
inline void Unk_ffbb70_SetListener(Unk_ffbb70_Framework* framework,
                                   Unk_23b8128_Listener* listener) {
    framework->field_2c0 = listener;
}

// 0x7100ffbb70
void Unk_24067f8::Unk_ffbb70() {
    u64 peers = Unk_24ba170;
    field_a1 = Unk_6ae810(peers);
    field_a8 = Unk_27fc0a8->field_f0;
    field_88 = Unk_239a418_Ref<Unk_ffbb70_Framework>(
        Unk_New().Create<Unk_ffbb70_Framework>(field_80, field_80, u8(20)));
    const Unk_6ae890_Result* list = Unk_6ae890(reinterpret_cast<void*>(peers));
    for (const u64& peer : *list)
        Unk_ffbb70_AddPeer(field_88.m_ptr, peer);
    field_b0 = Unk_ffbb70_Make<Unk_1005a30>(field_88.m_ptr);
    field_b8 = Unk_ffbb70_Make<Unk_1005fc0>(field_88.m_ptr);
    field_118 = Unk_ffbb70_Make<Unk_1006520>(field_88.m_ptr);
    field_140 = Unk_ffbb70_Make<Unk_1006a80>(field_88.m_ptr);
    field_150 = Unk_ffbb70_Make<Unk_1006520>(field_88.m_ptr);
    field_268 = Unk_ffbb70_Make<Unk_1006a80>(field_88.m_ptr);
    field_300 = Unk_ffbb70_Make<Unk_1006fe0>(field_88.m_ptr);
    field_358 = Unk_ffbb70_Make<Unk_1007570>(field_88.m_ptr);
    field_128 = Unk_ffbb70_Make<Unk_1007af0>(field_88.m_ptr);
    for (s32 i = 0; i < 8; ++i) {
        field_160[i] = Unk_ffbb70_Make<Unk_1008080>(field_88.m_ptr);
        field_308[i] = Unk_ffbb70_Make<Unk_1006a80>(field_88.m_ptr);
    }
    Unk_11f2320<Unk_ffc080_Params>(field_88.m_ptr, 0, true);
    Unk_ffbb70_SetListener(field_88.m_ptr, this);
    if (field_88.m_ptr->field_2a8.m_ptr)
        reinterpret_cast<Unk_ffbb70_Channel*>(field_88.m_ptr->field_2a8.m_ptr)->field_168 =
            static_cast<Unk_24067f8_70*>(this);
    if (field_88.m_ptr->field_2b0.m_ptr)
        reinterpret_cast<Unk_ffbb70_Channel*>(field_88.m_ptr->field_2b0.m_ptr)->field_168 =
            static_cast<Unk_24067f8_78*>(this);
    if (u64 manager = Unk_24ba170) {
        Unk_fefcb0_Weak<Unk_23b8fb8> listener(Unk_ffbb70_HoldHandle(this), this);
        Unk_6aea40(manager, listener);
    }
}
