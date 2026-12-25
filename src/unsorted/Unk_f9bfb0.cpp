// Scope: common
#include <types.h>

struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};
void Unk_ebd180(void*, void*, void*, u32);
struct Unk_f9bfb0_Record {
    Unk_f9bfb0_Record(void* a1, void* a2, u32 a3) { Unk_ebd180(this, a1, a2, a3); }
    u64 field_0[0x12];
};
// The four events with that record: their classes differ only in their vtable.
struct Unk_f9bfb0_Event : Unk_23f66d8 {
    Unk_f9bfb0_Event(u64 allocator, const Unk_f9bfb0_Record& record)
        : Unk_23f66d8(allocator), field_10(record) {}
    Unk_f9bfb0_Record field_10;
};
struct Unk_23f6778 : Unk_f9bfb0_Event {
    using Unk_f9bfb0_Event::Unk_f9bfb0_Event;
    void vf0() override;
};
struct Unk_23f6750 : Unk_f9bfb0_Event {
    using Unk_f9bfb0_Event::Unk_f9bfb0_Event;
    void vf0() override;
};
struct Unk_23f6728 : Unk_f9bfb0_Event {
    using Unk_f9bfb0_Event::Unk_f9bfb0_Event;
    void vf0() override;
};
struct Unk_23f6700 : Unk_f9bfb0_Event {
    using Unk_f9bfb0_Event::Unk_f9bfb0_Event;
    void vf0() override;
};
// What an event was sent with.
struct Unk_f9bfb0_Sent {
    explicit Unk_f9bfb0_Sent(Unk_23f66d8&& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), &event);
    }
    ~Unk_f9bfb0_Sent() { Unk_f9c860(this); }
    u64 field_0[0xd];
};
inline void Unk_f9bfb0_Send(Unk_23f66d8&& event) {
    Unk_f9bfb0_Sent sent(static_cast<Unk_23f66d8&&>(event));
    Unk_ebcfb0(&sent);
}
struct Unk_24ba560_Data {
    u8 _0[0x68];
    u64 field_68;
};
extern Unk_24ba560_Data* Unk_24ba560;
struct Unk_f9bfb0_Self_88 {
    u8 _0[0x110];
    u8 field_110[0x26c];
    bool field_37c;
    bool field_37d;
};
struct Unk_f9bfb0_Self {
    u8 _0[0x88];
    Unk_f9bfb0_Self_88* field_88;
    u8 _90[0x230];
    u8 field_2c0[0xd00];
    bool field_fc0;
    u32 field_fc4;
};
PKMN_OFFSET_ASSERT(Unk_f9bfb0_Self, field_fc4, 0xfc4);

// 0x7100f9bfb0
void Unk_f9bfb0(void* a0) {
    Unk_f9bfb0_Self* self = static_cast<Unk_f9bfb0_Self*>(a0);
    if (!self->field_88->field_37c)
        return;
    Unk_f9bfb0_Record record(self->field_2c0, self->field_88->field_110, self->field_fc4);
    u64 allocator = Unk_24ba560->field_68;
    bool v1 = self->field_88->field_37d;
    if (self->field_fc0) {
        if (v1)
            Unk_f9bfb0_Send(Unk_23f6778(allocator, record));
        else
            Unk_f9bfb0_Send(Unk_23f6750(allocator, record));
    } else {
        if (v1)
            Unk_f9bfb0_Send(Unk_23f6728(allocator, record));
        else
            Unk_f9bfb0_Send(Unk_23f6700(allocator, record));
    }
}
