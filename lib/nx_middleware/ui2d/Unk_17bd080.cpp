// Scope: common
// nn::ui2d::Window: draws a window's frame when it only has a left and a right part, or one that goes
// around. Each part is a quad with a constant buffer of its own; the parts that share a material get a
// copy of it in the command buffer's memory. Placeholder names.
#include <arm_neon.h>
#include <types.h>
#include <string.h>

struct Unk_17bd080_Vec2 {
    f32 field_0;
    f32 field_4;
};

// What the frame's edges take from the window.
struct Unk_17bd080_Frame {
    f32 field_0;  // left
    f32 field_4;  // right
    f32 field_8;  // top
    f32 field_c;  // bottom
};

// Where constant buffers are allocated.
struct Unk_17bd080_Allocator {
    u32 field_0;  // flags: 1 = several threads use it
    u8 _4[0x34];
    u8* field_38;  // the memory
    union {
        u64 field_40;  // the offset
        u64* field_40p;  // the one all threads use
    };

    u32 Unk_Allocate(u64 bytes, u64 alignment) {
        u64 size = (bytes + alignment - 1) & -alignment;
        if (field_0 & 1)
            return __atomic_fetch_add(field_40p, size, __ATOMIC_ACQ_REL);
        u64 offset = field_40;
        field_40 = offset + size;
        return offset;
    }
};
PKMN_OFFSET_ASSERT(Unk_17bd080_Allocator, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17bd080_Allocator, field_40, 0x40);

struct Unk_17bd080_Device {
    u8 _0[0x68];
    u64 field_68;  // the alignment of constant buffers
};
PKMN_OFFSET_ASSERT(Unk_17bd080_Device, field_68, 0x68);

struct Unk_17bd080_Window;
struct Unk_17a7450_arg1 {
    u8 _0[0xb8];
    const Unk_17bd080_Device* field_b8;
    u8 _c0[8];
    Unk_17bd080_Allocator* field_c8;
    u8 _d0[0x98];
    // Called when a window has been updated.
    void (*field_168)(Unk_17a7450_arg1* info, Unk_17bd080_Window* window, void* userData);
    void* field_170;
    u8 _178[0x15];
    u8 field_18d_0 : 4;
};
PKMN_OFFSET_ASSERT(Unk_17a7450_arg1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_17a7450_arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_17a7450_arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17a7450_arg1, field_c8, 0xc8);

struct Unk_179a310_arg1;
struct Unk_179a310_arg2;
struct Unk_179a310_arg3;
void Unk_179a310_call(void* info, Unk_179a310_arg1* buffer, const Unk_179a310_arg2* position,
                      const Unk_179a310_arg3* size);

struct Unk_17bd080_Pair {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_17bd080_Pair, 0x10);

// A material's constant buffer.
struct Unk_17bd080_Buffer {
    u8 _0[0x1a0];
    f32 field_1a0[4];  // the frame
    Unk_17bd080_Vec2 field_1b0;  // the window's size
    u8 _1b8[8];
    Unk_17bd080_Pair field_1c0;
    f32 field_1d0[4][4];  // the corners' colours
    u8 _210[0x1c];
    u32 field_22c;  // the shader's variation

    void Unk_SetWindow(const Unk_17bd080_Vec2& size, const Unk_17bd080_Frame& frame) {
        field_1b0.field_0 = size.field_0;
        field_1b0.field_4 = size.field_4;
        field_1a0[0] = frame.field_0;
        field_1a0[1] = frame.field_4;
        field_1a0[2] = frame.field_8;
        field_1a0[3] = frame.field_c;
    }
    void Unk_SetQuad(Unk_17a7450_arg1* info, const Unk_17bd080_Vec2& position, const Unk_17bd080_Vec2& size) {
        Unk_179a310_call(info, reinterpret_cast<Unk_179a310_arg1*>(this),
                         reinterpret_cast<const Unk_179a310_arg2*>(&position),
                         reinterpret_cast<const Unk_179a310_arg3*>(&size));
    }
};
PKMN_SIZE_ASSERT(Unk_17bd080_Buffer, 0x230);

