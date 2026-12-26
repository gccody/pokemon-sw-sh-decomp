// Scope: common
// Sends the message about the battle that was set up: one of eight classes that differ in their
// vtable, by the kind of the setup, whether its owner's flag is set and, with ranks, by what the
// table says of the player's. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_23a2b20.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

struct Unk_ab6c70_Info;
struct Unk_8e0670_Owner;
u8 Unk_8e0ae0(Unk_8e0670_Owner* self);
struct Unk_ac1b10_Table;
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
struct Unk_ac1db0;
bool Unk_ac1db0_check(const Unk_ac1db0* self, u32 value);

// The battle setups' base and the three kinds of them.
class Unk_23c8808 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ab8fb0
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8() = 0;  // the kind
};
class Unk_23c8928 : public Unk_23c8808 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
        return &type;
    }
};
class Unk_23c8a48 : public Unk_23c8808 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
        return &type;
    }
};
class Unk_23c8b68 : public Unk_23c8808 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
        return &type;
    }
};

struct Unk_abc650;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcbd0(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcc20(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcc70(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abccc0(const Unk_abc650* self);
struct Unk_ab95a0;
Unk_239a418_Ref<Unk_239a418> Unk_ab95a0_get(const Unk_ab95a0* self);
struct Unk_ab9ea0;
const u8* Unk_ab9ea0_get(const Unk_ab9ea0* self);
struct Unk_abaf70;
const Unk_ac1b10_Table* Unk_abaf70_getField1910(const Unk_abaf70* self);
struct Unk_abaf80;
const Unk_ac1b10_Table* Unk_abaf80_getField1918(const Unk_abaf80* self);
struct Unk_abb7d0;
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);
Unk_23a2b20 Unk_abade0(void* self);

// A number that may be there.
struct Unk_ab6c70_Number {
    Unk_ab6c70_Number() : field_0(false), field_4(0) {}
    Unk_ab6c70_Number(bool has, u32 value) : field_0(has), field_4(value) {}

    u64 Bits() const { return static_cast<u64>(field_4) << 32 | field_0; }

    bool field_0;
    u32 field_4;
};

// What a setup was made from (+0x70), if it was.
struct Unk_ab6c70_Season {
    u32 field_0;
    u32 field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
struct Unk_ab6c70_Setup {
    u8 _0[0x70];
    bool field_70;
    Unk_ab6c70_Season field_78;
};
PKMN_OFFSET_ASSERT(Unk_ab6c70_Setup, field_78, 0x78);

void Unk_ec9830(void* self, void* info, u64 season, u64 rank);
struct Unk_ab6c70_Record {
    Unk_ab6c70_Record(const u8* info, Unk_ab6c70_Number season, Unk_ab6c70_Number rank) {
        Unk_ec9830(this, const_cast<u8*>(info), season.Bits(), rank.Bits());
    }
    u64 field_0[0x17];
};
PKMN_SIZE_ASSERT(Unk_ab6c70_Record, 0xb8);

// The messages: a head with the allocator, then the record.
struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};
struct Unk_ab6c70_Event : Unk_23f66d8 {
    Unk_ab6c70_Event(u64 allocator, const Unk_ab6c70_Record& record)
        : Unk_23f66d8(allocator), field_10(record) {}
    Unk_ab6c70_Record field_10;
};
struct Unk_23f74a8 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f73b8 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f7478 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f7388 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f7418 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f73e8 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f7358 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
struct Unk_23f7448 : Unk_ab6c70_Event {
    using Unk_ab6c70_Event::Unk_ab6c70_Event;
    void vf0() override;
};
// What an event was sent with.
struct Unk_ab6c70_Sent {
    explicit Unk_ab6c70_Sent(Unk_23f66d8&& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), &event);
    }
    ~Unk_ab6c70_Sent() { Unk_f9c860(this); }
    void Post() { Unk_ebcfb0(this); }

    u64 field_0[0xd];
};
static inline void Unk_ab6c70_Send(Unk_23f66d8&& event) {
    Unk_ab6c70_Sent sent(static_cast<Unk_23f66d8&&>(event));
    Unk_ebcfb0(&sent);
}

struct Unk_ab6c70_Self {
    u8 _0[8];
    u64 field_8;
    u8 _10[0x88];
    Unk_abc650* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ab6c70_Self, field_98, 0x98);

static inline Unk_ab6c70_Number Unk_ab6c70_SeasonOf(const Unk_ab6c70_Season& season) {
    return Unk_ab6c70_Number(season.field_0 == 2, season.field_4);
}

