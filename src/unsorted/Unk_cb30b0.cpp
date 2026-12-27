// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_Tag {};
struct Unk_cb30b0_Table;
struct Unk_cb30b0_Table_2;
struct Unk_cb30b0_Table_2 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb30b0_Table>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_cb30b0_Table>>*>(6);
    }
};
struct Unk_cb30b0_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_cb30b0_Return {
    Unk_cb30b0_Return() {}
    Unk_cb30b0_Return(const Unk_cb30b0_Return&);
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_cb30b0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cb30b0_Return, field_8, 0x8);
struct Unk_17e8f50_Result;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_17e8f50_Result* vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_cb30b0_S0 {
    u32 _0[0x1];
};
struct Unk_24ba5a8_Data_0_90_2a8;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x258];
    Unk_24ba5a8_Data_0_90_2a8* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_2a8, 0x2a8);
struct Unk_24ba5a8_Data_0_90_2a8_190;
struct Unk_24ba5a8_Data_0_90_2a8 {
    u64 _0[0x32];
    Unk_24ba5a8_Data_0_90_2a8_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_2a8, field_190, 0x190);
extern "C" void* memset(void*, int, unsigned long);
struct Unk_cb3200_File;
struct Unk_cb3200_Place;
void Unk_cb3200(Unk_Tag, Unk_Tag, const Unk_cb3200_File* file, Unk_cb3200_Place* out);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cb30b0
Unk_cb30b0_Return Unk_cb30b0(u64, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_cb30b0_Return result;
    result.field_0 = false;
    memset(&result.field_8, 0, 0x236);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(Unk_24ba5a8->field_90);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb30b0_Table>>* p3 =
        flatbuffers::GetRoot<Unk_cb30b0_Table_2>(p1.m_ptr->field_2a8->field_190)->field_6();
    for (u32 i = 0; i < p3->size(); ++i) {
        const Unk_cb30b0_Table* p6 = p3->Get(i);
        if (*p1_ == p6->field_4()) {
            result.field_8 = *p1_;
            Unk_cb3200(Unk_Tag(), Unk_Tag(), reinterpret_cast<const Unk_cb3200_File*>(p6),
                       reinterpret_cast<Unk_cb3200_Place*>(&result));
            result.field_0 = true;
            break;
        }
    }
    return result;
}
