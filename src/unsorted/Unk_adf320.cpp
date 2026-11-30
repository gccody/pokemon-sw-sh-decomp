// Scope: common
//
// The matchmaking card Unk_23ca2e0's (src/unsorted/Unk_adfc90.h) rank texts
// (src/unsorted/Unk_adf320.h): setting the owner's text, two of its
// animations and two of its ranks. Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_adf320.h"

struct Unk_1311c60;
void Unk_1311c60_call(Unk_1311c60* self, void* value, void* arg2);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);

void Unk_14ab0c0(u64 self, u64 key);
void Unk_14ab440(u64 self, u64 key, f32 frame);

// 0x7100adf320
// NON_MATCHING: Unk_1311c60_call's third parameter is a reference in the
// original (after the call, it releases the message without testing it), but
// its name and its other callers take a pointer: declared as
// (Unk_1311c60*, void*, Unk_239a418&) and passed *message.m_ptr, this is the
// original but for one instruction: where the text is null, the original
// passes Unk_1315b90 xzr, this the register it loaded (as
// src/unsorted/Unk_ae3230.cpp's Unk_ae3230).
void Unk_adf320(Unk_23ca2e0* self, u32 value, u8 kind) {
    {
        Unk_239a418_Ref<Unk_239a418> text = Unk_adf320_GetOwner(self)->field_2e0;
        Unk_1315b90(text.m_ptr, 0, value, kind, 1, 1);
    }
    Unk_239a418_Ref<Unk_239a418> text = Unk_adf320_GetOwner(self)->field_2e0;
    Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2f0;
    Unk_239a418_Ref<Unk_239a418> message = Unk_adf320_GetOwner(self)->field_2e8;
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(text.m_ptr), object.m_ptr, message.m_ptr);
}

// 0x7100adf4a0
void Unk_adf4a0(Unk_23ca2e0* self, bool visible) {
    u64 key = 0x838a71df549aab10;
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key));
    if (visible)
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    1.0f);
    else
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    0.0f);
}

// 0x7100adf510
void Unk_adf510(Unk_23ca2e0* self, bool visible) {
    u64 key = 0xb2498455de8dfde7;
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key));
    if (visible)
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    1.0f);
    else
        Unk_14ab440(reinterpret_cast<u64>(self->field_5f8.m_ptr), reinterpret_cast<u64>(&key),
                    0.0f);
}

// 0x7100adf580
// NON_MATCHING: where an object is null, the original passes xzr (to
// Unk_67d450 and Unk_67bdb0_getField58); this passes the register its
// reference's copy loaded (as src/unsorted/Unk_ae3230.cpp's Unk_ae3230).
void Unk_adf580(Unk_23ca2e0* self, u32 value) {
    {
        Unk_239a418* target = self->field_5e0.m_ptr;
        u64 hash = 0x6ebef46bc30fcbfd;
        Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2e8;
        Unk_67d450(target, &hash, object.Get());
    }
    Unk_adf320(self, value, 7);
    Unk_23f4760* body = &self->field_100;
    Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2f0;
    Unk_e83ac0(body, "pane_T_matchmake_r_01",
               reinterpret_cast<void*>(
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(object.Get()))),
               10);
}

// 0x7100adf6b0
// NON_MATCHING: where an object is null, the original passes xzr (to
// Unk_67d450 and Unk_67bdb0_getField58); this passes the register its
// reference's copy loaded (as src/unsorted/Unk_ae3230.cpp's Unk_ae3230).
void Unk_adf6b0(Unk_23ca2e0* self, u32 value) {
    {
        Unk_239a418* target = self->field_5e0.m_ptr;
        u64 hash = 0x6ebef26bc30fc897;
        Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2e8;
        Unk_67d450(target, &hash, object.Get());
    }
    Unk_adf320(self, value, 7);
    Unk_23f4760* body = &self->field_100;
    Unk_239a418_Ref<Unk_239a418> object = Unk_adf320_GetOwner(self)->field_2f0;
    Unk_e83ac0(body, "pane_T_matchmake_r_03",
               reinterpret_cast<void*>(
                   Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(object.Get()))),
               10);
}
