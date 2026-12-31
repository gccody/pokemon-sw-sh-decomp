// Scope: common
// The view of the communication notices (Unk_23f3728): takes in the stamps that come, shows four at
// most for a time, and what it says of the connection. Placeholder
// names: rename once the classes are known.
#include <array>
#include <utility>

#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_e71d80.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

const Unk_239a418_Type* Unk_c3b970();
struct Unk_1377d50;
struct Unk_1377d60;
bool Unk_1377d50_check(const Unk_1377d50* self);
bool Unk_1377d60_check(const Unk_1377d60* self);
bool Unk_ffa660(void* a0);

class Unk_e71470_System : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_c3b970(); }

    bool Unk_IsOn() const { return Unk_1377d50_check(reinterpret_cast<const Unk_1377d50*>(this)); }
    bool Unk_IsWaiting() const {
        return Unk_1377d60_check(reinterpret_cast<const Unk_1377d60*>(this));
    }
};

// The requests that wait (0x7100e71830 is Unk_60cb50's instance).
struct Unk_e71470_Requests {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
    void* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e71470_Requests, field_78, 0x78);
Unk_e71470_Requests* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

struct Unk_24ba668_Data_b8 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
};
struct Unk_24ba668_Data {
    u8 _0[0xb8];
    Unk_24ba668_Data_b8* field_b8;
    void* field_c0;
};
extern Unk_24ba668_Data* Unk_24ba668;

struct Unk_24ba4e0_Self {
    u8 _0[0x1d0];
    Unk_239a418* field_1d0;
};
extern Unk_24ba4e0_Self* Unk_24ba4e0;

// A stamp that came (src/unsorted/stamps/Unk_f17ad0.h's notice), and how long it's shown.
struct Unk_e70f10_Notice {
    bool Unk_IsSet() const { return field_4 != -1; }
    void Unk_Clear() {
        field_0 = false;
        field_4 = -1;
        field_8 = -1;
        field_44 = false;
    }

    bool field_0;  // whether it's new
    s32 field_4;   // what it is, -1 for none
    s32 field_8;   // the frames it stays
    bool field_c;
    bool field_d;
    u16 field_e[13];
    Unk_f2a0d0_Look field_28;
    bool field_44;
    u8 field_45;
    u8 field_46;
};
PKMN_SIZE_ASSERT(Unk_e70f10_Notice, 0x48);
PKMN_OFFSET_ASSERT(Unk_e70f10_Notice, field_44, 0x44);

struct Unk_24ba708_Data {
    u8 _0[0xbc];
    Unk_e70f10_Notice field_bc;
    u8 _104[0x11a1c];
    bool field_11b20;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data, field_11b20, 0x11b20);
extern Unk_24ba708_Data* Unk_24ba708;

// The notices that are shown, the oldest first.
struct Unk_e70f10_Notices {
    // Adds one at the end, in the place of the oldest when there's no room. Whether there was.
    bool Unk_Add(Unk_e70f10_Notice notice) {
        int index;
        bool room;
        if (field_0[3].Unk_IsSet()) {
            for (int i = 0; i < 3; ++i) {
                field_0[i] = field_0[i + 1];
                field_0[i].field_0 = false;
            }
            index = 3;
            room = false;
        } else {
            for (index = 0; index < 3; ++index)
                if (!field_0[index].Unk_IsSet())
                    break;
            room = true;
        }
        Unk_e70f10_Notice& slot = field_0[index];
        slot = notice;
        slot.field_8 = 1800;
        slot.field_0 = true;
        return room;
    }
    bool Unk_IsOver() const { return field_0[0].field_8 == 0; }
    void Unk_Tick() {
        for (int i = 0; i < 4; ++i)
            if (field_0[i].Unk_IsSet())
                --field_0[i].field_8;
    }
    // Drops the oldest: the others move up, and the last one's place is cleared.
    void Unk_Drop() {
        for (int i = 0; i < 3; ++i)
            if (field_0[i + 1].Unk_IsSet())
                field_0[i] = field_0[i + 1];
        for (int i = 3; i >= 0; --i) {
            if (field_0[i].Unk_IsSet()) {
                field_0[i].Unk_Clear();
                break;
            }
        }
    }
    u32 Unk_Count() const {
        u32 count = 0;
        for (int i = 0; i < 4; ++i)
            if (field_0[i].Unk_IsSet())
                ++count;
        return count;
    }
    void Unk_SetShown() {
        for (int i = 0; i < 4; ++i)
            if (field_0[i].Unk_IsSet())
                field_0[i].field_0 = false;
    }

    std::array<Unk_e70f10_Notice, 4> field_0;
};

