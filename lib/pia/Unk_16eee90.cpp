// Scope: common
// nn::pia::nex::NexMatchMeshLayerController (RTTI, vtable 0x710245da58): the base's slot 4, and the
// session's key given to the NEX facade.
#include <pia/common/Unk_17273b0.h>
#include <string.h>

namespace nn {
namespace pia {
namespace nex {
class NexMatchMeshLayerController : public session::MeshLayerController {
public:
    ~NexMatchMeshLayerController() override;
    Unk_165e060 vf4(void* mesh) override;
    Unk_165e060 vf6() override;
};
}  // namespace nex
}  // namespace pia
}  // namespace nn

struct Unk_16eee90_Mesh {
    u8 _0[0x568];
    u8 field_568[4];
    u8 field_56c[0x10];
};
struct Unk_16eee90_Id {
    u8 m_Bytes[4];
};
struct Unk_16eee90_Key {
    u8 m_Bytes[0x10];
};
class Unk_16eee90_Client {
public:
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(Unk_16eee90_Id id);
    virtual void vf18();
    virtual void vf19(const Unk_16eee90_Key& key);
};
struct Unk_27fb310_Data {
    u8 _0[0x88];
    Unk_16eee90_Client* field_88;
};
extern Unk_27fb310_Data* Unk_27fb310;

// 0x71016eee90
nn::pia::Unk_165e060 nn::pia::nex::NexMatchMeshLayerController::vf4(void* arg) {
    auto* mesh = static_cast<Unk_16eee90_Mesh*>(arg);
    if (field_248.field_0 != 0) {
        const u8* key = mesh->field_568;
        memcpy(field_248.field_4, key, sizeof(field_248.field_4));
    }
    Unk_165e060 result = MeshLayerController::vf4(mesh);
    if (result.m_Value == 0) {
        Unk_16eee90_Id id;
        for (u32 i = 0; i < sizeof(id.m_Bytes); i++)
            id.m_Bytes[i] = mesh->field_568[i];
        Unk_16eee90_Key key;
        for (u32 i = 0; i < sizeof(key.m_Bytes); i++)
            key.m_Bytes[i] = mesh->field_56c[i];
        Unk_27fb310->field_88->vf17(id);
        Unk_27fb310->field_88->vf19(key);
    }
    return result;
}
