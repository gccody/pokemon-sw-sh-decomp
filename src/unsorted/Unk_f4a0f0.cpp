// Scope: common
// More of the live tournament view (Unk_f498d0.h): showing and hiding it, and
// setting a number in its parts, with this TU's copy of the key handing.
#include "contents/comp_organize/source/state/Unk_f498d0.h"

struct Unk_e83430;

struct Unk_e807f0;
// Placeholders: the signatures are what the calls pass.
void Unk_eb6230(Unk_e807f0* view, u32 arg);
u32 Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_14ab040(u64 self, const u64& key, bool arg);
u32 Unk_7c2af0(u8 kind, bool flag);
void Unk_1313430(Unk_239a418* self, u32 index, u64 value, u32 arg3, u32 arg4, u32 arg5);

void Unk_f4a370(void* self, u64 first, u64 second);

// Unk_14ab040 as it's called here: the parts and a key, taken by reference
// (the callers pass a literal).
static inline void Unk_f4a0f0_Send(Unk_f498d0_Parts* parts, const u64& key, bool arg) {
    Unk_14ab040(reinterpret_cast<u64>(parts), key, arg);
}

// 0x7100f4a0f0
void Unk_f4a0f0(void* self) {
    Unk_f4a370(self, 0x5fc20a7668d46cb5, 0x70328e8b668b89b2);
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    Unk_f4a0f0_Send(Unk_239a418_Ref2<Unk_f498d0_Parts>(view->field_100.field_1b0).Get(),
                    0x0562547b25f3d358, 0);
}

// 0x7100f4a1b0
void Unk_f4a1b0(void* self) {
    Unk_f4a370(self, 0x5fc20a7668d46cb5, 0x70328e8b668b89b2);
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    Unk_f4a0f0_Send(Unk_239a418_Ref<Unk_f498d0_Parts>(view->field_100.field_1b0).m_ptr,
                    0x0562547b25f3d358, 0);
}

// 0x7100f4a290
void Unk_f4a290(void* self, bool value) {
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    if (view->field_5cb)
        return;
    if (value) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
    } else {
        const Unk_e83430* body = reinterpret_cast<const Unk_e83430*>(&view->field_100);
        u64 key = 0x3b8f5513c2470901;
        Unk_e83430_call(body, &key);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    view->field_5cb = true;
}

// 0x7100f4a300
void Unk_f4a300(void* self, bool value) {
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    if (!view->field_5cb)
        return;
    if (value)
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    view->field_5cb = false;
}

// 0x7100f4a370: the same as Unk_f498d0
// (src/contents/comp_organize/source/state/Unk_f498d0.cpp).
void Unk_f4a370(void* self, u64 first, u64 second) {
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    Unk_239a418_Ref2<Unk_f498d0_Parts> parts(view->field_100.field_1b0);
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(view->field_60->field_b0, 0).m_ptr->field_60;
    {
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(target.m_ptr, &first, object.m_ptr);
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&second),
                10);
}

// Sets the number in the parts' +0x2e0.
static inline void Unk_f4a490_Set(Unk_f498d0_Self* view, const u64* value, u8 kind) {
    Unk_239a418_Ref2<Unk_f498d0_Parts> parts(view->field_100.field_1b0);
    Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e0);
    Unk_1313430(object.m_ptr, 0, *value, Unk_7c2af0(kind, false), 0, 0);
}

// 0x7100f4a490
void Unk_f4a490(void* self, Unk_239a418_Ref<Unk_239a418> value, u8 kind) {
    Unk_f4a490_Set(static_cast<Unk_f498d0_Self*>(self), reinterpret_cast<const u64*>(&value), kind);
    Unk_f4a370(self, 0x5fc2087668d4694f, 0x70328e8b668b89b2);
}

// 0x7100f4a5a0
void Unk_f4a5a0(void* self, Unk_239a418_Ref<Unk_239a418> value, u8 kind) {
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    Unk_f4a490_Set(view, reinterpret_cast<const u64*>(&value), kind);
    Unk_f4a370(self, 0x5fc2057668d46436, 0x70328f8b668b8b65);
    Unk_f4a0f0_Send(Unk_239a418_Ref<Unk_f498d0_Parts>(view->field_100.field_1b0).m_ptr,
                    0x0562547b25f3d358, 1);
}
