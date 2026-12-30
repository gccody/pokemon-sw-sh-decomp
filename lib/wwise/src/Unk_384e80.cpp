// Scope: common
// What all nodes of the actor-mixer hierarchy read from a bank: their parents,
// flags, the settings of their position (0x7100384e80) and the curves that
// parameters drive them with. Written from the executable. Placeholder names.
#include "wwise/src/Unk_BankRead.h"
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/containers.h"

struct Unk_385430_Node;

struct Unk_385430_Parent {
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
    virtual u32 vf10(Unk_385430_Node* child);
};

struct Unk_385430_Second {
    virtual void vfb0();
    virtual void vfb1();
    virtual void vfb2();
    virtual void vfb3();
    virtual void vfb4();
    virtual void vfb5();
    virtual void vfb6();
    virtual void vfb7();
    virtual void vfb8();
    virtual void vfb9();
    virtual void vfb10();
    virtual void vfb11();
    virtual void vfb12();
    virtual void vfb13();
    virtual u32 vfb14(u8*& data, u32& size);
};

struct Unk_384e80_Path {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};

struct Unk_2380d70 {
    virtual void vf0();
    Unk_2380d70();

    u32 field_8;
    u32 field_c;
    u8 _10[0x18];
    u32 field_28;
    u32 field_2c;
    void* field_30;
    u32 field_38;
    Unk_384e80_Path* field_40;
    u32 field_48;
    u8 field_4c_0 : 2;
    u8 field_4c_2 : 1;
    u8 field_4c_3 : 1;
    u8 field_4c_4 : 1;
    u8 field_4c_5 : 1;
    u8 field_4c_6 : 1;
    u8 field_4c_7 : 1;
    u8 _4d[0xb];
};

struct Unk_2380d90_58 {
    Unk_2380d90_58() : field_0(0), field_8(nullptr) {}

    u32 field_0;
    void* field_8;
};

struct Unk_2380d90 : Unk_2380d70 {
    virtual void vf0();

    Unk_2380d90_58 field_58;
};
PKMN_SIZE_ASSERT(Unk_2380d90, 0x68);

bool Unk_3631e0(void* self, void* vertices, u32 vertexCount, u64 paths, u32 pathCount);
u32 Unk_363000(void* self, void* vertices, u32 vertexCount, u64 paths, u32 pathCount);

struct Unk_385430_First {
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(u32 a1);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual u32 vf59(u32 id, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u8* points, u32 count, bool a9);
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual u32 vf64(u8*& data, u32& size);
    virtual u32 vf65(u8** data, u32* size, bool a3);
    virtual u32 vf66(u8*& data, u32& size);
    virtual u32 vf67(u8*& data, u32& size);

    u8 _8[8];
    u32 field_10;
    u32 field_14;
};

struct Unk_385430_Node : Unk_385430_First, Unk_385430_Second {
    u8 _20[0x48];
    Unk_2380d90* field_68;
    u8 _70[0x28];
    u32 field_98_0 : 1;
    u32 field_98_1 : 11;
    u32 field_98_12 : 20;
    u32 : 0;
    u32 field_9c_0 : 13;
    u32 field_9c_13 : 1;
    u32 field_9c_14 : 1;
    u32 field_9c_15 : 1;
    u32 field_9c_16 : 3;
    u32 field_9c_19 : 1;
    u32 field_9c_20 : 2;
    u32 field_9c_22 : 2;
    u32 field_9c_24 : 1;
    u32 field_9c_25 : 4;
    u32 field_9c_29 : 3;

    u32 Unk_SetPath(void* vertices, u32 vertexCount, void* paths, u32 pathCount) {
        if (field_68 == nullptr)
            return 2;
        if (Unk_3631e0(field_68, vertices, vertexCount, reinterpret_cast<u64>(paths), pathCount))
            return Unk_363000(field_68, vertices, vertexCount, reinterpret_cast<u64>(paths), pathCount);
        return 1;
    }
    void Unk_SetRange(u32 index, u32 x, u32 y, u32 z) {
        if (field_68 != nullptr && index < field_68->field_48) {
            field_68->field_40[index].field_c = x;
            field_68->field_40[index].field_10 = y;
            field_68->field_40[index].field_14 = z;
        }
    }

    void Unk_Set0(bool on) {
        if (on != field_98_0) {
            if (on)
                field_98_0 = 1;
            else
                field_98_0 = 0;
            vf48(0);
        }
    }
    void Unk_Set15(bool on) {
        if (on != field_9c_15) {
            field_9c_15 = on ? 1 : 0;
            vf48(0);
        }
    }
};

extern void* Unk_24bbbb8;
Unk_385430_Parent* Unk_3351b0(void* self, u32 id, u32 type);

