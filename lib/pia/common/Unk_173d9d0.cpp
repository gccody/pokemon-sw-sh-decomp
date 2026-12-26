// Scope: common
// transport::ProtocolManager's members over its list of protocols
// (lib/pia/common/Unk_173d9d0.h). Member names are placeholders
// (lib/pia/README.md).
#include "pia/common/Unk_173d9d0.h"

u64 Unk_17163e0(void* memory);
void Unk_1716390(void* memory);

namespace nn {
namespace pia {
namespace transport {

// 0x710173d4d0 (D2), 0x710173d5e0 (D0)
ProtocolManager::~ProtocolManager() {
    field_28 = false;
    field_8 = nullptr;
    while (m_List.m_Count != 0) {
        Protocol* protocol = m_List.PopFront();
        protocol->~Protocol();
        if (protocol != nullptr) {
            Unk_17163e0(protocol);
            Unk_1716390(protocol);
        }
    }
}

// 0x710173d9d0
void ProtocolManager::Unk_173d9d0(u32 id) {
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        if (protocol->vf3().value != id) {
            continue;
        }
        if (!protocol->vf11()) {
            Unk_173db30_arg1 protocolId = protocol->vf3();
            s32 count = field_4c;
            if (count != 0) {
                s32 i;
                for (i = 0; i < count; ++i) {
                    if (field_29[i] == protocolId.GetKind()) {
                        break;
                    }
                }
                if (i != count) {
                    for (; i < field_4c - 1; ++i) {
                        field_29[i] = field_29[i + 1];
                    }
                    --field_4c;
                }
            }
        }
        m_List.Unk_1658120(m_List.ToNode(protocol));
        protocol->~Protocol();
        Unk_17163e0(protocol);
        Unk_1716390(protocol);
        return;
    }
}

// 0x710173db30
Protocol* ProtocolManager::Unk_173db30(Unk_173db30_arg1 id, u8 type) {
    if (id.GetKind() != type) {
        return nullptr;
    }
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        if (id.value == protocol->vf3().value) {
            return protocol;
        }
    }
    return nullptr;
}

// 0x710173dbc0
Unk_165e060 ProtocolManager::Unk_173dbc0(void* arg1, void* arg2) {
    if (arg1 == nullptr || arg2 == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (field_28) {
        return Unk_165e060Value<0x10c08>();
    }
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        protocol->field_8 = arg1;
        protocol->field_10 = arg2;
    }
    field_28 = true;
    return Unk_165e060Value<0>();
}

// 0x710173dc90
void ProtocolManager::Unk_173dc90() {
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        protocol->field_8 = nullptr;
        protocol->field_10 = nullptr;
    }
    field_28 = false;
}

// 0x710173dcd0
Unk_165e060 ProtocolManager::Unk_173dcd0(u64 arg) {
    if (!field_28) {
        return Unk_165e060Value<0x10c08>();
    }
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        Unk_165e060 result = protocol->vf7(arg);
        if (result.m_Value != 0) {
            List::iterator otherEnd = m_List.end();
            for (List::iterator other = m_List.begin(); other != otherEnd; ++other) {
                (*other)->vf8();
            }
            return result;
        }
    }
    return Unk_165e060Value<0>();
}

// 0x710173ddf0
void ProtocolManager::Unk_173ddf0() {
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        protocol->vf8();
    }
}

// 0x710173de60
Unk_165e060 ProtocolManager::Unk_173de60() {
    if (!field_28) {
        return Unk_165e060Value<0x10c08>();
    }
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        Unk_165e060 result = protocol->vf5();
        if (result.m_Value != 0) {
            List::iterator otherEnd = m_List.end();
            for (List::iterator other = m_List.begin(); other != otherEnd; ++other) {
                (*other)->vf6();
            }
            return result;
        }
    }
    return Unk_165e060Value<0>();
}

// 0x710173df80
void ProtocolManager::Unk_173df80() {
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        protocol->vf6();
    }
}

// 0x710173dff0
Unk_165e060 ProtocolManager::Unk_173dff0() {
    if (!field_28) {
        return Unk_165e060Value<0x10c08>();
    }
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        Unk_165e060 result = protocol->vf9();
        if (result.m_Value != 0) {
            return result;
        }
    }
    return Unk_165e060Value<0>();
}

// 0x710173e0c0
Unk_165e060 ProtocolManager::Unk_173e0c0(const Unk_173e0c0_arg1& arg) {
    if (!field_28) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_165e060 result = Unk_165e060Value<0>();
    List::iterator end = m_List.end();
    for (List::iterator it = m_List.begin(); it != end; ++it) {
        Protocol* protocol = *it;
        Unk_165e060 protocolResult = protocol->vf10(&arg);
        if (protocolResult.m_Value != 0 && result.m_Value == 0) {
            result = protocolResult;
        }
    }
    return result;
}

}  // namespace transport
}  // namespace pia
}  // namespace nn
