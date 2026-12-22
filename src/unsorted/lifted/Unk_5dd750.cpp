// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360_Self;
struct Unk_5d7c40_Self;
struct Unk_5dd750_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5dd750_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5dd750_Self, field_30, 0x30);
struct Unk_5dd770_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5dd770_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5dd770_Self, field_b0, 0xb0);
struct Unk_5de200_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8();
};
struct Unk_5df950_Self {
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
    u8 _8[0x141];
    u8 field_149;
};
PKMN_OFFSET_ASSERT(Unk_5df950_Self, field_149, 0x149);
struct Unk_5dfd20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x140];
    u8 field_148;
};
PKMN_OFFSET_ASSERT(Unk_5dfd20_Self, field_148, 0x148);
struct Unk_5e0040_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64);
};
struct Unk_5e0060_S0 {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e0060_S0, field_10, 0x10);
struct Unk_239a1f8 {
    Unk_239a1f8(void*, void*);
};
struct Unk_2773ff0_Data_0 {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_5e3a70_Self_0 {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_5e3a70_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e3a70_Self_0, field_20, 0x20);
struct Unk_2773000_Data_6e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u32);
    virtual void vf3(u64, u64, u32);
};
struct Unk_2773000_Data {
    u8 _0[0x6e8];
    Unk_2773000_Data_6e8* field_6e8;
};
PKMN_OFFSET_ASSERT(Unk_2773000_Data, field_6e8, 0x6e8);
struct Unk_5e4b50_Self_138;
struct Unk_5e4b50_Self_140;
struct Unk_5e4b50_Self {
    u8 _0[0x138];
    Unk_5e4b50_Self_138* field_138;
    Unk_5e4b50_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_5e4b50_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_5e4b50_Self, field_140, 0x140);
struct Unk_5e4b50_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e4b50_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5e4b50_Self_140* vf3();
};
struct Unk_5e4b50_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e4b50_Self_138, field_48, 0x48);
struct Unk_5e4b50_Self_140 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e4b50_Self_140, field_48, 0x48);
struct Unk_5e4bb0_Self_f0;
struct Unk_5e4bb0_Self_f8;
struct Unk_5e4bb0_Self {
    u8 _0[0xf0];
    Unk_5e4bb0_Self_f0* field_f0;
    Unk_5e4bb0_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_5e4bb0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5e4bb0_Self, field_f8, 0xf8);
struct Unk_5e4bb0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e4bb0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5e4bb0_Self_f8* vf3();
};
struct Unk_5e4bb0_Self_f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e4bb0_Self_f0, field_48, 0x48);
struct Unk_5e4bb0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e4bb0_Self_f8, field_48, 0x48);
struct Unk_5e6100_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e6100_Self_0;
struct Unk_5e6100_Self_20;
struct Unk_5e6100_Self {
    Unk_5e6100_Self_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_5e6100_Self_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e6100_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e6100_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e6100_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e6100_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e6100_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e6100_Self, field_28, 0x28);
struct Unk_5e6100_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5e6100_Self_20* vf3();
};
struct Unk_5e6100_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e6100_Self_0, field_48, 0x48);
struct Unk_5e6100_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e6100_Self_20, field_48, 0x48);
struct Unk_5e6280_Self_0;
struct Unk_5e6280_Self {
    Unk_5e6280_Self_0* field_0;
    u8 _8[0x10];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5e6280_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e6280_Self, field_18, 0x18);
struct Unk_5e6280_Self_0 {
    u8 _0[0x60];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e6280_Self_0, field_60, 0x60);
void Unk_5e2750(Unk_239a360_Self*);
void Unk_5e2830(Unk_239a360_Self*);
void Unk_5df5d0(void*);
void Unk_5cfa00();
void Unk_5cfa60();
extern void* Unk_24ba728;
void Unk_5dd490();
void Unk_5d7c50(Unk_5d7c40_Self*);
extern void* Unk_2773fd8;
extern u8 Unk_1f07570;
extern Unk_2773ff0_Data_0* Unk_27736f0;
extern Unk_2773000_Data Unk_2773000 __attribute__((visibility("hidden")));
namespace nn {
namespace fs {
struct DirectoryEntryType;
u32 GetEntryType(DirectoryEntryType*, const char*);
}  // namespace fs
}  // namespace nn
extern void* Unk_236d888;

