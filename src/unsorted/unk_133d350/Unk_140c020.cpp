// Scope: common
//
// Runs a script's commands up to a frame. Placeholder names: rename once the
// classes are known.
#include <unordered_map>

#include <nn/os.h>
#include <types.h>

struct Unk_140c020_Self;

// A command: its frame (none: -1).
struct Unk_140c020_Command {
    s32 field_0;
    u8 _4[0x8];
};
PKMN_SIZE_ASSERT(Unk_140c020_Command, 0xc);
struct Unk_140c020_Script {
    u8 _0[0x18];
    u8 field_18[];  // the commands, from the start's offset
};
PKMN_OFFSET_ASSERT(Unk_140c020_Script, field_18, 0x18);
// What 0x710140b6d0 reads of the current command.
struct Unk_140c020_Event {
    u64 field_0;  // the command's name
    u8 _8[0x20];
};
class Unk_140c020_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_140c020_Self* self, Unk_140c020_Event* event, u64 arg3);
};
struct Unk_140c020_Self {
    u8 _0[0x170];
    Unk_140c020_Script* field_170;
    s32* field_178;  // the current command
    s32 field_180;   // the frame it's at
    s32 field_184;   // the last one
    u16 field_188;
    u8 _18a[0x2e];
    s32 field_1b8;
    std::unordered_map<u64, s32>* field_1c0;  // the commands' sizes
    u8 _1c8[0x18];
    Unk_140c020_Listener* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_140c020_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_140c020_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_140c020_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_140c020_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_140c020_Self, field_1e0, 0x1e0);

void Unk_140b6d0(void* self, u64 event);

// Runs the current command if its frame has come.
inline bool Unk_140c020_Step(Unk_140c020_Self* self, s32 frame) {
    if (*self->field_178 != -1 && *self->field_178 <= frame) {
        Unk_140c020_Event event;
        Unk_140b6d0(self, reinterpret_cast<u64>(&event));
        s32* command = self->field_178;
        self->field_1e0->vf2(self, &event, 1);
        self->field_178 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(command) +
                                                 self->field_1c0->find(event.field_0)->second);
        return true;
    }
    return false;
}

// 0x710140c020 (Shield 0x710140c050): whether it got there: it stops after
// ten milliseconds.
bool Unk_140c020(void* a0, u32 frame, bool restart) {
    Unk_140c020_Self* self = static_cast<Unk_140c020_Self*>(a0);
    s64 start = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    if (restart) {
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_178 = reinterpret_cast<s32*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_140c020_Command*>(self->field_170) +
                                  self->field_1b8) +
            0x18);
    }
    if (static_cast<s32>(frame) > 0) {
        self->field_180 = frame - 1;
    } else {
        if (frame == 0)
            return true;
        self->field_180 = self->field_184 + 1;
    }
    for (;;) {
        bool ran = Unk_140c020_Step(self, self->field_180);
        s64 now = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
        if (!ran)
            return true;
        if (static_cast<f64>(now - start) / 1000000.0 > 10.0)
            break;
    }
    return false;
}
