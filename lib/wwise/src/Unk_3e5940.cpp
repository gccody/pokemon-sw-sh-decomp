// Scope: common
// Messages of kind 0x36 posted to the audio thread: what the message is in
// its second number, an ID in its third. Written from the executable.
// Placeholder names.
#include <types.h>

#include <string.h>

struct Unk_3358b0_T;
// The audio manager, as far as these functions use it: how many messages
// are being written.
struct Unk_3e5940_Manager {
    u8 _0[0x94];
    volatile s32 field_94;
};
extern Unk_3e5940_Manager* Unk_24bbbc0;

// A message of kind 0x36.
struct Unk_3e5940_Message {
    u32 field_0;
    u32 field_4;  // what it is
    u64 field_8;
    u32 field_10;
    u8 field_14[4];
};

u32 Unk_3358a0_get();
u32 Unk_335850_get();
Unk_3e5940_Message* Unk_336100(Unk_3358b0_T* self, u32 kind, u32 size);

// The queue of the manager: read before the size of a message is known
// (the first argument of the call that reserves it).
static inline Unk_3358b0_T* Unk_3e5940_Queue() {
    return reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0);
}

static inline void Unk_3e5940_Finish() {
    __sync_fetch_and_sub(&Unk_24bbbc0->field_94, 1);
}

// 0x71003e5940
u32 Unk_3e5940(u64 id) {
    Unk_3e5940_Message* message =
        Unk_336100(Unk_3e5940_Queue(), 0x36, static_cast<u16>(Unk_3358a0_get()) + 0x38);
    message->field_4 = 1;
    message->field_8 = id;
    Unk_3e5940_Finish();
    return 1;
}

// 0x71003e5b00
u32 Unk_3e5b00(u64 id) {
    Unk_3e5940_Message* message = Unk_336100(Unk_3e5940_Queue(), 0x36, static_cast<u16>(Unk_3358a0_get()) + 8);
    message->field_4 = 2;
    message->field_8 = id;
    Unk_3e5940_Finish();
    return 1;
}

// 0x71003e5b70
u32 Unk_3e5b70(u64 id) {
    Unk_3e5940_Message* message = Unk_336100(Unk_3e5940_Queue(), 0x36, static_cast<u16>(Unk_3358a0_get()) + 8);
    message->field_4 = 3;
    message->field_8 = id;
    Unk_3e5940_Finish();
    return 1;
}

// 0x71003e60e0: with `count` items of 16 bytes
u32 Unk_3e60e0(u64 id, u64 items, u32 count) {
    Unk_3e5940_Message* message = Unk_336100(Unk_3e5940_Queue(), 0x36, 
        static_cast<u16>(Unk_3358a0_get()) + static_cast<u16>(Unk_335850_get()) + count * 16 - 16);
    message->field_4 = 6;
    message->field_8 = id;
    message->field_10 = count;
    memcpy(message->field_14, reinterpret_cast<void*>(items), count * 16);
    Unk_3e5940_Finish();
    return 1;
}

static inline bool Unk_3e6190_IsFinite(f32 value) {
    u32 bits = reinterpret_cast<const u32&>(value);
    return (~bits & 0x7f800000) != 0;
}

struct Unk_3e6190_Vector3 {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    f32 Unk_Dot(const Unk_3e6190_Vector3& other) const {
        return field_0 * other.field_0 + field_4 * other.field_4 + field_8 * other.field_8;
    }
};
// Two directions and a position.
struct Unk_3e6190_Transform {
    Unk_3e6190_Vector3 field_0;
    Unk_3e6190_Vector3 field_c;
    Unk_3e6190_Vector3 field_18;
};
PKMN_SIZE_ASSERT(Unk_3e6190_Transform, 0x24);

// 0x71003e6190: a transform whose directions are unit vectors at right angles,
// within a tolerance
u32 Unk_3e6190(u64 id, u64 a1) {
    const Unk_3e6190_Transform& transform = *reinterpret_cast<const Unk_3e6190_Transform*>(a1);
    if (!Unk_3e6190_IsFinite(transform.field_18.field_0))
        return 0x1f;
    if (!Unk_3e6190_IsFinite(transform.field_18.field_4))
        return 0x1f;
    if (!Unk_3e6190_IsFinite(transform.field_18.field_8))
        return 0x1f;
    f32 first = transform.field_0.Unk_Dot(transform.field_0);
    if (!(first > 0.9f) || !(first < 1.1f))
        return 0x1f;
    f32 second = transform.field_c.Unk_Dot(transform.field_c);
    if (!(second > 0.9f) || !(second < 1.1f))
        return 0x1f;
    f32 both = transform.field_c.Unk_Dot(transform.field_0);
    both *= both;
    if (!(both < 0.1f))
        return 0x1f;
    Unk_3e5940_Message* message = Unk_336100(Unk_3e5940_Queue(), 0x36, static_cast<u16>(Unk_3358a0_get()) + 0x30);
    message->field_4 = 7;
    message->field_8 = id;
    memcpy(&message->field_10, &transform, sizeof(transform));
    Unk_3e5940_Finish();
    return 1;
}
