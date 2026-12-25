// Scope: common
// Two functions of one class that clear its callable (Unk_23d4470_Callable's
// kind, with 0x40 bytes of storage) by assigning an empty one.
#include <cstring>

#include <types.h>

struct Unk_1787d90_CommandBuffer {
    u8 _0[0x170];
};
PKMN_SIZE_ASSERT(Unk_1787d90_CommandBuffer, 0x170);

extern s32 Unk_2777120;

class Unk_5f36f0_Callable {
public:
    struct Functions {
        void (*field_0)(void* to, void* from);
        void (*field_8)(void* storage);
        void* field_10;
        void* field_18;
    };

    Unk_5f36f0_Callable() : field_0() {}
    ~Unk_5f36f0_Callable() { Unk_Reset(); }

    Unk_5f36f0_Callable& operator=(Unk_5f36f0_Callable&& other) {
        Unk_Reset();
        if (void (*move)(void*, void*) = other.field_0.field_0) {
            move(field_20, other.field_20);
            field_0 = other.field_0;
            other.field_0 = Functions();
        }
        return *this;
    }

    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }

    Functions field_0;
    u8 field_20[0x40];
};
PKMN_SIZE_ASSERT(Unk_5f36f0_Callable, 0x60);

struct Unk_5f36f0_Self {
    Unk_1787d90_CommandBuffer* Unk_At(s64 index) { return &field_58[index]; }
    Unk_1787d90_CommandBuffer* Unk_Current() { return Unk_At(Unk_2777120); }

    u8 _0[0x58];
    Unk_1787d90_CommandBuffer* field_58;
    u8 _60[0x20];
    Unk_5f36f0_Callable field_80;
    u8 _e0[0x29];
    bool field_109;
};
PKMN_OFFSET_ASSERT(Unk_5f36f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5f36f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5f36f0_Self, field_109, 0x109);

void Unk_5f71c0(void*);
void Unk_5f3d40(void*);

// 0x71005f36f0
void Unk_5f36f0(void* a0) {
    Unk_5f36f0_Self* self = static_cast<Unk_5f36f0_Self*>(a0);
    self->field_80 = Unk_5f36f0_Callable();
    Unk_5f71c0(self);
}

// 0x71005f3730
void Unk_5f3730(void* a0) {
    Unk_5f36f0_Self* self = static_cast<Unk_5f36f0_Self*>(a0);
    self->field_109 = false;
    self->field_80 = Unk_5f36f0_Callable();
    Unk_5f3d40(self->Unk_Current());
}