struct Unk_17a7450;
void* Unk_17a7450_get(const Unk_17a7450* material, const Unk_17a7450_arg1* info);

struct Unk_17a7450 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    // Sets up its constant buffer.
    virtual void vf4(Unk_17a7450_arg1* info, u32 alpha, bool white, u32 arg3, const void* matrix,
                     const Unk_17bd080_Vec2* size, const void* userData, u16 userDataCount);

    u8 _8[0xa];
    u8 field_12_0 : 1;
    u8 field_12_1 : 1;  // the corners' colours count
    u8 _13;
    u8 field_14;
    u8 _15[0x33];
    u8 field_48_0 : 4;

    void Unk_SetVariation(Unk_17a7450_arg1* info, u32 v) { Unk_GetBuffer(info)->field_22c = v; }
    Unk_17bd080_Buffer* Unk_GetBuffer(Unk_17a7450_arg1* info) {
        return static_cast<Unk_17bd080_Buffer*>(Unk_17a7450_get(this, info));
    }
};
PKMN_OFFSET_ASSERT(Unk_17a7450, field_14, 0x14);

struct Unk_17bd080_Part {
    u8 field_0;  // how its texture is flipped
    Unk_17a7450* field_8;
};
PKMN_SIZE_ASSERT(Unk_17bd080_Part, 0x10);

struct Unk_17ac720;
u16 Unk_17ac720_get(const Unk_17ac720*);
void* Unk_17ac750(void*);

struct Unk_17bd080_Window {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23(Unk_17a7450_arg1* info);

    u8 _8[0x48];
    Unk_17bd080_Vec2 field_50;  // size
    u8 field_58;
    u8 _59;
    u8 field_5a;  // alpha
    u8 _5b[7];
    u8 field_62_0 : 1;
    u8 field_62_1 : 1;
    u8 _63[0xd];
    f32 field_70[12];  // matrix
    u8 _a0[0x3a];
    u16 field_da;
    u16 field_dc;
    u16 field_de;
    u16 field_e0;
    u8 _e2[6];
    u8 field_e8[4][4];  // the corners' colours
    u8 _f8[0x10];
    u8 field_108;  // which parts there are
    s8 field_109;  // the mode
    u8 field_10a_0 : 1;
    u8 field_10a_1 : 1;
    u8 field_10a_2 : 1;
    u8 _10b[5];
    Unk_17bd080_Part* field_110;  // the parts
    Unk_17a7450* field_118;  // the material
    u32* field_120;  // the offsets of the parts' constant buffers
    u32 field_128;  // how many of them

    // Whether the corners or the window have another colour than white.
    bool Unk_HasColor() const {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                if (field_e8[i][j] != 0xff)
                    return true;
            }
        }
        return field_5a != 0xff;
    }

    void Unk_SetUpMaterial(Unk_17a7450* material, Unk_17a7450_arg1* info, u32 alpha, bool white) {
        material->vf4(info, alpha, white, 0, field_70, &field_50, Unk_17ac750(this),
                      Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(this)));
    }

    void Unk_SetColors(Unk_17bd080_Buffer* buffer) const {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++)
                buffer->field_1d0[i][j] = field_e8[i][j];
        }
    }

};
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_da, 0xda);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_109, 0x109);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_17bd080_Window, field_128, 0x128);

Unk_17bd080_Vec2 Unk_17ab140(void* self);
struct Unk_17be010_T;
struct Unk_17be010_Vec2;
struct Unk_17be010_Rect;
void Unk_17be010(Unk_17be010_T* self, void* info, const Unk_17be010_Vec2* position, const Unk_17be010_Rect* frame);
void Unk_17bd080(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha);
void Unk_17bd6a0(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha);
void Unk_17bdb40(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha);
void Unk_17be110(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha);
void Unk_17be540(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha);

