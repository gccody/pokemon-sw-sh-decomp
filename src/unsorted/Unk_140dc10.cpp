// Scope: common
// A menu's options, put into the settings that Unk_24ba4e0 holds at +0x1f0 (src/unsorted/
// Unk_1357450.cpp has most of their setters). Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418* field_1f0;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_24ba648_Data {
    u8 _0[0x60];
    u64 field_60;
};
extern Unk_24ba648_Data* Unk_24ba648;
struct Unk_13573f0;
struct Unk_1357450;
struct Unk_1357450_Flags;
struct Unk_1357520;
struct Unk_1357540;
struct Unk_1357500;
void Unk_13573f0_set(Unk_13573f0*, u32);
void Unk_1357450_call(Unk_1357450*, bool);
void Unk_7c22f0(u8, u64, u32);
void Unk_1104d80(u64);
void Unk_1357410(void*, u32);
void Unk_1357430(void*, u32);
void Unk_13576e0(void*, u32);
void Unk_1357680(void*, bool);
void Unk_1357560_set(Unk_1357450_Flags*, bool);
void Unk_1357650(void*, bool);
void Unk_13575f0_set(Unk_1357450_Flags*, bool);
void Unk_1357520_set(Unk_1357520*, u32);
void Unk_1357540_set(Unk_1357540*, u32);
void Unk_1357620_set(Unk_1357450_Flags*, bool);
void Unk_1357590_set(Unk_1357450_Flags*, bool);
void Unk_13576b0(void*, bool);
void Unk_13575c0_set(Unk_1357450_Flags*, bool);
void Unk_1357500_set(Unk_1357500*, u32);
u32 Unk_130b1d0_get();
struct Unk_140dc10_Self {
    u64 field_0;
    u64 field_8;
};
struct Unk_140dc10_Item {
    u32 field_0;
    u32 field_4;
};
template <class T>
inline T* As(Unk_239a418* p) {
    return reinterpret_cast<T*>(p);
}

// Puts the value chosen for an option into the settings. The second one (which 0x710130b1d0 has a
// say in) is passed on when it changes.
// 0x710140dc10
void Unk_140dc10(void* a0, void* a1, u32 value) {
    Unk_140dc10_Self* self = static_cast<Unk_140dc10_Self*>(a0);
    Unk_140dc10_Item* item = static_cast<Unk_140dc10_Item*>(a1);
    Unk_239a418_Ref<Unk_239a418> settings(Unk_24ba4e0->field_1f0);
    switch (item->field_4) {
        case 0:
            switch (value) {
                case 0:
                    Unk_13573f0_set(As<Unk_13573f0>(settings.m_ptr), 0);
                    break;
                case 1:
                    Unk_13573f0_set(As<Unk_13573f0>(settings.m_ptr), 1);
                    break;
                case 2:
                    Unk_13573f0_set(As<Unk_13573f0>(settings.m_ptr), 2);
                    break;
            }
            break;
        case 1:
            if (Unk_130b1d0_get() <= 1) {
                const u32 mode = Unk_130b1d0_get();
                const bool on = value == 1;
                Unk_1357450_call(As<Unk_1357450>(settings.m_ptr), on);
                if (!((!on || mode != 0) && (on || mode != 1))) {
                    Unk_7c22f0(1, self->field_8, value == 1);
                    Unk_1104d80(Unk_24ba648->field_60);
                }
            }
            break;
        case 2:
            Unk_1357410(settings.m_ptr, value != 0);
            break;
        case 3:
            Unk_1357430(settings.m_ptr, value != 0);
            break;
        case 4:
            Unk_13576e0(settings.m_ptr, value != 0);
            break;
        case 5:
            Unk_1357620_set(As<Unk_1357450_Flags>(settings.m_ptr), value == 0);
            break;
        case 6:
            Unk_1357590_set(As<Unk_1357450_Flags>(settings.m_ptr), value == 0);
            break;
        case 8:
            Unk_13576b0(settings.m_ptr, value == 1);
            break;
        case 9:
            Unk_1357560_set(As<Unk_1357450_Flags>(settings.m_ptr), value == 0);
            break;
        case 10:
            Unk_13575c0_set(As<Unk_1357450_Flags>(settings.m_ptr), value == 0);
            break;
        case 11:
            Unk_1357650(settings.m_ptr, value == 0);
            break;
        case 12:
            Unk_13575f0_set(As<Unk_1357450_Flags>(settings.m_ptr), value == 0);
            break;
        case 13:
            Unk_1357500_set(As<Unk_1357500>(settings.m_ptr), value);
            break;
        case 14:
            Unk_1357520_set(As<Unk_1357520>(settings.m_ptr), value);
            break;
        case 15:
            Unk_1357540_set(As<Unk_1357540>(settings.m_ptr), value);
            break;
        case 7:
            Unk_1357680(settings.m_ptr, value == 1);
            break;
    }
}
