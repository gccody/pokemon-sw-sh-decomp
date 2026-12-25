// Scope: common
// What Unk_23cea48 (vtable 0x71023cea58) does each time it's updated (its vf8,
// src/unsorted/virtual/ Unk_b2d2a0.cpp): it waits until the manager Unk_27f0358 is free, for 25
// seconds at most, registers with it, starts the request and waits for its end. Placeholder names:
// rename once the classes are known.
#include <nn/os.h>
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

// A value that may be there: a flag, then the value.
template <class T>
class Unk_1050090_Optional {
public:
    Unk_1050090_Optional() : m_has(false) {}
    ~Unk_1050090_Optional() {
        if (m_has) {
            m_value.~T();
            m_has = false;
        }
    }

    bool m_has;
    union {
        T m_value;
    };
};
struct Unk_1050090_Pair {
    u32 field_0;
    u32 field_4;
};
struct Unk_1050090_Entry {
    u32 field_0;
    Unk_1050090_Optional<Unk_1050090_Pair> field_4;
};

// The request's settings (src/unsorted/net_request/Unk_1050090.cpp copies them as words): this
// one's has no entries.
struct Unk_1050090_Settings {
    Unk_1050090_Settings() : field_0(4), field_4(1), field_8(0xea7f), field_c(8) {}

    u32 field_0;
    u32 field_4;
    u16 field_8;
    u32 field_c;
    Unk_1050090_Optional<Unk_1050090_Entry> field_10[6];
    struct Last {
        Last() : field_0(false) {}

        bool field_0;
        u16 field_2;
    } field_88;
};
PKMN_OFFSET_ASSERT(Unk_1050090_Settings, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1050090_Settings, field_88, 0x88);

class Unk_1050090_Self;
bool Unk_10511f0(Unk_1050090_Self* self, const Unk_1050090_Settings& settings, const u64& arg);

struct Unk_240b460;
extern Unk_240b460* Unk_27f0358;
bool Unk_1050060(void* self);
void Unk_104ffc0(void* self);

// Unk_23cea48's second base (+0x78): what the manager tells its result.
class Unk_23cea48_78;

// What's registered with the manager: the object's handle, and that base.
struct Unk_1050000_Listener {
    Unk_1050000_Listener(const Unk_239a418_Ref<Unk_239a418_Handle>& handle,
                         Unk_23cea48_78* listener)
        : m_handle(handle.Get()), m_listener(listener) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    Unk_23cea48_78* m_listener;
};
void Unk_1050000(Unk_240b460* self, Unk_1050000_Listener listener);

class Unk_b2d2b0_Self : public Unk_239a418 {
public:
    Unk_1050000_Listener Unk_Listener() {
        return Unk_1050000_Listener(vf2(), reinterpret_cast<Unk_23cea48_78*>(&field_78));
    }

    u8 _60[0x78 - sizeof(Unk_239a418)];
    u64 field_78;
    u32 field_80;
    u32 field_84;
    s64 field_88;
    s64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b2d2b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b2d2b0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_b2d2b0_Self, field_90, 0x90);

// Returns whether it's done.
// 0x7100b2d2b0
bool Unk_b2d2b0(void* a0) {
    Unk_b2d2b0_Self* self = static_cast<Unk_b2d2b0_Self*>(a0);
    Unk_240b460* manager = Unk_27f0358;
    switch (self->field_84) {
        case 0:
            self->field_90 = Unk_b2a070_Now() - self->field_88;
            if (static_cast<f64>(self->field_90) / 1000000000.0 > 25.0) {
                self->field_84 = 4;
                return false;
            }
            if (Unk_1050060(Unk_27f0358))
                return false;
            Unk_1050000(manager, self->Unk_Listener());
            self->field_84 = 1;
            return false;
        case 1:
            if (Unk_10511f0(reinterpret_cast<Unk_1050090_Self*>(manager), Unk_1050090_Settings(),
                            0))
                self->field_84 = 2;
            return false;
        case 2:
            return false;
        case 3:
            self->field_80 = 0;
            self->field_84 = 5;
            return false;
        case 4:
            self->field_80 = 1;
            self->field_84 = 5;
            return false;
        case 5:
            Unk_104ffc0(manager);
            return true;
    }
    return false;
}
