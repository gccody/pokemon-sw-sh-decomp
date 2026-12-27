// Scope: common
//
// The steps of the rental teams' state that shows a team: it says that the team was taken, sends
// that to the server if there is one, and goes when the player leaves. Placeholder names: rename
// once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_6ce3d0.h"
#include "unsorted/rental_team/Unk_132f140_Messages.h"
#include "unsorted/rental_team/Unk_24307f8.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_1100840_Timer;
struct Unk_13a11f0;
struct Unk_ebccd0_Self;
class Unk_2430578 : public Unk_239a418 {};
void Unk_132cb20(void*);
void Unk_132d490(void*);
void Unk_1338fa0(void*);
void Unk_133bea0(void* view, u64 buttons);
void Unk_1100840(void* timer, u64 milliseconds);
bool Unk_1100870(const Unk_1100840_Timer*);
bool Unk_1329790(void*);
bool Unk_13764c0(u32 index, u64 entry);
bool Unk_13a11f0_check(const Unk_13a11f0*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);

#pragma GCC visibility push(hidden)
struct Unk_13394f0;
struct Unk_13394f0_arg1;
struct Unk_1339500;
struct Unk_1339500_arg1;
struct Unk_1339650;
struct Unk_1339650_arg1;
struct Unk_1339660;
struct Unk_1339660_arg1;
void Unk_1339450(void*, void*);
void Unk_13394e0_update();
void Unk_13394f0_set(const Unk_13394f0*, Unk_13394f0_arg1*);
void Unk_1339500_set(const Unk_1339500*, Unk_1339500_arg1*);
void Unk_1339510_update();
void Unk_1339520_update();
void Unk_1339530_update();
void Unk_1339540_update();
void Unk_1339550_update();
void Unk_1339560_update();
void Unk_1339570_update();
void Unk_1339580_update();
void Unk_1339590_update();
void Unk_13395a0_update();
void Unk_13395b0_update();
void Unk_13395c0_update();
void Unk_13395d0(void*);
void Unk_1339640_update();
void Unk_1339650_set(const Unk_1339650*, Unk_1339650_arg1*);
void Unk_1339660_set(const Unk_1339660*, Unk_1339660_arg1*);
void Unk_1339670_update();
void Unk_1339680_update();
void Unk_1339690_update();
void Unk_13396a0_update();
#pragma GCC visibility pop

// Counts turns down.
class Unk_13a10f0 {
public:
    explicit Unk_13a10f0(u32 field_0);
    ~Unk_13a10f0();
    void Unk_13a1150();

    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_13a10f0, 0xc);

struct Unk_23f66d8 {
    Unk_23f66d8(u64 allocator);
    virtual void vf0();

    u64 field_8;
};
// What is sent: an entry.
struct Unk_13388b0_Event : Unk_23f66d8 {
    Unk_13388b0_Event(u64 allocator, const Unk_24307f8_Entry& entry)
        : Unk_23f66d8(allocator), field_10(entry) {}

    Unk_24307f8_Entry field_10;
};
PKMN_SIZE_ASSERT(Unk_13388b0_Event, 0x890);
PKMN_OFFSET_ASSERT(Unk_13388b0_Event, field_10, 0x10);
struct Unk_23f7328 : Unk_13388b0_Event {
    using Unk_13388b0_Event::Unk_13388b0_Event;
    void vf0() override;
};
struct Unk_13388b0_Sent {
    explicit Unk_13388b0_Sent(Unk_23f66d8&& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), &event);
    }
    ~Unk_13388b0_Sent() { Unk_f9c860(this); }

    u64 field_0[0xd];
};

struct Unk_13388b0_View {
    u8 _0[0x5f8];
    bool field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_13388b0_View, field_5f8, 0x5f8);

struct Unk_13388b0_State {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68];
    bool field_78;
    u32 field_7c;
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    u8 _a0[0x8];
    Unk_13388b0_View* field_a8;
    Unk_132f140_Messages field_b0;
    void* field_2d0;
    std::unique_ptr<Unk_13a10f0, Unk_23f4660_Deleter> field_2d8;
    u64 field_2f8[2];  // the time since the message
};
PKMN_OFFSET_ASSERT(Unk_13388b0_State, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13388b0_State, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13388b0_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13388b0_State, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13388b0_State, field_2f8, 0x2f8);

// 0x71013388b0
bool Unk_13388b0(void* a0) {
    Unk_13388b0_State* self = static_cast<Unk_13388b0_State*>(a0);
    Unk_132cb20(&self->field_b0);
    if (self->field_a8->field_5f8) {
        self->field_7c = 0;
        self->field_78 = true;
    }
    switch (self->field_80) {
        case 0:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7790(self->field_2d0)) {
                if (Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetSlot().Unk_Has()) {
                    Unk_133bea0(self->field_a8, 0x1000000000000);
                    self->field_80 = 2;
                } else {
                    Unk_133bea0(self->field_a8, 0x2000000000000);
                    self->field_80 = 1;
                }
            }
            break;
        case 1:
            Unk_1338fa0(self);
            break;
        case 2:
            if (self->field_a8->field_5f8) {
                if (Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetSlot().Unk_Has()) {
                    self->field_b0.Unk_Ask(
                        0x5bc318fa6f751356,
                        Unk_add740_Callable::Unk_Of(self, Unk_1339450, Unk_13394e0_update,
                                                    Unk_13394f0_set, Unk_1339500_set),
                        Unk_add740_Callable(Unk_1339510_update, Unk_1339520_update,
                                            Unk_1339530_update, Unk_1339540_update));
                    self->field_80 = 6;
                }
            }
            break;
        case 3:
            if (self->field_2d8 == nullptr) {
                Unk_24307f8_Value index =
                    Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetField80();
                Unk_24307f8_Slot entry =
                    Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetSlot();
                if (index.m_set && entry.m_set)
                    Unk_13764c0(index.m_value, reinterpret_cast<u64>(&entry.m_entry));
                self->field_2d8 = Unk_2771620_MakeUnique<Unk_13a10f0>(self->field_8, 1);
                Unk_Show_132d450(&self->field_b0, 0x5bbf9cfa6f720acb,
                                 Unk_add740_Callable(Unk_1339550_update, Unk_1339560_update,
                                                     Unk_1339570_update, Unk_1339580_update),
                                 Unk_add740_Callable(Unk_1339590_update, Unk_13395a0_update,
                                                     Unk_13395b0_update, Unk_13395c0_update));
                Unk_1100840(self->field_2f8, 3000);
            }
            self->field_2d8->Unk_13a1150();
            if (Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_2d8.get()))) {
                Unk_24307f8_Slot entry =
                    Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetSlot();
                if (entry.m_set) {
                    Unk_13388b0_Sent sent(
                        Unk_23f7328(reinterpret_cast<u64>(self->field_8), entry.m_entry));
                    Unk_ebcfb0(&sent);
                }
                self->field_80 = 4;
            }
            break;
        case 4:
            if (Unk_1100870(reinterpret_cast<const Unk_1100840_Timer*>(self->field_2f8))) {
                Unk_132d490(&self->field_b0);
                self->field_80 = 5;
            }
            break;
        case 5:
            self->field_b0.Unk_Show(0x5bbf9bfa6f720918, self, Unk_13395d0, Unk_1339640_update,
                                    Unk_1339650_set, Unk_1339660_set, Unk_1339670_update,
                                    Unk_1339680_update, Unk_1339690_update, Unk_13396a0_update);
            self->field_80 = 6;
            break;
        case 8:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7830(self->field_2d0))
                self->field_80 = 9;
            break;
        case 9:
            return true;
    }
    return false;
}
