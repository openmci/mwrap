// mcpplibs.mwrap.miniupnpc — MiniUPnPc, the client of a UPnP Internet Gateway Device, as a C++ module:
// discovery, the device description, the SOAP commands (port mappings, external address, IPv6 pinholes) and
// the parsers behind them. Every exported name is the upstream global of <miniupnpc/*.h>, unchanged; the
// constants are in mcpplibs.mwrap.miniupnpc.macros, re-exported here.
module;
#include <miniupnpc/igd_desc_parse.h>
#include <miniupnpc/miniupnpc.h>
#include <miniupnpc/miniupnpc_declspec.h>
#include <miniupnpc/miniupnpctypes.h>
#include <miniupnpc/miniwget.h>
#include <miniupnpc/portlistingparse.h>
#include <miniupnpc/upnpcommands.h>
#include <miniupnpc/upnpdev.h>
#include <miniupnpc/upnperrors.h>
#include <miniupnpc/upnpreplyparse.h>

export module mcpplibs.mwrap.miniupnpc;

export import mcpplibs.mwrap.miniupnpc.macros;

// types
export using ::IGDdatas;
export using ::IGDdatas_service;
export using ::NameValue;
export using ::NameValueParserData;
export using ::PortMapping;
export using ::PortMappingParserData;
export using ::UPNPDev;
export using ::UPNPUrls;
export using ::UPNParg;
export using ::portMappingElt;

// enumerators
export using ::NewDescription;
export using ::NewEnabled;
export using ::NewExternalPort;
export using ::NewInternalClient;
export using ::NewInternalPort;
export using ::NewLeaseTime;
export using ::NewProtocol;
export using ::NewRemoteHost;
export using ::PortMappingEltNone;
export using ::PortMappingEntry;

// functions
export using ::ClearNameValueList;
export using ::FreePortListing;
export using ::FreeUPNPUrls;
export using ::GetUPNPUrls;
export using ::GetValueFromNameValueList;
export using ::IGDdata;
export using ::IGDendelt;
export using ::IGDstartelt;
export using ::ParseNameValue;
export using ::ParsePortListing;
export using ::UPNPIGD_IsConnected;
export using ::UPNP_AddAnyPortMapping;
export using ::UPNP_AddPinhole;
export using ::UPNP_AddPortMapping;
export using ::UPNP_CheckPinholeWorking;
export using ::UPNP_DeletePinhole;
export using ::UPNP_DeletePortMapping;
export using ::UPNP_DeletePortMappingRange;
export using ::UPNP_GetConnectionTypeInfo;
export using ::UPNP_GetExternalIPAddress;
export using ::UPNP_GetFirewallStatus;
export using ::UPNP_GetGenericPortMappingEntry;
export using ::UPNP_GetGenericPortMappingEntryExt;
export using ::UPNP_GetIGDFromUrl;
export using ::UPNP_GetLinkLayerMaxBitRates;
export using ::UPNP_GetListOfPortMappings;
export using ::UPNP_GetOutboundPinholeTimeout;
export using ::UPNP_GetPinholePackets;
export using ::UPNP_GetPortMappingNumberOfEntries;
export using ::UPNP_GetSpecificPortMappingEntry;
export using ::UPNP_GetSpecificPortMappingEntryExt;
export using ::UPNP_GetStatusInfo;
export using ::UPNP_GetTotalBytesReceived;
export using ::UPNP_GetTotalBytesSent;
export using ::UPNP_GetTotalPacketsReceived;
export using ::UPNP_GetTotalPacketsSent;
export using ::UPNP_GetValidIGD;
export using ::UPNP_UpdatePinhole;
export using ::freeUPNPDevlist;
export using ::miniwget;
export using ::miniwget_getaddr;
export using ::parserootdesc;
export using ::simpleUPnPcommand;
export using ::strupnperror;
export using ::upnpDiscover;
export using ::upnpDiscoverAll;
export using ::upnpDiscoverDevice;
export using ::upnpDiscoverDevices;
