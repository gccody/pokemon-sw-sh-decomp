// Scope: common
//
// Unk_242be70 (Unk_12adc20.h): its destructor is its key function, so its
// vtable and thunks are emitted here. The references it copies are
// Unk_239a418_Ref2s: their copy tests the pointer it stored, so clang knows a
// parts object it read through isn't null when it lets it go (the originals
// release it without a test).
#include "unsorted/Unk_12adc20.h"

struct Unk_14abe00_Parts;
struct Unk_e7f7c0;

// Placeholders: the signatures are what the calls pass.
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
u64 Unk_e84310(Unk_23f4760* self, const u64& key);
void Unk_14e1a30(u64, u32);
void Unk_1500c40(u64);
void Unk_1500c90(void*);
u64 Unk_e7f7c0_get(const Unk_e7f7c0* self);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
// Whether the input's flags (+0x98) have any of `mask`.
bool Unk_ea4760(const void* input, u64 mask);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

// 0x71012adc20
// NON_MATCHING: where the parts have no object, the original stores xzr, this
// the register that holds the zero it loaded. The reference's pointer is read
// straight into the store here, and clang turns that load into an integer one,
// so the null isn't propagated; a raw-pointer accessor on the reference
// (gflib3/Unk_239a418.h has none) stores xzr.
void Unk_242be70::Unk_12adc20() {
    {
        Unk_239a418_Ref2<Unk_242be70_Parts> parts = Body()->field_1b0;
        Unk_239a418_Ref2<Unk_239a418> object = parts.m_ptr->field_2e0;
        field_5d0 = object.m_ptr;
    }
    vf18();
}

// 0x71012adcb0
void Unk_242be70::Unk_12adcb0(bool flag) {
    if (flag)
        Unk_e833a0(&field_100, "anime_f_in");
    else
        Unk_e833a0(&field_100, "anime_in");
    Unk_e833a0(&field_100, "anime_keep");
}

// 0x71012add00
void Unk_242be70::Unk_12add00(bool flag) {
    if (flag)
        Unk_e833a0(&field_100, "anime_f_out");
    else
        Unk_e833a0(&field_100, "anime_out");
}

// 0x71012add20 (slot 16, which Unk_23f4660 declares without the input)
bool Unk_12add20(Unk_242be70* self, const void* input) {
    if (Unk_ea4760(input, 0x1000000000000)) {
        if (self->field_5e0.field_0 == nullptr)
            return false;
        self->field_5e0.field_0(self->field_5e0.field_20);
        return true;
    }
    if (Unk_ea4760(input, 0x2000000000000)) {
        if (self->field_660.field_0 == nullptr)
            return false;
        self->field_660.field_0(self->field_660.field_20);
        return true;
    }
    return false;
}

// 0x71012addc0
void Unk_242be70::Unk_12addc0(bool flag) {
    void* object = Body()->field_3c0;
    if (flag) {
        if (object != nullptr)
            Unk_1500c40(reinterpret_cast<u64>(object));
    } else if (object != nullptr) {
        Unk_1500c90(object);
    }
}

// 0x71012adde0
bool Unk_242be70::vf17() {
    return Unk_IsDone("anime_in") && Unk_IsDone("anime_out") && Unk_IsDone("anime_f_in") &&
           Unk_IsDone("anime_f_out");
}

// 0x71012adf40
void Unk_242be70::Unk_12adf40(bool visible) {
    Unk_14e1a30(Unk_e84310(&field_100, 0x3e19e833a226e681), visible);
}

// 0x71012adf90
void Unk_242be70::vf8() {
    Unk_e806b0(this, false, true);
    vf19();
}

// 0x71012adfd0
void Unk_242be70::Unk_12adfd0(u64 key, u64* arg, u32 id) {
    Unk_239a418_Ref<Unk_239a418> object =
        Unk_239a418_Ref2<Unk_242be70_Parts>(Body()->field_1b0).m_ptr->field_2e8;
    Unk_239a418* target =
        Unk_239a418_Ref<Unk_239a418>(
            Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(this)), id)
                .m_ptr->field_60)
            .m_ptr;
    Unk_67d450(target, arg, object.m_ptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(
                    Unk_239a418_Ref2<Unk_242be70_Parts>(Body()->field_1b0).m_ptr),
                key, 10);
}

// 0x71012ae130
void Unk_242be70::Unk_12ae130(u32 arg1, u32 arg2, u32 arg3) {
    Unk_239a418_Ref2<Unk_239a418> object =
        Unk_239a418_Ref2<Unk_242be70_Parts>(Body()->field_1b0).m_ptr->field_2e0;
    Unk_1315b90(object.m_ptr, arg1, arg2, arg3, 0, 1);
}

// 0x71012ae210 (D1), 0x71012ae290 (D0), thunks 0x71012ae340/0x71012ae3c0
// (+0x48) and 0x71012ae460/0x71012ae4e0 (+0x50)
Unk_242be70::~Unk_242be70() {}

// 0x71012ae310, thunks 0x71012ae440 (+0x48) and 0x71012ae450 (+0x50)
const Unk_239a418_Type* Unk_242be70::vf_type() {
    return Unk_GetType();
}

// 0x71012ae320
void Unk_242be70::vf18() {}

// 0x71012ae330
void Unk_242be70::vf19() {}