// 0x7100ab6c70
void Unk_ab6c70(void* a0) {
    Unk_ab6c70_Self* self = static_cast<Unk_ab6c70_Self*>(a0);
    if (self->field_98 == nullptr)
        return;
    Unk_23c8808* object = Unk_b2a070_As<Unk_23c8808>(Unk_abccc0(self->field_98).Get());
    if (object == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> owner =
        Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(object));
    if (owner.Get() == nullptr)
        return;
    const u8* info = Unk_ab9ea0_get(reinterpret_cast<const Unk_ab9ea0*>(object));
    if (info == nullptr)
        return;
    const u8 flag = Unk_8e0ae0(reinterpret_cast<Unk_8e0670_Owner*>(owner.Get()));
    switch (object->vf8()) {
        case 1: {
            Unk_23c8928* object = Unk_b2a070_As<Unk_23c8928>(Unk_abcbd0(self->field_98).Get());
            if (object == nullptr)
                return;
            const Unk_ab6c70_Setup* setup = reinterpret_cast<const Unk_ab6c70_Setup*>(object);
            if (!setup->field_70)
                return;
            const Unk_ab6c70_Season season = setup->field_78;
            const Unk_ab6c70_Record record(info, Unk_ab6c70_SeasonOf(season), {});
            switch (flag) {
                case 0:
                    Unk_ab6c70_Sent(Unk_23f73b8(self->field_8, record)).Post();
                    break;
                case 1:
                    Unk_ab6c70_Sent(Unk_23f7388(self->field_8, record)).Post();
                    break;
            }
            break;
        }
        case 2: {
            Unk_23c8a48* object = Unk_b2a070_As<Unk_23c8a48>(Unk_abcc20(self->field_98).Get());
            if (object == nullptr)
                return;
            const Unk_ab6c70_Setup* setup = reinterpret_cast<const Unk_ab6c70_Setup*>(object);
            if (!setup->field_70)
                return;
            const Unk_ab6c70_Season season = setup->field_78;
            switch (flag) {
                case 0: {
                    const Unk_ac1b10_Table* table =
                        Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(object));
                    if (table == nullptr)
                        break;
                    const Unk_23a2b20 player = Unk_abade0(object);
                    if (player.field_10 == 0)
                        break;
                    const bool has = season.field_0 == 2;
                    const bool top = Unk_ac1db0_check(reinterpret_cast<const Unk_ac1db0*>(table),
                                                      player.field_68);
                    const Unk_ab6c70_Record record(
                        info, Unk_ab6c70_Number(has, season.field_4),
                        Unk_ab6c70_Number(true, Unk_ac1b10(table, player.field_68)));
                    if (top)
                        Unk_ab6c70_Sent(Unk_23f74a8(self->field_8, record)).Post();
                    else
                        Unk_ab6c70_Sent(Unk_23f7418(self->field_8, record)).Post();
                    break;
                }
                case 1: {
                    const Unk_ac1b10_Table* table =
                        Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(object));
                    if (table == nullptr)
                        break;
                    const Unk_23a2b20 player = Unk_abade0(object);
                    if (player.field_10 == 0)
                        break;
                    const bool has = season.field_0 == 2;
                    const bool top = Unk_ac1db0_check(reinterpret_cast<const Unk_ac1db0*>(table),
                                                      player.field_68);
                    const Unk_ab6c70_Record record(
                        info, Unk_ab6c70_Number(has, season.field_4),
                        Unk_ab6c70_Number(true, Unk_ac1b10(table, player.field_68)));
                    if (top)
                        Unk_ab6c70_Sent(Unk_23f7478(self->field_8, record)).Post();
                    else
                        Unk_ab6c70_Sent(Unk_23f73e8(self->field_8, record)).Post();
                    break;
                }
            }
            break;
        }
        case 3: {
            Unk_23c8b68* object = Unk_b2a070_As<Unk_23c8b68>(Unk_abcc70(self->field_98).Get());
            if (object == nullptr)
                return;
            const u32 kind = Unk_abb7d0_getField190c(reinterpret_cast<const Unk_abb7d0*>(object));
            const Unk_ab6c70_Record record(info, {}, {});
            switch (kind) {
                case 1:
                    Unk_ab6c70_Sent(Unk_23f7358(self->field_8, record)).Post();
                    break;
                case 2:
                    Unk_ab6c70_Sent(Unk_23f7448(self->field_8, record)).Post();
                    break;
            }
            break;
        }
    }
}
