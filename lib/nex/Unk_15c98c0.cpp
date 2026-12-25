// Scope: common
// NEX: a call's context put into the table of the ones that wait for an answer, by an ID.
#include <map>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>

struct Unk_15c98c0_Context {
    u8 _0[0x18];
    u32 field_18;  // its ID
};
struct Unk_15c98c0_Table {
    u8 _0[0x48];
    std::map<u32, Unk_15c98c0_Context*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, Unk_15c98c0_Context*>>>
        field_48;
    u8 _60[0x18];
    u32 field_78;  // the next ID

    u32 Unk_NextId() {
        u32 id = field_78;
        field_78 = id == 0xffffffff ? 1 : id + 1;
        return id;
    }
};
struct Unk_15c98c0_Holder {
    u8 _0[0x18];
    Unk_15c98c0_Table* field_18;
};

// 0x71015c98c0
void Unk_15c98c0(Unk_15c98c0_Context* context) {
    Unk_15c98c0_Table* table = reinterpret_cast<Unk_15c98c0_Holder*>(GetInstance()->m_holder)->field_18;
    u32 id = table->Unk_NextId();
    table->field_48[id] = context;
    context->field_18 = id;
}