struct Unk_e70f10_Self {
    u8 _0[0x18];
    s32 field_18;
    Unk_23f3728* field_20;
    Unk_e70f10_Notices field_28;
    u32 field_148;
    u32 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_e70f10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e70f10_Self, field_14c, 0x14c);

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// Whether no request waits.
inline bool Unk_IsIdle() {
    if (Unk_24ba668 != nullptr) {
        if (Unk_24ba668->field_b8->field_58.m_ptr != nullptr) {
            Unk_239a418_Ref<Unk_239a418_Handle> handle(
                std::move(Unk_239a418_Ref<Unk_239a418_Handle>(Unk_24ba668->field_b8->field_58)));
            if (handle.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
                const Unk_e71470_Requests* requests = Unk_e71830(handle);
                if (requests != nullptr)
                    return !(requests->field_60 != nullptr || requests->field_68 != nullptr ||
                             requests->field_70 != nullptr || requests->field_78 != nullptr);
            }
        }
    }
    return true;
}

struct Unk_e6fe80;
struct Unk_e6fe90;
void Unk_e6fd00(void* parts, void* notices);
void Unk_e6fe80_call(const Unk_e6fe80* parts);
bool Unk_e6fe90_call(const Unk_e6fe90* parts);
struct Unk_14ba820_Icon;
void Unk_14bacd0(Unk_14ba820_Icon* icon);
bool Unk_105c390(u64 self);
extern bool Unk_27e0486;

void Unk_e71470(Unk_e70f10_Self* self);

inline void Unk_UpdateIcons(Unk_23f3690* parts) {
    for (int i = 0; i < 4; ++i) {
        u8* part = reinterpret_cast<u8*>(parts->field_18[i].get());
        Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(part + 0x40));
        Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(part + 0x410));
    }
}

// Shows the notices, and moves on by a frame.
// 0x7100e70f10
void Unk_e70f10(Unk_e70f10_Self* self, u64) {
    switch (self->field_148) {
        case 0:
            if (self->field_18 != 0) {
                --self->field_18;
            } else {
                self->field_18 = 150;
                if (Unk_24ba708->field_11b20) {
                    Unk_24ba708->field_11b20 = false;
                    if (self->field_28.Unk_Add(Unk_24ba708->field_bc)) {
                        self->field_148 = 3;
                    } else {
                        self->field_148 = 1;
                        self->field_20->Unk_e72560(true);
                    }
                }
            }
            self->field_28.Unk_Tick();
            if (self->field_28.Unk_IsOver()) {
                self->field_28.Unk_Drop();
                if (self->field_148 == 0)
                    self->field_148 = 1;
            }
            break;
        case 1: {
            if (self->field_28.Unk_Count() == 3 && self->field_20->field_5f0)
                self->field_20->Unk_e72560(false);
            Unk_e6fe80_call(reinterpret_cast<const Unk_e6fe80*>(self->field_20->field_5d0.get()));
            self->field_148 = 2;
            break;
        }
        case 2:
            if (Unk_e6fe90_call(
                    reinterpret_cast<const Unk_e6fe90*>(self->field_20->field_5d0.get())))
                self->field_148 = 3;
            break;
        case 3:
            Unk_e6fd00(self->field_20->field_5d0.get(), &self->field_28);
            self->field_28.Unk_SetShown();
            self->field_148 = 0;
            break;
    }
    Unk_UpdateIcons(self->field_20->field_5d0.get());
    Unk_e71470(self);
    const bool value = Unk_105c390(reinterpret_cast<u64>(Unk_24ba668));
    if (Unk_27e0486 != value) {
        Unk_27e0486 = value;
        self->field_20->Unk_e72240(value);
    }
}

// Which of the connection's states the view shows.
// 0x7100e71470
void Unk_e71470(Unk_e70f10_Self* self) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(std::move(Unk_24ba4e0->field_1d0->vf2()));
    if (!Unk_IsAlive(handle))
        return;
    Unk_239a418_Ref<Unk_e71470_System> system = Unk_LockHandle<Unk_e71470_System>(handle.m_ptr);
    void* state = Unk_24ba668->field_c0;
    switch (self->field_14c) {
        case 0:
            if (system.m_ptr->Unk_IsWaiting() && Unk_IsIdle() && self->field_20->Unk_e724c0()) {
                self->field_14c = 3;
            } else if (Unk_ffa660(state) && self->field_20->Unk_e724c0()) {
                self->field_20->Unk_e72370(0);
                self->field_14c = 1;
            }
            break;
        case 1:
            if (!Unk_ffa660(state) && self->field_20->Unk_e724c0()) {
                self->field_20->Unk_e72370(1);
                self->field_14c = 2;
            } else if (system.m_ptr->Unk_IsWaiting() && !Unk_ffa660(state) && Unk_IsIdle() &&
                       self->field_20->Unk_e724c0()) {
                self->field_20->Unk_e72370(1);
                self->field_14c = 3;
            }
            break;
        case 2:
            if (self->field_20->Unk_e724c0())
                self->field_14c = 0;
            break;
        case 3:
            if (self->field_20->Unk_e724c0()) {
                self->field_20->Unk_e72370(2);
                self->field_14c = 4;
            }
            break;
        case 4:
            if (!system.m_ptr->Unk_IsOn() && !system.m_ptr->Unk_IsWaiting() &&
                self->field_20->Unk_e724c0()) {
                self->field_20->Unk_e72370(3);
                self->field_14c = 5;
            }
            break;
        case 5:
            if (self->field_20->Unk_e724c0())
                self->field_14c = 0;
            break;
    }
}
