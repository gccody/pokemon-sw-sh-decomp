// Scope: common
// Unk_240aea8 (vtable 0x710240aeb8), a gflib3 object that watches the network session's connection:
// once a second it asks for the last value measured, and when that hasn't changed for six seconds
// it tries to synchronise with the others, and gives the session up if that fails. Its update is
// its key function: its vtables, destructors and thunks come out here. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include <cstring>

#include <pia/common/Unk_165e060.h>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

// The network library's clock, in milliseconds (0x71015b8d60).
struct Unk_1047950_Local38 {
    Unk_1047950_Local38(const Unk_1047950_Local38& other);

    s64 field_0;
    u8 _8[0x8];
};
Unk_1047950_Local38 Unk_15b8d60();

bool Unk_10835c0(u32 timeout,
                 const Unk_b16c90_Callable<void(bool)>& done,
                 const Unk_b16c90_Callable<void()>& failed);

// Whether the network's object is through with the session, and what gives it up.
struct Unk_104dbb0;
bool Unk_104dbb0_check(const Unk_104dbb0* self);
extern void* Unk_24ba598;
void Unk_104c020(u64 self);
extern u64 Unk_24ba150;

// What it's updated through (at +0x60).
class Unk_240af60 {
public:
    virtual void vf0() = 0;

protected:
    ~Unk_240af60() {}
};

// claims Unk_240aea8
class Unk_240aea8 : public Unk_239a418, public Unk_240af60 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_240aea8();
    ~Unk_240aea8() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf0() override;

    u32 Unk_1047cf0();
    bool Unk_Measure();

    // 0 when it isn't started, 1 while it watches, 2 while it waits for the others, 3 when the
    // session is given up.
    u32 field_68;
    // The last value measured, when it was asked for, and since when it's the same.
    u32 field_6c;
    s64 field_70;
    s64 field_78;
    // The station it's measured for.
    u64 field_80;
};
PKMN_SIZE_ASSERT(Unk_240aea8, 0x88);
PKMN_OFFSET_ASSERT(Unk_240aea8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240aea8, field_80, 0x80);

// 0x7101047720
Unk_240aea8::Unk_240aea8() : field_68(0), field_6c(0), field_70(0), field_78(0), field_80(0) {}

// The callables' functions: what they do, and what disposes of, copies and moves what they store.
void Unk_1047ee0(void* storage, void* ok) __attribute__((visibility("hidden")));
struct Unk_1047f40;
void Unk_1047f40_call(Unk_1047f40* storage) __attribute__((visibility("hidden")));
struct Unk_1047f80;
struct Unk_1047f80_arg1;
void Unk_1047f80_call(const Unk_1047f80* from, Unk_1047f80_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_1047fb0;
struct Unk_1047fb0_arg1;
void Unk_1047fb0_call(const Unk_1047fb0* from, Unk_1047fb0_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_1047fe0(void* storage) __attribute__((visibility("hidden")));
struct Unk_1048030;
void Unk_1048030_call(Unk_1048030* storage) __attribute__((visibility("hidden")));
struct Unk_1048070;
struct Unk_1048070_arg1;
void Unk_1048070_call(const Unk_1048070* from, Unk_1048070_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_10480a0;
struct Unk_10480a0_arg1;
void Unk_10480a0_call(const Unk_10480a0* from, Unk_10480a0_arg1* to)
    __attribute__((visibility("hidden")));

// Asks for the value once a second. Whether it's the same for six seconds (the wait starts over).
inline bool Unk_240aea8::Unk_Measure() {
    Unk_1047950_Local38 now = Unk_15b8d60();
    if (now.field_0 - field_70 >= 1000) {
        field_70 = now.field_0;
        u32 value = Unk_1047cf0();
        if (field_6c != value) {
            field_6c = value;
            field_78 = now.field_0;
        }
    }
    if (now.field_0 - field_78 < 6000)
        return false;
    field_78 = now.field_0;
    return true;
}

// 0x7101047a10
void Unk_240aea8::vf0() {
    if (Unk_24ba598 != nullptr && Unk_104dbb0_check(static_cast<const Unk_104dbb0*>(Unk_24ba598)))
        field_68 = 3;
    switch (field_68) {
        case 1:
            if (Unk_Measure()) {
                Unk_239a418_Ref<Unk_239a418_Handle> handle(m_handle);
                bool ok = Unk_10835c0(
                    1000,
                    Unk_b16c90_Callable<void(bool)>(Unk_b2a070_Capture<Unk_240aea8>{this, handle},
                                                    Unk_1047ee0, Unk_1047f40_call, Unk_1047f80_call,
                                                    Unk_1047fb0_call),
                    Unk_b16c90_Callable<void()>(Unk_b2a070_Capture<Unk_240aea8>{this, handle},
                                                Unk_1047fe0, Unk_1048030_call, Unk_1048070_call,
                                                Unk_10480a0_call));
                if (ok) {
                    field_68 = 2;
                } else {
                    field_68 = 3;
                    if (Unk_24ba150 != 0)
                        Unk_104c020(Unk_24ba150);
                }
            }
            break;
        case 2:
            Unk_Measure();
            break;
    }
}

// The network library's stations, and what it measures of the session.
struct Unk_174de50;
struct Unk_174e340;
struct Unk_27fc2d8_Data;
extern Unk_27fc2d8_Data* Unk_27fc2d8;
class Unk_1047cf0_Stations {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7(u64 station);
};
struct Unk_1047cf0_Data {
    struct Entry {
        u32 field_0;
        u8 _4[0x8];
        u8 field_c : 1;
        u8 _d[0x13];
    };

    const Entry& At(int i) const { return field_d10[i]; }

    u8 _0[0xd10];
    Entry field_d10[2];
    u8 _d50[0x3b8];
};
PKMN_SIZE_ASSERT(Unk_1047cf0_Data, 0x1108);
struct Unk_1047cf0_Monitor {
    const Unk_1047cf0_Data& Get() const { return field_20; }

    u8 _0[0x20];
    Unk_1047cf0_Data field_20;
};
PKMN_OFFSET_ASSERT(Unk_1047cf0_Monitor, field_20, 0x20);
Unk_1047cf0_Stations* Unk_174de50_get(const Unk_174de50* self);
Unk_1047cf0_Monitor* Unk_174e340_get(const Unk_174e340* self);
nn::pia::Unk_165e060 Unk_174ebf0(void* self);

// The value measured, the last one if there's no new one.
// 0x7101047cf0
u32 Unk_240aea8::Unk_1047cf0() {
    if (field_80 == 0)
        return field_6c;
    Unk_27fc2d8_Data* pia = Unk_27fc2d8;
    if (pia == nullptr)
        return field_6c;
    Unk_1047cf0_Stations* stations = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(pia));
    if (stations == nullptr || stations->vf7(field_80) == nullptr)
        return field_6c;
    Unk_1047cf0_Monitor* monitor = Unk_174e340_get(reinterpret_cast<const Unk_174e340*>(pia));
    if (monitor == nullptr)
        return field_6c;
    if (Unk_1047cf0_Monitor* current = Unk_174e340_get(reinterpret_cast<const Unk_174e340*>(pia)))
        Unk_174ebf0(current);
    Unk_1047cf0_Data data = monitor->Get();
    for (int i = 0; i < 2; ++i) {
        if (data.At(i).field_c)
            return data.At(i).field_0;
    }
    return field_6c;
}
