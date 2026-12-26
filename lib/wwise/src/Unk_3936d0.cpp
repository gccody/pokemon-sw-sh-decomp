// Scope: common
#include <types.h>
#include <string.h>
struct Unk_378d40_Array;
struct Unk_3936d0_Self {
    u32 _0[0x3f];
    u8 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_3936d0_Self, field_fc, 0xfc);
void Unk_35b5d0(void*);
void Unk_3790e0(Unk_378d40_Array*);
struct Unk_378d40_Array {
    void* field_0;
    u32 field_8;
    u32 field_c;
    Unk_378d40_Array() : field_0(nullptr), field_8(0), field_c(0) {}
};
struct Unk_3936d0_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    void* field_18;
    u32 field_20;
    Unk_378d40_Array field_28;
    Unk_3936d0_Local68() : field_0(0), field_8(0), field_10(0), field_18(nullptr), field_20(0) {}
};
struct Unk_3936d0_Params : Unk_3936d0_Local68 {
    ~Unk_3936d0_Params() {
        Unk_3790e0(&field_28);
        if (field_18 != nullptr) {
            Unk_35b5d0(field_18);
            field_18 = nullptr;
        }
    }
    void Unk_Set(void* item) {
        void* old = field_18;
        field_18 = item;
        if (old != nullptr)
            Unk_35b5d0(old);
    }
};
struct Unk_3936d0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    Unk_3936d0_Self* field_8;
    u8 _10[0x78];
    Unk_3936d0_Params* field_88;
};
PKMN_OFFSET_ASSERT(Unk_3936d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3936d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3936d0_Arg1, field_88, 0x88);
u32 Unk_393800(void*, void*);
void* Unk_35b580();
void Unk_35b5d0(void*);
void Unk_3790e0(Unk_378d40_Array*);
struct Unk_3921b0_Self;
struct Unk_380dd0_Params;
u32 Unk_393980(Unk_3921b0_Self*, Unk_380dd0_Params*);
u32 Unk_393e30(Unk_3921b0_Self*, Unk_380dd0_Params*);

// 0x71003936d0
u32 Unk_3936d0(void* a0, void* a1) {
    Unk_3936d0_Self* self = static_cast<Unk_3936d0_Self*>(a0);
    Unk_3936d0_Arg1* p1_ = static_cast<Unk_3936d0_Arg1*>(a1);
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xfd);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xfd) = v0 | 0x100;
    if (!(v0 & 0x40)) {
        return Unk_393800(self, p1_);
    }
    Unk_3936d0_Params params;
    if (p1_->field_0 == 0) {
        p1_->field_0 = 1;
        p1_->field_8 = self;
        params.field_18 = Unk_35b580();
        if (params.field_18 == nullptr)
            return 2;
        p1_->field_88 = &params;
    } else if (p1_->field_88 != nullptr && p1_->field_88->field_18 == nullptr) {
        p1_->field_88->Unk_Set(Unk_35b580());
        if (p1_->field_88->field_18 == nullptr)
            return 2;
    }
    Unk_3921b0_Self* container = reinterpret_cast<Unk_3921b0_Self*>(self);
    Unk_380dd0_Params* event = reinterpret_cast<Unk_380dd0_Params*>(p1_);
    return (self->field_fc & 0xf) == 5 ? Unk_393980(container, event) : Unk_393e30(container, event);
}
