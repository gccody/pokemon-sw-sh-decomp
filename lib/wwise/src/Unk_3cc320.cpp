// Scope: common
// The source that reads its samples from a stream (vtable 0x7102384080, on
// the class of 0x7102383f80). Written from the executable. Placeholder
// names.
#include "Unk_2384080.h"

#include <string.h>

extern int Unk_2381488;
extern void* Unk_2384080_Vtable[];

void* Unk_3045e0(int poolId, u64 size);
u32 Unk_3047c0(int poolId, void* ptr);
void Unk_3cbca0(Unk_2383f80* self);
void Unk_3cbcd0(void* self);
u32 Unk_3cc0e0(Unk_2383f80* self);
u32 Unk_3cc4d0(Unk_2384080* self);
u32 Unk_3cc6a0(Unk_2384080* self, Unk_3cc420_Arg* arg, u8 arg2);
u32 Unk_3cc7b0(Unk_2384080* self, bool* result);
u32 Unk_3cc970(void* self, u64 data, bool arg2);
u32 Unk_3ccf50(Unk_2384080* self, u32 position, u32* result);
u32 Unk_405700(Unk_2384080* self);

// The source, by its later functions.
struct Unk_3cc7b0_Source {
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual u32 vf30(u8* data);
};

// 0x71003cc320: one loop less
u32 Unk_3cc320(Unk_2384080* self, bool last) {
    if (self->field_54 > 1)
        self->field_54--;
    return last ? 0x11 : 0x2d;
}

// 0x71003cc350
Unk_2384080::Unk_2384080(Unk_3dd7b0_Ctx* ctx) : Unk_2383f80(ctx) {
    field_0 = Unk_2384080_Vtable + 2;
    field_58 = nullptr;
    field_60 = nullptr;
    field_68 = 0;
    field_6c = 0;
    field_70 = 0;
    field_74 = 0;
    field_78 = 0;
    field_7c = 0;
    field_80 = 0;
    field_82_0 = 0;
    field_82_1 = 0;
    field_82_2 = 0;
    field_82_3 = 0;
    field_82_4 = 0;
}

// 0x71003cc3a0: the destructor
void Unk_3cc3a0(void* arg) {
    Unk_2384080* self = static_cast<Unk_2384080*>(arg);
    self->field_0 = Unk_2384080_Vtable + 2;
    if (self->field_10 != nullptr && !self->field_82_4)
        Unk_3047c0(Unk_2381488, self->field_10);
    if (self->field_58 != nullptr)
        reinterpret_cast<Unk_3dd7b0_T*>(self)->vf11();
    Unk_3cbca0(self);
}

// What comes after the stream is there.
static inline u32 Unk_3cc420_Finish(Unk_2384080* self) {
    u32 result = Unk_3cc4d0(self);
    if (result != 1)
        return result;
    return Unk_405700(self);
}

// 0x71003cc420
u32 Unk_3cc420(Unk_2384080* self, Unk_3cc420_Arg* arg) {
    if (self->field_82_2)
        return Unk_405700(self);
    if (self->field_58 != nullptr)
        return Unk_3cc420_Finish(self);
    u32 result = Unk_3cc6a0(self, arg, false);
    if (result != 1)
        return result;
    bool done;
    result = Unk_3cc7b0(self, &done);
    if (result != 1)
        return result;
    result = self->field_58->vf12();
    if (result != 1)
        return result;
    if (done)
        return result;
    return Unk_3cc420_Finish(self);
}

// The data the sound already has in memory, if any.
static inline bool Unk_3cc7b0_GetData(const Unk_3dd7b0_Ctx* ctx, u8** data, u32* size) {
    *data = ctx->field_290;
    *size = ctx->field_298;
    return *data != nullptr && *size != 0;
}
static inline u32 Unk_3cc7b0_Seek(Unk_2384080* self, u32 wanted) {
    s64 position;
    if (self->field_58->vf15(wanted, 0, &position) != 1)
        return 2;
    self->field_70 = position;
    self->field_74 = wanted - self->field_70;
    return 1;
}
static inline void Unk_3cc7b0_Consume(Unk_2384080* self, u32 size) {
    self->field_60 += size;
    self->field_68 -= size;
    self->field_6c += size;
}

// 0x71003cc7b0: starts with the part of the stream that is in memory
// NON_MATCHING: the original puts the flag in with and + orr, here it's a bfi.
u32 Unk_3cc7b0(Unk_2384080* self, bool* result) {
    *result = false;
    if ((self->field_18->field_1f8[0xc] & 2) && !self->field_18->field_26b_22) {
        u8* data;
        *result = Unk_3cc7b0_GetData(self->field_18, &data, &self->field_68);
        self->field_82_1 = *result;
        if (*result) {
            self->field_82_4 = 1;
            u32 r = reinterpret_cast<Unk_3cc7b0_Source*>(self)->vf30(data);
            if (r != 1)
                return r;
            r = Unk_3cc970(self, reinterpret_cast<u64>(data), true);
            if (r != 1)
                return r;
            if (self->field_80 == 0) {
                if (Unk_3cc7b0_Seek(self, self->field_68) != 1)
                    return 2;
            }
            Unk_3cc7b0_Consume(self, self->field_30);
        }
    }
    return 1;
}

// 0x71003cc930
u32 Unk_3cc930(Unk_2384080* self, u64 arg1, u64 arg2) {
    if (self->field_82_3)
        self->field_60 = self->field_60 + arg1 - arg2;
    return 1;
}

// 0x71003ccad0
void Unk_3ccad0(Unk_2384080* self) {
    if (self->field_58 != nullptr) {
        self->field_58->vf2();
        self->field_58 = nullptr;
    }
    Unk_3cbcd0(self);
}

// 0x71003ccb10
u32 Unk_3ccb10(Unk_2384080* self) {
    self->field_54 = self->field_80 + 1;
    if (self->field_58 != nullptr) {
        Unk_2384080_Info info;
        self->field_58->vf5(&info);
        info.field_8 = 0;
        self->field_58->vf6(&info);
    }
    return 1;
}

// Where the playing context says it is, in the stream.
static inline u32 Unk_3ccc50_Seek(Unk_2384080* self) {
    u32 position = Unk_3cc0e0(self);
    if (Unk_3ccf50(self, position, &self->field_28) != 1)
        return 2;
    self->field_18->SetSeek(position - self->field_28);
    return 1;
}

// 0x71003ccc50
u32 Unk_3ccc50(Unk_2384080* self) {
    return Unk_3ccc50_Seek(self);
}

// 0x71003cd0c0
u32 Unk_3cd0c0(Unk_2384080* self) {
    if (Unk_3ccc50_Seek(self) != 1)
        return 2;
    if (self->field_82_1)
        self->field_82_1 = 0;
    else
        self->field_58->vf17();
    self->field_68 = 0;
    self->field_60 = nullptr;
    return 1;
}

// 0x71003cd170: its own copy of the data it is given, when it needs one
u32 Unk_3cd170(Unk_2384080* self, Unk_3cd170_Data* data) {
    if (self->field_82_4) {
        self->field_10 = data->field_8;
        return 1;
    }
    self->field_10 = Unk_3045e0(Unk_2381488, data->field_0);
    if (self->field_10 == nullptr)
        return 0x34;
    memcpy(self->field_10, data->field_8, data->field_0);
    return 1;
}

// 0x71003cd1f0: one loop less, of both counts
u32 Unk_3cd1f0(Unk_2384080* self, bool last) {
    if (!last)
        self->field_80--;
    if (self->field_54 > 1)
        self->field_54--;
    return last ? 0x11 : 0x2d;
}
