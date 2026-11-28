#pragma once
// Two classes of the game/pokecamp TU of src/unsorted/Unk_1238d90.cpp
// (0x7101238d90 to 0x7101240830), on its Unk_1238d90_Base, with internal
// linkage like the others. Named after their vtables. For that file to
// include, after Unk_1238d90_Base, UNK_1238D90_TYPE and Unk_2425b48 (the class
// before them, 0x710123ef10 to 0x710123f880, not written yet), and before the
// functions that make them:
//
//   Unk_2425c50  made by Unk_2425b48's vf8 (0x710123f110; field_60 3)
//   Unk_2425d58  made by Unk_2425c50's vf8 (0x710123fa80; field_60 4)
//
// Their vtables, and with them every function below and the classes'
// destructors, vf_types and destructor and vf_type thunks (0x710123f880 to
// 0x71012406a0), are only emitted where an object of Unk_2425c50 is made.
// Their types' statics follow Unk_2425b48's in .L_MergedGlobals, in this
// order (Unk_2425c50's at 0x71027ed670).
//
// Tried in that TU (included after Unk_2425a40, with a stand-in Unk_2425b48
// holding only its type, and functions making a Unk_2425b48 and a Unk_2425c50
// after Unk_1239500_Made): every function here matches in both games but the
// two vf8s (NON_MATCHING below), and nothing else of the TU changes.

// Not decompiled yet (0x710123b760): what Unk_123a6b0 is for a name of 15
// characters ("OnMessageClosed"), its callable taken out.
bool Unk_123b760(Unk_2423ec8* self, const char* name);

namespace {

// Whether the next object is in one of the states 5, 8, 9 and 11 (as
// Unk_2425728's vf8 tests it).
inline bool Unk_123f920_IsClosing(Unk_239a418* next) {
    if (next == nullptr)
        return false;
    switch (Unk_1215350_getField60(reinterpret_cast<const Unk_1215350*>(next))) {
        case 5:
        case 8:
        case 9:
        case 0xb:
            return true;
        default:
            return false;
    }
}

// vtable 0x7102425d58
class Unk_2425d58 : public Unk_1238d90_Base {
public:
    Unk_2425d58() : Unk_1238d90_Base() { field_60 = 4; }

    UNK_1238D90_TYPE()
    // 0x7101240230: when "OnQuitSelected"'s callable is taken out and the
    // next object isn't closing, makes the next one Unk_2425308. The next
    // object, or this one.
    // NON_MATCHING: the original tests the new object as it stores it into
    // field_70; this loads field_70 again (one instruction more). Returning
    // `field_70` by copy, as Unk_2425728's vf8 does, gets that, but keeps
    // field_70's address in a register of its own and tests `this` for null.
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        Unk_12165d0(this);
        if (Unk_123a6b0(this, "OnQuitSelected") && !Unk_123f920_IsClosing(field_70.m_ptr))
            Unk_Assign(field_70, Unk_123a7d0_Made(field_8));
        if (Unk_239a418* next = field_70.m_ptr)
            return Unk_239a418_Ref<Unk_239a418>(next);
        return Unk_239a418_Ref<Unk_239a418>(this);
    }
    // 0x7101240300
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_239a418_Ref<Unk_239a418>& slot = Unk_1266170() ? field_70 : field_78;
        Unk_Assign(slot, Unk_1239180_Made(field_8));
        static_cast<Unk_2423ec8*>(slot.m_ptr)->Unk_1216550(Unk_1239340_Made(field_8));
    }
    // 0x71012403c0
    void vf14() override {
        if (!Unk_1266170()) {
            Unk_123b9d0(this, "OnCookingRequestClosed", false);
            field_78.Reset();
        }
    }
    // 0x7101240420
    void vf15() override {
        if (!Unk_1266170()) {
            Unk_123c2e0(this, "OnCookingRequestCanceled", false);
            field_78.Reset();
        }
    }
};

// vtable 0x7102425c50
class Unk_2425c50 : public Unk_1238d90_Base {
public:
    Unk_2425c50() : Unk_1238d90_Base() { field_60 = 3; }

    UNK_1238D90_TYPE()
    // 0x710123fa80: when "OnMessageClosed"'s callable is taken out and the
    // next object isn't closing, makes the next one Unk_2425d58. The next
    // object, or this one.
    // NON_MATCHING: as Unk_2425d58's vf8: field_70 loaded again after the
    // store (the original keeps the new object in x21 and tests it), and the
    // registers of the allocator, the TLS block and the object differ.
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        Unk_12165d0(this);
        if (Unk_123b760(this, "OnMessageClosed") && !Unk_123f920_IsClosing(field_70.m_ptr)) {
            Unk_Assign(field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2425d58>(field_8)));
        }
        if (Unk_239a418* next = field_70.m_ptr)
            return Unk_239a418_Ref<Unk_239a418>(next);
        return Unk_239a418_Ref<Unk_239a418>(this);
    }
    // 0x710123fcd0
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_Assign(field_70, Unk_1239180_Made(field_8));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(Unk_1239340_Made(field_8));
    }
};

}  // namespace