// 0x71005dd750
void Unk_5dd750(void* a0) {
    Unk_5dd750_Self* self = static_cast<Unk_5dd750_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x71005dd770
void Unk_5dd770(void* a0) {
    Unk_5dd770_Self* self = static_cast<Unk_5dd770_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}

// 0x71005de200
u64 Unk_5de200(void* a0) {
    Unk_5de200_Self* self = static_cast<Unk_5de200_Self*>(a0);
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 r0 = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return r0 & 0xffffffff;
}

// 0x71005df830
void Unk_5df830(void* a0) {
    Unk_5df5d0(a0);
    operator delete(a0);
}

// 0x71005df950
void Unk_5df950(void* a0) {
    Unk_5df950_Self* self = static_cast<Unk_5df950_Self*>(a0);
    Unk_5cfa00();
    Unk_5cfa60();
    self->vf9();
    self->field_149 = 1;
}

// 0x71005dfcf0
void Unk_5dfcf0(void* a0, u32 a1) {
    void* p0 = Unk_24ba728;
    *reinterpret_cast<u32*>(static_cast<u8*>(p0) + 0x85a8) = a1;
    *reinterpret_cast<u32*>(static_cast<u8*>(p0) + 0x85b8) = a1 != 0;
}

// 0x71005dfd20
void Unk_5dfd20(void* a0) {
    Unk_5dfd20_Self* self = static_cast<Unk_5dfd20_Self*>(a0);
    self->vf7();
    Unk_5dd490();
    while (self->field_148 == 0) {
        Unk_5d7c50(static_cast<Unk_5d7c40_Self*>(Unk_2773fd8));
        self->vf4();
        self->vf3();
    }
    self->vf8();
}

// 0x71005e0030
u64 Unk_5e0030(u64 a0, u32 a1) {
    return a0 + (static_cast<s64>(static_cast<s32>(a1)) << 4) + 8;
}

// 0x71005e0040
void Unk_5e0040(void* a0, u64 a1, u32 a2) {
    Unk_5e0040_Self* self = static_cast<Unk_5e0040_Self*>(a0);
    self->vf2(a1, reinterpret_cast<u64*>(&Unk_1f07570)[static_cast<s32>(a2)]);
}

// 0x71005e0060
void Unk_5e0060(u64 a0, u32 a1, u64 a2) {
    reinterpret_cast<Unk_5e0060_S0*>(a0 + (static_cast<s64>(static_cast<s32>(a1)) << 4))->field_10 =
        a2;
}

// 0x71005e0d90
void Unk_5e0d90(void* a0, void* a1) {
    new (a0) Unk_239a1f8(a1, Unk_27736f0->field_10);
}

// 0x71005e3a70
u64 Unk_5e3a70(void* a0, u32 a1) {
    Unk_5e3a70_Self_0** self = static_cast<Unk_5e3a70_Self_0**>(a0);
    Unk_5e3a70_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return 0;
    }
    if (p0->field_10 <= a1) {
        return 0;
    }
    u64 v0 = static_cast<u64*>(p0->field_20)[a1];
    return v0;
}

// 0x71005e3bf0
void Unk_5e3bf0(u64 a0) {
    Unk_2773000_Data_6e8* p0 = Unk_2773000.field_6e8;
    p0->vf2(a0, 8);
}

// 0x71005e3c10
void Unk_5e3c10(u64 a0, u64 a1) {
    Unk_2773000_Data_6e8* p0 = Unk_2773000.field_6e8;
    p0->vf3(a0, a1, 8);
}

// 0x71005e4b50
Unk_5e4b50_Self_140* Unk_5e4b50(void* a0) {
    Unk_5e4b50_Self* self = static_cast<Unk_5e4b50_Self*>(a0);
    Unk_5e4b50_Self_138* p0 = self->field_138;
    self->field_138 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e4b50_Self_138_48*>(&p0->field_48)->vf3();
    }
    Unk_5e4b50_Self_140* p1 = self->field_140;
    self->field_140 = nullptr;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_5e4b50_Self_140_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71005e4bb0
Unk_5e4bb0_Self_f8* Unk_5e4bb0(void* a0) {
    Unk_5e4bb0_Self* self = static_cast<Unk_5e4bb0_Self*>(a0);
    Unk_5e4bb0_Self_f0* p0 = self->field_f0;
    self->field_f0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e4bb0_Self_f0_48*>(&p0->field_48)->vf3();
    }
    Unk_5e4bb0_Self_f8* p1 = self->field_f8;
    self->field_f8 = nullptr;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_5e4bb0_Self_f8_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71005e6100
Unk_5e6100_Self_20* Unk_5e6100(void* a0) {
    Unk_5e6100_Self* self = static_cast<Unk_5e6100_Self*>(a0);
    if (self->field_18 != 0) {
        Unk_5e6100_Self_0* p0 = self->field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_5e6100_Self_0_48*>(&p0->field_48)->vf3();
            self->field_0 = nullptr;
        }
    }
    Unk_5e6100_Self_20* p1 = self->field_20;
    self->field_0 = nullptr;
    self->field_8 = 0xcbf29ce484222645;
    self->field_10 = reinterpret_cast<u64>("");
    self->field_18 = 0;
    Unk_5e6100_Self_20* p2;
    if (p1 != nullptr) {
        Unk_5e6100_Self_20* r0 = reinterpret_cast<Unk_5e6100_Self_20_48*>(&p1->field_48)->vf3();
        self->field_20 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_20 = nullptr;
    self->field_28 = 0;
    return p2;
}

// 0x71005e6280
u32 Unk_5e6280(void* a0) {
    Unk_5e6280_Self* self = static_cast<Unk_5e6280_Self*>(a0);
    if (self->field_18 == 0) {
        return 0;
    }
    Unk_5e6280_Self_0* p0 = self->field_0;
    u32 l0;
    if (nn::fs::GetEntryType(
            reinterpret_cast<nn::fs::DirectoryEntryType*>(&l0),
            static_cast<const char*>(
                *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60)))) != 0) {
        return 0;
    }
    u32 v0 = l0;
    return v0 != 1 ? (v0 == 0) << 1 : 1;
}
