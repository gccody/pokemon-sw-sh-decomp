// Scope: common
// The protocols' names. Placeholders for the function and the type (lib/pia/README.md).
#include "pia/transport/Unk_1739e40_id.h"

// 0x710173d2f0
const char* Unk_173d2f0(Unk_1739e40_id id) {
    switch (id.GetKind()) {
    case 0x8:
        return "KeepAlive";
    case 0x14:
        return "Station";
    case 0x18:
        return "Mesh";
    case 0x1c:
        return "SyncClock";
    case 0x24:
        return "Local";
    case 0x28:
        return "Direct";
    case 0x2c:
        return "Net";
    case 0x34:
        return "Nat";
    case 0x44:
        return "Lan";
    case 0x54:
        return "BandwidthCheck";
    case 0x58:
        return "Rtt";
    case 0x65:
        return "Sync";
    case 0x68:
        return "Unreliable";
    case 0x6c:
        return "RoundrobinUnreliable";
    case 0x73:
        return "Clone";
    case 0x74:
        return "Atomic";
    case 0x76:
        return "Event";
    case 0x77:
        return "Clock";
    case 0x78:
        return "Voice";
    case 0x7c:
        return "Reliable";
    case 0x80:
        return "BroadcastReliable";
    case 0x81:
        return "StreamBroadcastReliable";
    case 0x84:
        return "ReliableBroadcast";
    case 0x94:
        return "Session";
    case 0x98:
        return "Lobby";
    case 0xa4:
        return "Feedback";
    case 0xa8:
        return "RelayService";
    case 0xac:
        return "WanNat";
    default:
        return "(KickoutReason_Unknown PROTOCOL NAME)";
    }
}
