#pragma once
#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {

// N2nn3nex15DDLDeclarationsE: the base of each protocol's DDL declarations
// (RTTI: N2nn3nex<n><Protocol>DDLDeclarationsE, derived from it). Its
// destructor is empty; slot 2 is pure.
class DDLDeclarations : public RootObject {
public:
    explicit DDLDeclarations(bool b);
    virtual ~DDLDeclarations();
    virtual void vf2() = 0;

    u32 field_8;
    u8 field_c;
    u64 field_10;
    bool field_18;
};
PKMN_SIZE_ASSERT(DDLDeclarations, 0x20);

class AccountManagementServiceDDLDeclarations : public DDLDeclarations {
public:
    AccountManagementServiceDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class AuthenticationFoundationDDLDeclarations : public DDLDeclarations {
public:
    AuthenticationFoundationDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class DataStoreDDLDeclarations : public DDLDeclarations {
public:
    DataStoreDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class HealthServiceDDLDeclarations : public DDLDeclarations {
public:
    HealthServiceDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class MatchMakingServiceDDLDeclarations : public DDLDeclarations {
public:
    MatchMakingServiceDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class MatchmakeExtensionDDLDeclarations : public DDLDeclarations {
public:
    MatchmakeExtensionDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class MatchmakeRefereeDDLDeclarations : public DDLDeclarations {
public:
    MatchmakeRefereeDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class NATTraversalDDLDeclarations : public DDLDeclarations {
public:
    NATTraversalDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class NintendoAuthenticationDDLDeclarations : public DDLDeclarations {
public:
    NintendoAuthenticationDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class NintendoProtocolFoundationDDLDeclarations : public DDLDeclarations {
public:
    NintendoProtocolFoundationDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class OnlineCoreDDLDeclarations : public DDLDeclarations {
public:
    OnlineCoreDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class ProtocolFoundationDDLDeclarations : public DDLDeclarations {
public:
    ProtocolFoundationDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class STLExtDDLDeclarations : public DDLDeclarations {
public:
    STLExtDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class SecureConnectionServiceDDLDeclarations : public DDLDeclarations {
public:
    SecureConnectionServiceDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class SubscriptionDDLDeclarations : public DDLDeclarations {
public:
    SubscriptionDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

class UtilityDDLDeclarations : public DDLDeclarations {
public:
    UtilityDDLDeclarations() : DDLDeclarations(true) {}
    void vf2() override;
};

}  // namespace nex
}  // namespace nn
