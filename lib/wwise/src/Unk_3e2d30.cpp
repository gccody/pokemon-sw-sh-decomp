// Scope: common
#include <types.h>

#include <string.h>

// What a tempo and where to start follow in the data.
struct Unk_3e2d30_Event {
    u32 field_0;
    u16 field_4;
};

struct Unk_3e2d30_Self {
    u8 _0[0x8];
    const u8* field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;  // ticks of a quarter note
    u8 field_20;
    const u8* field_28;
    const u8* field_30;
    const u8* field_38;
    s32 field_40;
    u32 field_44;
    u16 field_48;
    bool field_4a;
    u8 _4b[0x5];
    f32 field_50;  // beats per minute
    f32 field_54;
    f32 field_58;
    u32 field_5c;
    s32 field_60;
    u32 field_64;
    f32 field_68;
    u8 field_6c_0 : 1;
    u8 field_6c_1 : 1;

    // The time to the first event (a number of 7 bits a byte), and the event.
    bool Unk_ReadFirst() {
        field_4a = false;
        field_38 = field_28;
        field_40 = -1;
        if (field_38 != nullptr) {
            field_40 = 0;
            u8 v;
            v = *field_38++;
            field_40 |= v & 0x7f;
            if (v & 0x80) {
                field_40 <<= 7;
                v = *field_38++;
                field_40 |= v & 0x7f;
                if (v & 0x80) {
                    field_40 <<= 7;
                    v = *field_38++;
                    field_40 |= v & 0x7f;
                    if (v & 0x80) {
                        field_40 <<= 7;
                        v = *field_38++;
                        field_40 |= v & 0x7f;
                        if (v & 0x80) {
                            field_40 = -1;
                        }
                    }
                }
            }
            if (field_40 == -1 || field_38 >= field_30)
                return false;
            const Unk_3e2d30_Event* event = reinterpret_cast<const Unk_3e2d30_Event*>(field_38);
            field_48 = event->field_4;
            field_44 = event->field_0;
        }
        return true;
    }
};
PKMN_OFFSET_ASSERT(Unk_3e2d30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e2d30_Self, field_5c, 0x5c);

static inline u32 Unk_3e2d30_Big16(const u8* data) {
    return data[0] << 8 | data[1];
}

// 0x71003e2d30: reads what the data starts with and goes to its first event
u32 Unk_3e2d30(void* a0, const void* a1, u32 a2) {
    const u8* data = static_cast<const u8*>(a1);
    Unk_3e2d30_Self* self = static_cast<Unk_3e2d30_Self*>(a0);
    self->field_6c_0 = false;
    self->field_6c_1 = false;
    if (data == nullptr || a2 == 0)
        return 2;
    self->field_8 = data;
    self->field_10 = a2;
    self->field_6c_0 = true;
    self->field_18 = 0;
    self->field_14 = 0;
    self->field_1c = 0;
    self->field_1c = Unk_3e2d30_Big16(data);
    if (self->field_1c != 0) {
        memcpy(&self->field_50, data + 2, sizeof(self->field_50));
        f32 ticks = static_cast<f32>(self->field_1c) * self->field_50;
        self->field_30 = data + a2;
        self->field_38 = nullptr;
        self->field_20 = 0;
        self->field_4a = false;
        self->field_58 = ticks * 1.6666667e-05f;
        self->field_54 = 60000.0f / ticks;
        self->field_28 = data + 6;
        self->field_6c_1 = true;
        self->field_40 = 0;
    }
    if (self->field_6c_1) {
        bool found = self->Unk_ReadFirst();
        self->field_5c = 0;
        self->field_60 = self->field_40;
        self->field_64 = 0;
        self->field_68 = 0.0f;
        self->field_6c_1 = found;
    }
    if (!self->field_6c_1) {
        self->field_8 = nullptr;
        self->field_10 = 0;
        return 2;
    }
    return 1;
}
