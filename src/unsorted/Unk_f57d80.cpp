// Scope: common
// Two states of the live tournament's views (0x7100f57d80 and
// 0x7100f58300), the same steps with another view each: the view at +0x88 or
// the one at +0x90. Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "unsorted/Unk_23fd658_Holder.h"

struct Unk_eb8ea0;
struct Unk_f4b560;
struct Unk_f4b570;
struct Unk_f4c920;
struct Unk_f4c930;

// The view that shows the messages, with what it blocks the input with.
struct Unk_f57d80_Cover {
    virtual void vf0();
    virtual void vf1(u32 on);
};
struct Unk_f57d80_CoverOwner {
    u8 _0[0x60];
    u64 field_60;
};
struct Unk_f57d80_Messages {
    u8 _0[0x5d0];
    Unk_f57d80_CoverOwner* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f57d80_Messages, field_5d0, 0x5d0);

struct Unk_f57d80_State {
    u8 _0[0x68];
    Unk_23fd658_Holder* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    Unk_23f6218* field_98;
    u32 field_a0;
    u32 field_a4;
    bool field_a8;
    u8 _a9[0x7];
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f57d80_State, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f57d80_State, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_f57d80_State, field_b8, 0xb8);

// What 0x710138cb20 fills in and 0x710138c980 takes.
struct Unk_f57d80_Block {
    u8 _0[0x2958];
};

extern "C" void* memset(void*, int, unsigned long);
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
Unk_239a418_Ref<Unk_239a418> Unk_f43640(void*, u32, u64, u32);
void Unk_f58aa0(void*, u32);
void Unk_f58be0(void*, u32, bool);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_138cb20(u64);
void Unk_138c980(u64);

bool Unk_f4b430_call(void*);
void Unk_f4b460(void*);
void Unk_f4b490(u64);
void Unk_f4b4a0(void*, bool);
void Unk_f4b510(void*, u32);
u32 Unk_f4b560_getField5cc(const Unk_f4b560*);
void Unk_f4b570_clearField5cc(Unk_f4b570*);
void Unk_f4b6a0(void*);

bool Unk_f4c7f0_call(void*);
void Unk_f4c820(void*);
void Unk_f4c850(u64);
void Unk_f4c860(void*, bool);
void Unk_f4c8d0(void*, u32);
u32 Unk_f4c920_getField5cc(const Unk_f4c920*);
void Unk_f4c930_clearField5cc(Unk_f4c930*);
void Unk_f4ca60(void*);

inline void Unk_f57d80_SetCover(Unk_f57d80_State* self, u32 on) {
    reinterpret_cast<Unk_f57d80_Cover*>(
        &reinterpret_cast<Unk_f57d80_Messages*>(self->field_98)->field_5d0->field_60)
        ->vf1(on);
}

inline void Unk_f57d80_Text(Unk_f57d80_State* self, Unk_eb8930_Params& params, u32 id) {
    params.field_0 = Unk_f43640(self->field_78, id, self->field_b0, self->field_b8).m_ptr;
}

