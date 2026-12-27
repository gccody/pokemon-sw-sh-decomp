#pragma once
// The online battle's list of entries and what its states share (src/unsorted/Unk_f8dcf0.cpp,
// Unk_f8a590.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

template <typename T>
struct Unk_f8dcf0_Optional {
    Unk_f8dcf0_Optional& operator=(const T& value) {
        if (field_0) {
            field_8 = value;
        } else {
            new (&field_8) T(value);
            field_0 = true;
        }
        return *this;
    }
    bool field_0;
    T field_8;
};

struct Unk_ece430_Record;
struct Unk_ece430_Source;
void Unk_ece430(Unk_ece430_Record*, const Unk_ece430_Source*);
struct Unk_f8dcf0_Entry {
    u64 field_0[0x67];
};
struct Unk_f8dcf0_Record {
    explicit Unk_f8dcf0_Record(const Unk_f8dcf0_Entry& data) {
        Unk_ece430(reinterpret_cast<Unk_ece430_Record*>(this),
                   reinterpret_cast<const Unk_ece430_Source*>(&data));
    }
    u64 field_0[0x1d];
};

// Which entry is asked for.
struct Unk_f8dcf0_Id {
    u8 field_0[0x10];
};
struct Unk_f8dcf0_Key {
    Unk_f8dcf0_Key() : field_0(), field_10(0) {}
    Unk_f8dcf0_Id field_0;
    u8 field_10;
};
PKMN_SIZE_ASSERT(Unk_f8dcf0_Key, 0x11);
struct Unk_10c5830_Data {
    Unk_10c5830_Data() : field_0(0), field_19(false), field_1a(false) {}
    u64 field_0;
    Unk_f8dcf0_Key field_8;
    bool field_19;
    bool field_1a;
};
PKMN_OFFSET_ASSERT(Unk_10c5830_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10c5830_Data, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_10c5830_Data, field_1a, 0x1a);
bool Unk_10c5830(const Unk_10c5830_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);

class Unk_23ff690 : public Unk_239a418 {};
class Unk_23ff5e0 : public Unk_239a418 {
public:
    u8 _60[8];
    bool field_68;
    Unk_f8dcf0_Entry field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ff5e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ff5e0, field_70, 0x70);
class Unk_23ff530 : public Unk_239a418 {
public:
    // The handle of the Unk_23ff690.
    Unk_239a418_Ref<Unk_239a418> Unk_Handle() { return Unk_Cast<Unk_239a418>(field_80->vf2()); }
    u8 _60[0x20];
    Unk_239a418* field_80;
    Unk_f8dcf0_Optional<Unk_f8dcf0_Entry> field_88;
    Unk_f8dcf0_Id field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_3c8, 0x3c8);
class Unk_23fec78 : public Unk_239a418 {
public:
    u8 _60[0x19];
    Unk_f8dcf0_Key field_79;
};
PKMN_OFFSET_ASSERT(Unk_23fec78, field_79, 0x79);

// The app's data; its type getter is out of line (0x7100f60140).
class Unk_23ff000 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
    u8 _68[8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ff000, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ff000, field_70, 0x70);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_f68da0(void*, u32);
void Unk_f89e70(void*, u32);
void Unk_f89de0(void*, u32);
void Unk_f8ae10(void*, u32);
struct Unk_f67de0;
void Unk_f67de0_call(const Unk_f67de0*, u32);
struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
struct Unk_f6cdc0;
bool Unk_f6cdc0_call(const Unk_f6cdc0*);
void Unk_f6cc80(void*, u32, void*);
void Unk_f7e480(void*, u32, void*);
struct Unk_f76850_Self;
void Unk_f76850(Unk_f76850_Self*, void*);
struct Unk_138be50;
void Unk_138be50_set(Unk_138be50*);
struct Unk_24ba4e0_Data {
    u8 _0[0x210];
    Unk_239a418_Ref2<Unk_239a418> field_210;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_210, 0x210);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};
// An event with a record: the classes of the events differ only in their vtable.
struct Unk_f8dcf0_Event : Unk_23f66d8 {
    Unk_f8dcf0_Event(u64 allocator, const Unk_f8dcf0_Record& record)
        : Unk_23f66d8(allocator), field_10(record) {}
    Unk_f8dcf0_Record field_10;
};
struct Unk_23f7218 : Unk_f8dcf0_Event {
    using Unk_f8dcf0_Event::Unk_f8dcf0_Event;
    void vf0() override;
};
// What an event was sent with.
struct Unk_f8dcf0_Sent {
    explicit Unk_f8dcf0_Sent(Unk_23f66d8&& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), &event);
    }
    ~Unk_f8dcf0_Sent() { Unk_f9c860(this); }
    u64 field_0[0xd];
};

struct Unk_f8dcf0_Index {
    u8 _0[0x640];
    u32 field_640;
};
struct Unk_f8dcf0_State {
    Unk_f8dcf0_State(const Unk_f8dcf0_State& other) = default;
    ~Unk_f8dcf0_State() {}
    bool field_0;
    u32 field_4;
};
class Unk_f8dcf0_Self : public Unk_239a418 {
public:
    void Unk_SetState(u32 state) {
        field_1f8.field_4 = state;
        field_1f8.field_0 = true;
    }
    u8 _60[8];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x18];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x10];
    u8 field_a0[0x90];
    u8 field_130[0x30];
    Unk_6ce3d0_Callable field_160;
    Unk_f8dcf0_Index* field_1e0;
    u8 _1e8[0x8];
    void* field_1f0;
    Unk_f8dcf0_State field_1f8;
    u32 field_200;
    u64 field_208;
    void* field_210;
    void* field_218;
};
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_f8dcf0_Self, field_218, 0x218);

// What the callables keep.
struct Unk_f8dcf0_None {};
struct Unk_f8dcf0_Capture {
    Unk_f8dcf0_Self* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};

template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<T>(handle) : Unk_239a418_Ref<T>();
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_LockHandle<T>(handle.m_ptr);
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(const Unk_239a418_Ref<Unk_239a418>& handle) {
    return Unk_LockHandle<T>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr));
}
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
inline const Unk_f8dcf0_Capture Unk_Capture(Unk_f8dcf0_Self* self,
                                            const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_f8dcf0_Capture{self, handle};
}
extern template Unk_239a418_Ref<Unk_23ff530> Unk_Lock<Unk_23ff530>(Unk_239a418_Handle*);
extern template Unk_239a418_Ref<Unk_23ff5e0> Unk_Lock<Unk_23ff5e0>(Unk_239a418_Handle*);
extern template Unk_239a418_Ref<Unk_23fec78> Unk_Lock<Unk_23fec78>(Unk_239a418_Handle*);
extern template Unk_239a418_Ref<Unk_23ff690> Unk_Lock<Unk_23ff690>(Unk_239a418_Handle*);