// The matrices at the start of a constant buffer.
struct Unk_17bc190_Matrices {
    float32x4_t field_0[4];  // projection
    float32x4_t field_40[3];  // view

    void Unk_Set(const float32x4_t (&projection)[4]) {
        float32x4_t r0 = projection[0], r1 = projection[1], r2 = projection[2], r3 = projection[3];
        field_0[0] = r0;
        field_0[1] = r1;
        field_0[2] = r2;
        field_0[3] = r3;
        field_40[0] = (float32x4_t){1.0f, 0.0f, 0.0f, 0.0f};
        field_40[1] = (float32x4_t){0.0f, 1.0f, 0.0f, 0.0f};
        field_40[2] = (float32x4_t){0.0f, 0.0f, 1.0f, 0.0f};
    }
};
PKMN_SIZE_ASSERT(Unk_17bc190_Matrices, 0x70);
PKMN_OFFSET_ASSERT(Unk_17bc190_Matrices, field_40, 0x40);

struct Unk_17a8770;
struct Unk_17a8770_arg1;
struct Unk_17a9850_Self;
struct Unk_17a9850_Info;
struct Unk_17acae0_T;
struct Unk_17acbc0_Self;
void Unk_17a6560(void*, void*);
void* Unk_17a8770_get(const Unk_17a8770*, const Unk_17a8770_arg1*);
void Unk_17a9850(Unk_17a9850_Self*, Unk_17a9850_Info*);
void Unk_17ab570(void*, void*, void*, bool);
bool Unk_17ac9d0(void*);
void Unk_17acae0(const Unk_17acae0_T*, float32x4_t* projection);
void Unk_17acbc0(Unk_17acbc0_Self*, const Unk_17a7450_arg1*);
void Unk_17bc480(Unk_17bd080_Window* self, Unk_17a7450_arg1* info);
void Unk_17bc850(Unk_17bd080_Window* self, Unk_17a7450_arg1* info);
void Unk_17bcb90(void* self, void* info);

// How many constant buffers of its own a window with one material for its frame needs.
static inline int Unk_17bc190_Count(s8 kind) {
    switch (kind) {
        case 0:
            return 3;
        case 1:
        case 2:
            return 1;
    }
    return 0;
}

// Updates a window: its materials, then the quads of its parts.
// 0x71017bc190
void Unk_17bc190(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, void* a2, bool a3) {
    Unk_17ab570(self, info, a2, a3);
    self->vf23(info);
    if (Unk_17ac9d0(self))
        return;
    Unk_17a9850(reinterpret_cast<Unk_17a9850_Self*>(self->field_118),
                reinterpret_cast<Unk_17a9850_Info*>(info));
    Unk_17a6560(self->field_118, info);
    for (int i = 0; i < self->field_109; i++) {
        Unk_17a9850(reinterpret_cast<Unk_17a9850_Self*>(self->field_110[i].field_8),
                    reinterpret_cast<Unk_17a9850_Info*>(info));
        Unk_17a6560(self->field_110[i].field_8, info);
    }
    if (self->field_118->Unk_GetBuffer(info) != nullptr &&
        Unk_17a8770_get(reinterpret_cast<const Unk_17a8770*>(self->field_118),
                        reinterpret_cast<const Unk_17a8770_arg1*>(info)) != nullptr) {
        switch (self->field_108) {
            case 0:
                Unk_17bc480(self, info);
                break;
            case 1:
                Unk_17bc850(self, info);
                break;
            case 2:
                Unk_17bcb90(self, info);
                break;
        }
        if (self->field_62_1) {
            Unk_17acbc0(reinterpret_cast<Unk_17acbc0_Self*>(self), info);
            float32x4_t projection[4];
            Unk_17acae0(reinterpret_cast<const Unk_17acae0_T*>(self), projection);
            for (int i = 0; i < self->field_109; i++) {
                Unk_17bd080_Buffer* buffer = self->field_110[i].field_8->Unk_GetBuffer(info);
                reinterpret_cast<Unk_17bc190_Matrices*>(buffer)->Unk_Set(projection);
            }
            for (u32 i = 0; i < self->field_128; i++) {
                u8* buffer = info->field_c8->field_38 + self->field_120[i];
                reinterpret_cast<Unk_17bc190_Matrices*>(buffer)->Unk_Set(projection);
            }
        }
        if (info->field_168 != nullptr)
            info->field_168(info, self, info->field_170);
    } else if (info->field_c8->field_0 & 2 && self->field_109 == 1) {
        int count = Unk_17bc190_Count(self->field_108);
        u64 alignment = info->field_b8->field_68;
        for (int i = 0; i < count; i++)
            info->field_c8->Unk_Allocate(sizeof(Unk_17bd080_Buffer), alignment);
    }
}