// 0x7100f57d80
bool Unk_f57d80(void* a0) {
    Unk_f57d80_State* self = static_cast<Unk_f57d80_State*>(a0);
    switch (self->field_a4) {
        case 0:
            Unk_e806b0(static_cast<Unk_23f4660*>(self->field_88), true, true);
            Unk_f4b4a0(self->field_88, self->field_a8);
            Unk_f3da70_update(static_cast<Unk_f3da70*>(Unk_23fd658_From(self->field_68)));
            self->field_a8 = false;
            ++self->field_a4;
            return false;
        case 1:
            if (Unk_f434e0_call(self->field_78) && Unk_f4a350_call(self->field_80) &&
                Unk_f4b430_call(self->field_88) &&
                Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(Unk_23fd658_From(self->field_68)))) {
                Unk_f4b460(self->field_88);
                ++self->field_a4;
            }
            return false;
        case 2: {
            const u32 choice =
                Unk_f4b560_getField5cc(static_cast<const Unk_f4b560*>(self->field_88));
            Unk_f4b570_clearField5cc(static_cast<Unk_f4b570*>(self->field_88));
            switch (choice) {
                case 1:
                    Unk_f4b6a0(self->field_88);
                    self->field_a4 = 5;
                    break;
                case 2:
                    Unk_f4b510(self->field_88, 0);
                    self->field_a4 = 4;
                    break;
                case 3:
                    Unk_f4b510(self->field_88, 0);
                    ++self->field_a4;
                    break;
            }
            return false;
        }
        case 3:
            if (Unk_f4b430_call(self->field_88)) {
                Unk_f4b490(reinterpret_cast<u64>(self->field_88));
                self->field_a0 = 1;
                self->field_a4 = 0;
            }
            return false;
        case 4:
            if (!Unk_f4b430_call(self->field_88))
                return false;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(Unk_23fd658_From(self->field_68)), 8);
            return true;
        case 5: {
            const u32 choice =
                Unk_f4b560_getField5cc(static_cast<const Unk_f4b560*>(self->field_88));
            Unk_f4b570_clearField5cc(static_cast<Unk_f4b570*>(self->field_88));
            switch (choice) {
                case 4:
                    Unk_f4b490(reinterpret_cast<u64>(self->field_88));
                    self->field_a4 = 6;
                    break;
                case 5:
                    Unk_f58aa0(self, 0x13);
                    self->field_a4 = 7;
                    break;
                case 6:
                    Unk_f4b460(self->field_88);
                    self->field_a4 = 2;
                    break;
            }
            return false;
        }
        case 6: {
            void* owner = Unk_23fd658_From(self->field_68);
            Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(owner))->field_20 = 5;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(owner), 1);
            return true;
        }
        case 7:
            if (!self->field_98->Unk_IsDoneEb8e80())
                return false;
            switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_98))) {
                case 0: {
                    Unk_f4b510(self->field_88, 0);
                    Unk_f3dac0_call(static_cast<Unk_f3dac0*>(Unk_23fd658_From(self->field_68)));
                    Unk_f58be0(self, 0xe, true);
                    Unk_f57d80_SetCover(self, 1);
                    Unk_f57d80_Block block;
                    memset(&block, 0, 0x2955);
                    Unk_138cb20(reinterpret_cast<u64>(&block));
                    memset(&block, 0, 0x2945);
                    Unk_138c980(reinterpret_cast<u64>(&block));
                    ++self->field_a4;
                    break;
                }
                case 1:
                    Unk_f4b460(self->field_88);
                    self->field_a4 = 2;
                    break;
            }
            return false;
        case 8:
            if (Unk_f3d900(Unk_23fd658_From(self->field_68))) {
                Unk_f57d80_SetCover(self, 0);
                Unk_e806b0(self->field_98, true, true);
                Unk_ViewE807f0(self->field_98, false);
                Unk_eb8930_Params params;
                Unk_f57d80_Text(self, params, 0x14);
                params.field_12 = false;
                self->field_98->Unk_eb8930(params);
                ++self->field_a4;
            }
            return false;
        case 9: {
            void* owner = Unk_23fd658_From(self->field_68);
            if (!self->field_98->Unk_IsDoneEb8e80() || !Unk_f4b430_call(self->field_88) ||
                !Unk_f3daf0_call(static_cast<const Unk_f3daf0*>(owner)))
                return false;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(owner), 3);
            return true;
        }
    }
    return false;
}

