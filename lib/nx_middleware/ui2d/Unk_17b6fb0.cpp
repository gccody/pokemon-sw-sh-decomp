// Scope: common
// nn::ui2d::TextBox: takes the memory for a text of a given length. Placeholder names.
#include <stddef.h>
#include <types.h>

inline void* operator new(size_t, void* place) noexcept {
    return place;
}

void* Unk_179cd10(size_t);
void Unk_179cd30(u64);
u64 Unk_17797c0(void*);
bool Unk_1779720(void* buffer, u64 font, void* info);
struct Unk_17796d0;
void Unk_17796d0_set(Unk_17796d0* buffer);

struct Unk_17b6fb0_Transform {
    Unk_17b6fb0_Transform() {
        field_0[0] = 1.0f;
        field_0[1] = 1.0f;
        for (int axis = 0; axis < 3; ++axis) {
            field_8[axis] = 1.0f;
            field_14[axis] = 0.0f;
            field_20[axis] = 0.0f;
        }
        for (int i = 0; i < 4; ++i) field_2c[i] = 0xff;
        for (int i = 0; i < 4; ++i) field_30[i] = 0xff;
    }
    f32 field_0[2];
    f32 field_8[3];   // an angle's cosine for each axis
    f32 field_14[3];  // its sine
    f32 field_20[3];
    u8 field_2c[4];
    u8 field_30[4];
};
PKMN_SIZE_ASSERT(Unk_17b6fb0_Transform, 0x34);

struct Unk_17b6fb0_Curves {
    u64 field_0;
    Unk_17b6fb0_Transform* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b6fb0_Curves, field_8, 0x8);

struct Unk_17b6fb0_Buffer {
    u8 _0[0x98];
    s32 field_98;
    u8 _9c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_17b6fb0_Buffer, field_98, 0x98);
PKMN_SIZE_ASSERT(Unk_17b6fb0_Buffer, 0xc0);

struct Unk_17b6fb0_Info {
    Unk_17b6fb0_Info()
        : field_0(nullptr),
          field_8(nullptr),
          field_10(0),
          field_14(false),
          field_15(false),
          field_16(false),
          field_17(false) {}
    void* field_0;
    void* field_8;
    s32 field_10;
    bool field_14;
    bool field_15;
    bool field_16;
    bool field_17;
};
PKMN_SIZE_ASSERT(Unk_17b6fb0_Info, 0x18);

struct Unk_17b6fb0_Self {
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30)
#undef V
    virtual void vf31(u64 font);
    u8 _8[0xd0];
    void* field_d8;
    u8 _e0[0x30];
    u16 field_110;
    u16 field_112;
    u16 field_114_0 : 3;
    u16 field_114_3 : 1;
    u16 field_114_4 : 1;
    u16 field_114_5 : 1;
    u16 field_114_6 : 1;
    u16 field_114_7 : 1;
    u16 field_114_8 : 2;
    u16 field_114_10 : 1;
    u16 field_114_11 : 5;
    u8 _116;
    bool field_117;
    u8 _118[0x30];
    Unk_17b6fb0_Buffer* field_148;
    Unk_17b6fb0_Curves* field_150;
};
PKMN_OFFSET_ASSERT(Unk_17b6fb0_Self, field_150, 0x150);

template <typename T>
inline T* Unk_NewArray(int count) {
    T* array = static_cast<T*>(Unk_179cd10(sizeof(T) * count));
    if (array != nullptr) {
        for (int i = 0; i < count; ++i) new (&array[i]) T();
    }
    return array;
}

// 0x71017b6fb0: the memory for the text, its drawing and its characters' places
void Unk_17b6fb0(Unk_17b6fb0_Self* self, u64 font, u16 length, u16 lineLength) {
    if (length == 0) return;
    if (lineLength == 0) return;
    if (self->field_110 > length && self->field_148 != nullptr &&
        self->field_148->field_98 >= lineLength)
        return;
    int stringLength = length + 1;
    self->vf31(font);
    Unk_17b6fb0_Info info;
    info.field_10 = lineLength;
    size_t size = Unk_17797c0(&info) + sizeof(Unk_17b6fb0_Buffer);
    size_t characterSize = self->field_117 ? 4 : 2;
    void* string = Unk_179cd10(characterSize * stringLength);
    void* buffer = Unk_179cd10(size);
    if (self->field_150 != nullptr)
        self->field_150->field_8 = Unk_NewArray<Unk_17b6fb0_Transform>(lineLength);
    if (string != nullptr && buffer != nullptr &&
        (self->field_150 == nullptr || self->field_150->field_8 != nullptr)) {
        self->field_d8 = string;
        self->field_110 = stringLength;
        Unk_17796d0_set(static_cast<Unk_17796d0*>(buffer));
        self->field_148 = static_cast<Unk_17b6fb0_Buffer*>(buffer);
        Unk_17b6fb0_Info settings;
        settings.field_0 = static_cast<Unk_17b6fb0_Buffer*>(buffer) + 1;
        settings.field_10 = lineLength;
        settings.field_14 = self->field_114_3;
        settings.field_15 = self->field_114_5;
        settings.field_16 = self->field_114_7;
        settings.field_17 = self->field_114_10;
        Unk_1779720(buffer, font, &settings);
        return;
    }
    if (string != nullptr) Unk_179cd30(reinterpret_cast<u64>(string));
    if (buffer != nullptr) Unk_179cd30(reinterpret_cast<u64>(buffer));
    if (self->field_150 != nullptr && self->field_150->field_8 != nullptr) {
        Unk_179cd30(reinterpret_cast<u64>(self->field_150->field_8));
        self->field_150->field_8 = nullptr;
    }
}