// 0x71017bc480
void Unk_17bc480(Unk_17bd080_Window* self, Unk_17a7450_arg1* info) {
    Unk_17bd080_Frame frame = {f32(self->field_da), f32(self->field_dc), f32(self->field_de),
                               f32(self->field_e0)};
    f32 left = frame.field_0;
    f32 right = frame.field_4;
    f32 top = frame.field_8;
    f32 bottom = frame.field_c;
    Unk_17bd080_Vec2 at = Unk_17ab140(self);
    switch (self->field_109) {
        case 1:
            Unk_17bd080(self, info, &at, self->field_110, &frame, self->field_5a);
            break;
        case 4:
            Unk_17bd6a0(self, info, &at, self->field_110, &frame, self->field_5a);
            break;
        case 8:
            Unk_17bdb40(self, info, &at, self->field_110, &frame, self->field_5a);
            break;
    }
    if (self->field_10a_2)
        return;
    Unk_17a7450* material = self->field_118;
    u32 variation;
    if (material->field_12_1 || self->Unk_HasColor()) {
        const f32* matrix = self->field_70;
        const Unk_17bd080_Vec2* size = &self->field_50;
        material->vf4(info, self->field_5a, false, 1, matrix, size, Unk_17ac750(self),
                      Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(self)));
        if (self->field_10a_0) {
            self->field_118->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, Unk_17bd080_Frame{left, right, top, bottom});
            self->Unk_SetColors(self->field_118->Unk_GetBuffer(info));
            variation = 0xd00;
        } else {
            self->Unk_SetColors(self->field_118->Unk_GetBuffer(info));
            variation = 0;
        }
    } else {
        const f32* matrix = self->field_70;
        const Unk_17bd080_Vec2* size = &self->field_50;
        material->vf4(info, 0xff, true, 1, matrix, size, Unk_17ac750(self),
                      Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(self)));
        variation = 0;
    }
    self->field_118->Unk_GetBuffer(info)->field_22c = variation;
    Unk_17be010(reinterpret_cast<Unk_17be010_T*>(self), info, reinterpret_cast<const Unk_17be010_Vec2*>(&at),
                reinterpret_cast<const Unk_17be010_Rect*>(&frame));
}