// 0x7100f58300
bool Unk_f58300(void* a0) {
    Unk_f57d80_State* self = static_cast<Unk_f57d80_State*>(a0);
    switch (self->field_a4) {
        case 0:
            Unk_e806b0(static_cast<Unk_23f4660*>(self->field_90), true, true);
            Unk_f4c860(self->field_90, self->field_a8);
            Unk_f3da70_update(static_cast<Unk_f3da70*>(Unk_23fd658_From(self->field_68)));
            ++self->field_a4;
            return false;
        case 1:
            if (Unk_f434e0_call(self->field_78) && Unk_f4a350_call(self->field_80) &&
                Unk_f4c7f0_call(self->field_90) &&
                Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(Unk_23fd658_From(self->field_68)))) {
                Unk_f4c820(self->field_90);
                ++self->field_a4;
            }
            return false;
        case 2: {
            const u32 choice =
                Unk_f4c920_getField5cc(static_cast<const Unk_f4c920*>(self->field_90));
            Unk_f4c930_clearField5cc(static_cast<Unk_f4c930*>(self->field_90));
            switch (choice) {
                case 1:
                    Unk_f4ca60(self->field_90);
                    self->field_a4 = 5;
                    break;
                case 2:
                    Unk_f4c8d0(self->field_90, 0);
                    self->field_a4 = 4;
                    break;
                case 3:
                    Unk_f4c8d0(self->field_90, 0);
                    ++self->field_a4;
                    break;
            }
            return false;
        }
        case 3:
            if (Unk_f4c7f0_call(self->field_90)) {
                Unk_f4c850(reinterpret_cast<u64>(self->field_90));
                self->field_a0 = 0;
                self->field_a4 = 0;
            }
            return false;
        case 4:
            if (!Unk_f4c7f0_call(self->field_90))
                return false;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(Unk_23fd658_From(self->field_68)), 8);
            return true;
        case 5: {
            const u32 choice =
                Unk_f4c920_getField5cc(static_cast<const Unk_f4c920*>(self->field_90));
            Unk_f4c930_clearField5cc(static_cast<Unk_f4c930*>(self->field_90));
            switch (choice) {
                case 4:
                    Unk_f4c850(reinterpret_cast<u64>(self->field_90));
                    self->field_a4 = 6;
                    break;
                case 5:
                    Unk_f58aa0(self, 0x13);
                    self->field_a4 = 7;
                    break;
                case 6:
                    Unk_f4c820(self->field_90);
                    self->field_a4 = 2;
                    break;
            }
            return false;
        }
        case 6: {
            void* owner = Unk_23fd658_From(self->field_68);
            Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(owner))->field_20 = 5;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(owner), 1);
            return true;
        }
        case 7:
            if (!self->field_98->Unk_IsDoneEb8e80())
                return false;
            switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_98))) {
                case 0: {
                    Unk_f4c8d0(self->field_90, 0);
                    Unk_f3dac0_call(static_cast<Unk_f3dac0*>(Unk_23fd658_From(self->field_68)));
                    Unk_f58be0(self, 0xe, true);
                    Unk_f57d80_SetCover(self, 1);
                    Unk_f57d80_Block block;
                    memset(&block, 0, 0x2955);
                    Unk_138cb20(reinterpret_cast<u64>(&block));
                    memset(&block, 0, 0x2945);
                    Unk_138c980(reinterpret_cast<u64>(&block));
                    ++self->field_a4;
                    break;
                }
                case 1:
                    Unk_f4c820(self->field_90);
                    self->field_a4 = 2;
                    break;
            }
            return false;
        case 8:
            if (Unk_f3d900(Unk_23fd658_From(self->field_68))) {
                Unk_f57d80_SetCover(self, 0);
                Unk_e806b0(self->field_98, true, true);
                Unk_ViewE807f0(self->field_98, false);
                Unk_eb8930_Params params;
                Unk_f57d80_Text(self, params, 0x14);
                params.field_12 = false;
                self->field_98->Unk_eb8930(params);
                ++self->field_a4;
            }
            return false;
        case 9: {
            void* owner = Unk_23fd658_From(self->field_68);
            if (!self->field_98->Unk_IsDoneEb8e80() || !Unk_f4c7f0_call(self->field_90) ||
                !Unk_f3daf0_call(static_cast<const Unk_f3daf0*>(owner)))
                return false;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(owner), 3);
            return true;
        }
    }
    return false;
}