// 0x7100384e80
u32 Unk_384e80(Unk_385430_Node* self, u8*& data, u32& size) {
    u8 flags = Unk_ReadBank<u8>(data);
    bool on = flags & 1;
    if (on)
        self->field_98_1 = 0x7ff;
    else
        self->field_98_1 = 0;
    self->field_9c_19 = flags >> 1;
    if (!on)
        return 1;
    if (flags & 4) {
        self->field_9c_20 = 0;
        self->field_9c_24 = flags >> 3;
    }
    if (!(flags & 0x10))
        return 1;
    u8 kind = Unk_ReadBank<u8>(data);
    Unk_2380d90* params = self->field_68;
    if (params == nullptr) {
        self->field_98_1 = 0x7ff;
        params = new (Unk_237e820) Unk_2380d90();
        if (params == nullptr) {
            self->field_9c_20 = 1;
            return 0x34;
        }
        params->field_8 = self->field_10;
        self->field_68 = params;
    }
    self->field_9c_20 = 1;
    self->field_9c_22 = (kind >> 6) & 1;
    params->field_c = Unk_ReadBank<u32>(data);
    params->field_4c_0 = kind;
    params->field_4c_2 = 0;
    if (self->field_9c_22 == 1) {
        params->field_4c_2 = 0;
        params->field_4c_4 = kind >> 4;
        return 1;
    }
    params->field_28 = Unk_ReadBank<u8>(data);
    params->field_4c_6 = kind >> 3;
    params->field_2c = Unk_ReadBank<u32>(data);
    params->field_4c_5 = kind >> 5;
    u32 vertexCount = Unk_ReadBank<u32>(data);
    void* vertices = nullptr;
    if (vertexCount != 0) {
        vertices = data;
        data += vertexCount * static_cast<u64>(16);
    }
    u32 pathCount = Unk_ReadBank<u32>(data);
    if (pathCount == 0)
        return 1;
    void* paths = data;
    data += pathCount * static_cast<u64>(8);
    u32 result = 1;
    if (vertexCount != 0)
        result = self->Unk_SetPath(vertices, vertexCount, paths, pathCount);
    for (u32 i = 0; i < pathCount; ++i) {
        u32 x = Unk_ReadBank<u32>(data);
        u32 y = Unk_ReadBank<u32>(data);
        u32 z = Unk_ReadBank<u32>(data);
        self->Unk_SetRange(i, x, y, z);
    }
    return result;
}

// 0x7100385430
u32 Unk_385430(void* a0, u8** cursor, u32* left, bool a3) {
    Unk_385430_Node* self = static_cast<Unk_385430_Node*>(a0);
    u8*& data = *cursor;
    u32& size = *left;
    u32 result = self->vf65(cursor, left, a3);
    if (result != 1 || a3)
        return result;
    bool on = Unk_ReadBank<u8>(data) & 1;
    self->field_9c_13 = on;
    u32 id = Unk_ReadBank<u32>(data);
    if (id != 0) {
        Unk_385430_Parent* parent = Unk_3351b0(Unk_24bbbb8, id, 1);
        if (parent == nullptr)
            return 2;
        self->vf2();
        result = parent->vf10(self);
        parent->vf3();
        if (result != 1)
            return result;
    }
    id = Unk_ReadBank<u32>(data);
    if (id != 0) {
        Unk_385430_Parent* parent = Unk_3351b0(Unk_24bbbb8, id, 0);
        if (parent != nullptr) {
            self->vf2();
            result = parent->vf10(self);
            parent->vf3();
            if (result != 1)
                return result;
        }
    }
    u8 flags = Unk_ReadBank<u8>(data);
    self->Unk_Set0((flags & 1) != 0);
    self->Unk_Set15((flags & 2) != 0);
    self->field_9c_25 = flags >> 2;
    result = self->vf64(data, size);
    if (result != 1)
        return result;
    result = Unk_384e80(self, data, size);
    if (result != 1)
        return result;
    result = self->vf66(data, size);
    if (result != 1)
        return result;
    result = self->vf67(data, size);
    if (result != 1)
        return result;
    result = self->vfb14(data, size);
    if (result != 1)
        return result;
    u16 count = Unk_ReadBank<u16>(data);
    for (u32 i = 0; i < count; ++i) {
        u32 key = Unk_ReadBank<u32>(data);
        u8 a = Unk_ReadBank<u8>(data);
        u8 b = Unk_ReadBank<u8>(data);
        u32 c = Unk_ReadBankVar(data);
        u32 d = Unk_ReadBank<u32>(data);
        u8 e = Unk_ReadBank<u8>(data);
        u32 points = Unk_ReadBank<u16>(data);
        u32 r = self->vf59(key, a, b, c, d, e, data, points, true);
        if (r != 1)
            return r;
        Unk_SkipBank(data, size, points * 12);
    }
    return result;
}