// 0x71017bc850
void Unk_17bc850(Unk_17bd080_Window* self, Unk_17a7450_arg1* info) {
    Unk_17bd080_Frame frame = {f32(self->field_da), f32(self->field_dc), 0, 0};
    f32 left = frame.field_0;
    f32 right = frame.field_4;
    self->field_50.field_4 = self->field_de;
    self->field_58 |= 0x10;
    Unk_17bd080_Vec2 at = Unk_17ab140(self);
    switch (self->field_109) {
        case 1:
            Unk_17be110(self, info, &at, self->field_110, &frame, self->field_5a);
            break;
        case 2:
            Unk_17be540(self, info, &at, self->field_110, &frame, self->field_5a);
            break;
    }
    if (self->field_10a_2)
        return;
    Unk_17a7450* material = self->field_118;
    bool color = material->field_12_1 || self->Unk_HasColor();
    bool white = !color;
    const Unk_17bd080_Vec2* size = &self->field_50;
    const f32* matrix = self->field_70;
    material->vf4(info, self->field_5a, white, 0, matrix, size, Unk_17ac750(self),
                  Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(self)));
    if (color) {
        self->field_118->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50,
                                                            Unk_17bd080_Frame{left, right, 0, 0});
        self->Unk_SetColors(self->field_118->Unk_GetBuffer(info));
    }
    u32 variation = self->field_10a_0 ? 0xd00 : 0;
    self->field_118->Unk_GetBuffer(info)->field_22c = variation;
    Unk_17be010(reinterpret_cast<Unk_17be010_T*>(self), info, reinterpret_cast<const Unk_17be010_Vec2*>(&at),
                reinterpret_cast<const Unk_17be010_Rect*>(&frame));
}

// Memory for a constant buffer of the part `index`.
static inline Unk_17bd080_Buffer* Unk_17bd080_Copy(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, int index) {
    self->field_120[index] =
        info->field_c8->Unk_Allocate(sizeof(Unk_17bd080_Buffer), info->field_b8->field_68);
    u8* memory = info->field_c8->field_38;
    if (memory == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_17bd080_Buffer*>(memory + self->field_120[index]);
}

// Copies the material's constant buffer to one of the part's own.
static inline Unk_17bd080_Buffer* Unk_17bd080_Copy(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, int index, u64 alignment) {
    self->field_120[index] = info->field_c8->Unk_Allocate(sizeof(Unk_17bd080_Buffer), alignment);
    u8* memory = info->field_c8->field_38;
    if (memory == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_17bd080_Buffer*>(memory + self->field_120[index]);
}

// A left and a right part, as high as the window.
// 0x71017be110
void Unk_17be110(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha) {
    Unk_17a7450* material = parts->field_8;
    if ((material->field_14 & 3) == 0)
        return;
    if (material->field_12_1 || self->Unk_HasColor()) {
self->Unk_SetUpMaterial(material, info, alpha, false);
self->Unk_SetColors(parts->field_8->Unk_GetBuffer(info));
if (self->field_10a_0)
 parts->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
} else {
self->Unk_SetUpMaterial(material, info, alpha, true);
if (self->field_10a_0)
 parts->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
}
    parts->field_8->Unk_SetVariation(info, self->field_10a_0 ? 0x403 : 0x40000403);
    Unk_17bd080_Vec2 position = *at;
    Unk_17bd080_Vec2 size;
    size.field_0 = frame->field_0;
    size.field_4 = self->field_50.field_4;
    parts->field_8->Unk_GetBuffer(info)->Unk_SetQuad(info, position, size);

    self->field_120[0] =
        info->field_c8->Unk_Allocate(sizeof(Unk_17bd080_Buffer), info->field_b8->field_68);
    Unk_17bd080_Buffer* buffer =
        reinterpret_cast<Unk_17bd080_Buffer*>(info->field_c8->field_38 + self->field_120[0]);
    if (buffer != nullptr) {
        memcpy(buffer, parts->field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
        buffer->field_22c = self->field_10a_0 ? 0x20503 : 0x40020503;
        position.field_0 = at->field_0 + self->field_50.field_0 - frame->field_4;
        position.field_4 = at->field_4;
        size.field_0 = frame->field_4;
        size.field_4 = self->field_50.field_4;
        buffer->Unk_SetQuad(info, position, size);
    }
}

// The same with another variation of the shader.
// 0x71017bea00
void Unk_17bea00(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha) {
    Unk_17a7450* material = parts->field_8;
    if ((material->field_14 & 3) == 0)
        return;
    if (material->field_12_1 || self->Unk_HasColor()) {
self->Unk_SetUpMaterial(material, info, alpha, false);
self->Unk_SetColors(parts->field_8->Unk_GetBuffer(info));
if (self->field_10a_0)
 parts->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
} else {
self->Unk_SetUpMaterial(material, info, alpha, true);
if (self->field_10a_0)
 parts->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
}
    parts->field_8->Unk_SetVariation(info, self->field_10a_0 ? 0xc13 : 0x40000c13);
    Unk_17bd080_Vec2 position = *at;
    Unk_17bd080_Vec2 size;
    size.field_0 = frame->field_0;
    size.field_4 = self->field_50.field_4;
    parts->field_8->Unk_GetBuffer(info)->Unk_SetQuad(info, position, size);

    Unk_17bd080_Buffer* buffer = Unk_17bd080_Copy(self, info, 0);
    if (buffer != nullptr) {
        memcpy(buffer, parts->field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
        buffer->field_22c = self->field_10a_0 ? 0x20503 : 0x40020503;
        position.field_0 = at->field_0 + self->field_50.field_0 - frame->field_4;
        position.field_4 = at->field_4;
        size.field_0 = frame->field_4;
        size.field_4 = self->field_50.field_4;
        buffer->Unk_SetQuad(info, position, size);
    }
}

// Four parts around the window, each from one corner to the next.
// 0x71017bd080
void Unk_17bd080(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* position,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha) {
    Unk_17a7450* material = parts->field_8;
    if ((material->field_14 & 3) == 0)
        return;
    if (material->field_12_1 || self->Unk_HasColor()) {
        self->Unk_SetUpMaterial(material, info, alpha, false);
        if (self->field_10a_0) {
            parts->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
            self->Unk_SetColors(parts->field_8->Unk_GetBuffer(info));
        }
    } else {
        self->Unk_SetUpMaterial(material, info, alpha, true);
        if (self->field_10a_0)
            parts->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
    }
    Unk_17bd080_Vec2 at = *position;
    Unk_17bd080_Vec2 extent;
    extent.field_0 = self->field_50.field_0 - frame->field_4;
    extent.field_4 = frame->field_8;
    u32 variation = self->field_10a_0 ? 0x813 : 0x40000813;
    parts->field_8->Unk_GetBuffer(info)->field_22c = variation;
    parts->field_8->Unk_GetBuffer(info)->Unk_SetQuad(info, at, extent);

    u64 alignment = info->field_b8->field_68;
    Unk_17bd080_Buffer* buffer;
    buffer = Unk_17bd080_Copy(self, info, 0, alignment);
    if (buffer != nullptr) {
        memcpy(buffer, parts->field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
        buffer->field_22c = self->field_10a_0 ? 0x20923 : 0x40020923;
        at.field_0 = position->field_0 + self->field_50.field_0 - frame->field_4;
        at.field_4 = position->field_4;
        extent.field_0 = frame->field_4;
        extent.field_4 = self->field_50.field_4 - frame->field_c;
        buffer->Unk_SetQuad(info, at, extent);
    }

    buffer = Unk_17bd080_Copy(self, info, 1, alignment);
    if (buffer != nullptr) {
        memcpy(buffer, parts->field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
        buffer->field_22c = self->field_10a_0 ? 0x60b17 : 0x40060b17;
        at.field_0 = position->field_0 + frame->field_0;
        at.field_4 = position->field_4 - self->field_50.field_4 + frame->field_c;
        extent.field_0 = self->field_50.field_0 - frame->field_0;
        extent.field_4 = frame->field_c;
        buffer->Unk_SetQuad(info, at, extent);
    }

    buffer = Unk_17bd080_Copy(self, info, 2, alignment);
    if (buffer != nullptr) {
        memcpy(buffer, parts->field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
        buffer->field_22c = self->field_10a_0 ? 0x40a2b : 0x40040a2b;
        at.field_0 = position->field_0;
        at.field_4 = position->field_4 - frame->field_8;
        extent.field_0 = frame->field_0;
        extent.field_4 = self->field_50.field_4 - frame->field_8;
        buffer->Unk_SetQuad(info, at, extent);
    }
}

// The shader's variations: by the part, and by how the texture is flipped.
extern const u32 Unk_1f4993c[2];
extern const u32 Unk_1f49944[];
extern const u32 Unk_1f4995c[2];
extern const u32 Unk_1f4997c[];

static inline u32 Unk_17be540_Variation(u32 variation, bool window) {
    return window ? variation : variation | 0x40000000;
}

extern const u32 Unk_1f49994[8];
extern const u32 Unk_1f499b4[];

// A frame of eight parts.
// 0x71017bdb40
void Unk_17bdb40(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha) {
    const f32 ax = at->field_0;
    const f32 left = frame->field_0;
    const f32 width = self->field_50.field_0;
    const f32 ay = at->field_4;
    const f32 right = frame->field_4;
    const f32 height = self->field_50.field_4;
    const f32 top = frame->field_8;
    const f32 bottom = frame->field_c;
    const f32 x1 = ax + left;
    const f32 x2 = ax + width - right;
    const f32 y1 = ay - top;
    const f32 y2 = ay - height + bottom;
    const f32 w = width - left - right;
    const f32 h = height - top - bottom;
    const f32 quads[8][4] = {
        {ax, ay, left, top},
        {x2, ay, right, top},
        {ax, y2, left, bottom},
        {x2, y2, right, bottom},
        {ax, y1, left, h},
        {x2, y1, right, h},
        {x1, ay, w, top},
        {x1, y2, w, bottom},
    };

    bool window = self->field_10a_0;
    bool copy = self->field_10a_1;
    bool color = self->Unk_HasColor();
    for (int i = 0; i < 8; i++) {
        Unk_17a7450* material = parts[i].field_8;
        if ((material->field_14 & 3) == 0)
            continue;
        bool plain = color || material->field_12_1;
        if (plain) {
            self->Unk_SetUpMaterial(material, info, alpha, false);
            if (window) {
                parts[i].field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
                self->Unk_SetColors(parts[i].field_8->Unk_GetBuffer(info));
            }
        } else {
            self->Unk_SetUpMaterial(material, info, alpha, true);
            if (window)
                parts[i].field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
        }
        material = parts[i].field_8;
        if (copy && i != 0) {
            Unk_17bd080_Buffer* buffer = material->Unk_GetBuffer(info);
            Unk_17bd080_Pair keep = buffer->field_1c0;
            memcpy(buffer, parts[0].field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
            buffer->field_1c0 = keep;
            buffer->field_22c = Unk_17be540_Variation(Unk_1f49994[i] | Unk_1f499b4[parts[i].field_0], window);
        } else {
            u8 flip = parts[i].field_0;
            material->Unk_SetVariation(info, Unk_17be540_Variation(Unk_1f49994[i] | Unk_1f499b4[flip], window));
        }
        Unk_17bd080_Buffer* buffer = parts[i].field_8->Unk_GetBuffer(info);
        const f32 x = quads[i][0];
        const f32 quadWidth = quads[i][2];
        const f32 y = quads[i][1];
        const f32 quadHeight = quads[i][3];
        Unk_17bd080_Vec2 position = {x, y};
        Unk_17bd080_Vec2 size = {quadWidth, quadHeight};
        buffer->Unk_SetQuad(info, position, size);
    }
}

// A left and a right part, each with a material of its own.
// 0x71017be540
void Unk_17be540(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha) {
    bool color = self->Unk_HasColor();
    bool window = self->field_10a_0;
    Unk_17bd080_Part* part = parts;
    for (int i = 0; i < 2; i++, part++) {
        Unk_17a7450* material = part->field_8;
        if (color || material->field_12_1) {
            self->Unk_SetUpMaterial(material, info, alpha, false);
            if (window) {
                part->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
                self->Unk_SetColors(part->field_8->Unk_GetBuffer(info));
            }
        } else {
            self->Unk_SetUpMaterial(material, info, alpha, true);
            if (window)
                part->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
        }
        Unk_17bd080_Vec2 position;
        Unk_17bd080_Vec2 size;
        if (i == 0) {
            position = *at;
            size.field_0 = frame->field_0;
            size.field_4 = self->field_50.field_4;
        } else {
            position.field_0 = at->field_0 + self->field_50.field_0 - frame->field_4;
            position.field_4 = at->field_4;
            size.field_0 = frame->field_4;
            size.field_4 = self->field_50.field_4;
        }
        if (i != 0 && self->field_10a_1) {
            // The first part's material, drawn again elsewhere.
            Unk_17bd080_Buffer* buffer = parts[i].field_8->Unk_GetBuffer(info);
            memcpy(buffer, parts[0].field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
            buffer->field_22c = Unk_17be540_Variation(Unk_1f4993c[i] | Unk_1f49944[parts[i].field_0], window);
            buffer->Unk_SetQuad(info, position, size);
        } else {
            Unk_17a7450* target = part->field_8;
            u8 flip = part->field_0;
            target->Unk_SetVariation(info, Unk_17be540_Variation(Unk_1f4993c[i] | Unk_1f49944[flip], window));
            part->field_8->Unk_GetBuffer(info)->Unk_SetQuad(info, position, size);
        }
        parts[i].field_8->field_48_0 = info->field_18d_0;
    }
}

// The same with other variations.
// 0x71017bee30
void Unk_17bee30(Unk_17bd080_Window* self, Unk_17a7450_arg1* info, const Unk_17bd080_Vec2* at,
                 Unk_17bd080_Part* parts, const Unk_17bd080_Frame* frame, u32 alpha) {
    bool color = self->Unk_HasColor();
    bool window = self->field_10a_0;
    Unk_17bd080_Part* part = parts;
    for (int i = 0; i < 2; i++, part++) {
        Unk_17a7450* material = part->field_8;
        if (color || material->field_12_1) {
            self->Unk_SetUpMaterial(material, info, alpha, false);
            if (window) {
                part->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
                self->Unk_SetColors(part->field_8->Unk_GetBuffer(info));
            }
        } else {
            self->Unk_SetUpMaterial(material, info, alpha, true);
            if (window)
                part->field_8->Unk_GetBuffer(info)->Unk_SetWindow(self->field_50, *frame);
        }
        Unk_17bd080_Vec2 position;
        Unk_17bd080_Vec2 size;
        if (i == 0) {
            position = *at;
            size.field_0 = frame->field_0;
            size.field_4 = self->field_50.field_4;
        } else {
            position.field_0 = at->field_0 + self->field_50.field_0 - frame->field_4;
            position.field_4 = at->field_4;
            size.field_0 = frame->field_4;
            size.field_4 = self->field_50.field_4;
        }
        if (i != 0 && self->field_10a_1) {
            // The first part's material, drawn again elsewhere.
            Unk_17bd080_Buffer* buffer = parts[i].field_8->Unk_GetBuffer(info);
            memcpy(buffer, parts[0].field_8->Unk_GetBuffer(info), sizeof(Unk_17bd080_Buffer));
            buffer->field_22c = Unk_17be540_Variation(Unk_1f4995c[i] | Unk_1f4997c[parts[i].field_0], window);
            buffer->Unk_SetQuad(info, position, size);
        } else {
            Unk_17a7450* target = part->field_8;
            u8 flip = part->field_0;
            target->Unk_SetVariation(info, Unk_17be540_Variation(Unk_1f4995c[i] | Unk_1f4997c[flip], window));
            part->field_8->Unk_GetBuffer(info)->Unk_SetQuad(info, position, size);
        }
        parts[i].field_8->field_48_0 = info->field_18d_0;
    }
}
