// mcpplibs.mwrap.libpcap.macros — the constants of the pcap headers (data link types, BPF instruction
// codes, error and flag values) under their original names in mcpplibs::mwrap::libpcap::macros (a named
// module cannot export a macro). The instruction builders and field extractors are functions.
module;
#include <pcap/pcap.h>
#include <pcap/bpf.h>
#include <pcap/dlt.h>
#include <pcap/namedb.h>
#include <pcap/sll.h>
#include <pcap/vlan.h>
#include <pcap/usb.h>
#include <pcap/bluetooth.h>
#include <pcap/can_socketcan.h>
#include <pcap/nflog.h>
#include <pcap/ipnet.h>
#include <pcap/socket.h>

namespace mwrap_libpcap_capture {
inline constexpr auto value_BPF_A = (BPF_A);
inline constexpr auto value_BPF_ABS = (BPF_ABS);
inline constexpr auto value_BPF_ADD = (BPF_ADD);
inline constexpr auto value_BPF_ALIGNMENT = (BPF_ALIGNMENT);
inline constexpr auto value_BPF_ALU = (BPF_ALU);
inline constexpr auto value_BPF_AND = (BPF_AND);
inline constexpr auto value_BPF_B = (BPF_B);
inline constexpr auto value_BPF_DIV = (BPF_DIV);
inline constexpr auto value_BPF_H = (BPF_H);
inline constexpr auto value_BPF_IMM = (BPF_IMM);
inline constexpr auto value_BPF_IND = (BPF_IND);
inline constexpr auto value_BPF_JA = (BPF_JA);
inline constexpr auto value_BPF_JEQ = (BPF_JEQ);
inline constexpr auto value_BPF_JGE = (BPF_JGE);
inline constexpr auto value_BPF_JGT = (BPF_JGT);
inline constexpr auto value_BPF_JMP = (BPF_JMP);
inline constexpr auto value_BPF_JSET = (BPF_JSET);
inline constexpr auto value_BPF_K = (BPF_K);
inline constexpr auto value_BPF_LD = (BPF_LD);
inline constexpr auto value_BPF_LDX = (BPF_LDX);
inline constexpr auto value_BPF_LEN = (BPF_LEN);
inline constexpr auto value_BPF_LSH = (BPF_LSH);
inline constexpr auto value_BPF_MEM = (BPF_MEM);
inline constexpr auto value_BPF_MEMWORDS = (BPF_MEMWORDS);
inline constexpr auto value_BPF_MISC = (BPF_MISC);
inline constexpr auto value_BPF_MOD = (BPF_MOD);
inline constexpr auto value_BPF_MSH = (BPF_MSH);
inline constexpr auto value_BPF_MUL = (BPF_MUL);
inline constexpr auto value_BPF_NEG = (BPF_NEG);
inline constexpr auto value_BPF_OR = (BPF_OR);
inline constexpr auto value_BPF_RELEASE = (BPF_RELEASE);
inline constexpr auto value_BPF_RET = (BPF_RET);
inline constexpr auto value_BPF_RSH = (BPF_RSH);
inline constexpr auto value_BPF_ST = (BPF_ST);
inline constexpr auto value_BPF_STX = (BPF_STX);
inline constexpr auto value_BPF_SUB = (BPF_SUB);
inline constexpr auto value_BPF_TAX = (BPF_TAX);
inline constexpr auto value_BPF_TXA = (BPF_TXA);
inline constexpr auto value_BPF_W = (BPF_W);
inline constexpr auto value_BPF_X = (BPF_X);
inline constexpr auto value_BPF_XOR = (BPF_XOR);
inline constexpr auto value_CANFD_BRS = (CANFD_BRS);
inline constexpr auto value_CANFD_ESI = (CANFD_ESI);
inline constexpr auto value_CANFD_FDF = (CANFD_FDF);
inline constexpr auto value_CANXL_RRS = (CANXL_RRS);
inline constexpr auto value_CANXL_SEC = (CANXL_SEC);
inline constexpr auto value_CANXL_XLF = (CANXL_XLF);
inline constexpr auto value_DLT_A429 = (DLT_A429);
inline constexpr auto value_DLT_A653_ICM = (DLT_A653_ICM);
inline constexpr auto value_DLT_AIRONET_HEADER = (DLT_AIRONET_HEADER);
inline constexpr auto value_DLT_AOS = (DLT_AOS);
inline constexpr auto value_DLT_APPLE_IP_OVER_IEEE1394 = (DLT_APPLE_IP_OVER_IEEE1394);
inline constexpr auto value_DLT_ARCNET = (DLT_ARCNET);
inline constexpr auto value_DLT_ARCNET_LINUX = (DLT_ARCNET_LINUX);
inline constexpr auto value_DLT_ATM_CLIP = (DLT_ATM_CLIP);
inline constexpr auto value_DLT_ATM_RFC1483 = (DLT_ATM_RFC1483);
inline constexpr auto value_DLT_ATSC_ALP = (DLT_ATSC_ALP);
inline constexpr auto value_DLT_AUERSWALD_LOG = (DLT_AUERSWALD_LOG);
inline constexpr auto value_DLT_AURORA = (DLT_AURORA);
inline constexpr auto value_DLT_AX25 = (DLT_AX25);
inline constexpr auto value_DLT_AX25_KISS = (DLT_AX25_KISS);
inline constexpr auto value_DLT_BACNET_MS_TP = (DLT_BACNET_MS_TP);
inline constexpr auto value_DLT_BLUETOOTH_BREDR_BB = (DLT_BLUETOOTH_BREDR_BB);
inline constexpr auto value_DLT_BLUETOOTH_HCI_H4 = (DLT_BLUETOOTH_HCI_H4);
inline constexpr auto value_DLT_BLUETOOTH_HCI_H4_WITH_PHDR = (DLT_BLUETOOTH_HCI_H4_WITH_PHDR);
inline constexpr auto value_DLT_BLUETOOTH_LE_LL = (DLT_BLUETOOTH_LE_LL);
inline constexpr auto value_DLT_BLUETOOTH_LE_LL_WITH_PHDR = (DLT_BLUETOOTH_LE_LL_WITH_PHDR);
inline constexpr auto value_DLT_BLUETOOTH_LINUX_MONITOR = (DLT_BLUETOOTH_LINUX_MONITOR);
inline constexpr auto value_DLT_CAN20B = (DLT_CAN20B);
inline constexpr auto value_DLT_CAN_SOCKETCAN = (DLT_CAN_SOCKETCAN);
inline constexpr auto value_DLT_CHAOS = (DLT_CHAOS);
inline constexpr auto value_DLT_CHDLC = (DLT_CHDLC);
inline constexpr auto value_DLT_CISCO_IOS = (DLT_CISCO_IOS);
inline constexpr auto value_DLT_C_HDLC = (DLT_C_HDLC);
inline constexpr auto value_DLT_C_HDLC_WITH_DIR = (DLT_C_HDLC_WITH_DIR);
inline constexpr auto value_DLT_DBUS = (DLT_DBUS);
inline constexpr auto value_DLT_DEBUG_ONLY = (DLT_DEBUG_ONLY);
inline constexpr auto value_DLT_DECT = (DLT_DECT);
inline constexpr auto value_DLT_DECT_NR = (DLT_DECT_NR);
inline constexpr auto value_DLT_DECT_NR_TAP = (DLT_DECT_NR_TAP);
inline constexpr auto value_DLT_DISPLAYPORT_AUX = (DLT_DISPLAYPORT_AUX);
inline constexpr auto value_DLT_DOCSIS = (DLT_DOCSIS);
inline constexpr auto value_DLT_DOCSIS31_XRA31 = (DLT_DOCSIS31_XRA31);
inline constexpr auto value_DLT_DSA_TAG_BRCM = (DLT_DSA_TAG_BRCM);
inline constexpr auto value_DLT_DSA_TAG_BRCM_PREPEND = (DLT_DSA_TAG_BRCM_PREPEND);
inline constexpr auto value_DLT_DSA_TAG_DSA = (DLT_DSA_TAG_DSA);
inline constexpr auto value_DLT_DSA_TAG_EDSA = (DLT_DSA_TAG_EDSA);
inline constexpr auto value_DLT_DVB_CI = (DLT_DVB_CI);
inline constexpr auto value_DLT_EBHSCR = (DLT_EBHSCR);
inline constexpr auto value_DLT_ECONET = (DLT_ECONET);
inline constexpr auto value_DLT_EDK2_MM = (DLT_EDK2_MM);
inline constexpr auto value_DLT_ELEE = (DLT_ELEE);
inline constexpr auto value_DLT_EN10MB = (DLT_EN10MB);
inline constexpr auto value_DLT_EN3MB = (DLT_EN3MB);
inline constexpr auto value_DLT_ENC = (DLT_ENC);
inline constexpr auto value_DLT_EPON = (DLT_EPON);
inline constexpr auto value_DLT_ERF = (DLT_ERF);
inline constexpr auto value_DLT_ERF_ETH = (DLT_ERF_ETH);
inline constexpr auto value_DLT_ERF_POS = (DLT_ERF_POS);
inline constexpr auto value_DLT_ETHERNET_MPACKET = (DLT_ETHERNET_MPACKET);
inline constexpr auto value_DLT_ETW = (DLT_ETW);
inline constexpr auto value_DLT_ETW2 = (DLT_ETW2);
inline constexpr auto value_DLT_FC_2 = (DLT_FC_2);
inline constexpr auto value_DLT_FC_2_WITH_FRAME_DELIMS = (DLT_FC_2_WITH_FRAME_DELIMS);
inline constexpr auto value_DLT_FDDI = (DLT_FDDI);
inline constexpr auto value_DLT_FIRA_UCI = (DLT_FIRA_UCI);
inline constexpr auto value_DLT_FLEXRAY = (DLT_FLEXRAY);
inline constexpr auto value_DLT_FRELAY = (DLT_FRELAY);
inline constexpr auto value_DLT_FRELAY_WITH_DIR = (DLT_FRELAY_WITH_DIR);
inline constexpr auto value_DLT_GCOM_SERIAL = (DLT_GCOM_SERIAL);
inline constexpr auto value_DLT_GCOM_T1E1 = (DLT_GCOM_T1E1);
inline constexpr auto value_DLT_GPF_F = (DLT_GPF_F);
inline constexpr auto value_DLT_GPF_T = (DLT_GPF_T);
inline constexpr auto value_DLT_GPRS_LLC = (DLT_GPRS_LLC);
inline constexpr auto value_DLT_GSMTAP_ABIS = (DLT_GSMTAP_ABIS);
inline constexpr auto value_DLT_GSMTAP_UM = (DLT_GSMTAP_UM);
inline constexpr auto value_DLT_HDLC = (DLT_HDLC);
inline constexpr auto value_DLT_HHDLC = (DLT_HHDLC);
inline constexpr auto value_DLT_HIGH_MATCHING_MAX = (DLT_HIGH_MATCHING_MAX);
inline constexpr auto value_DLT_HIGH_MATCHING_MIN = (DLT_HIGH_MATCHING_MIN);
inline constexpr auto value_DLT_I2C_LINUX = (DLT_I2C_LINUX);
inline constexpr auto value_DLT_IBM_SN = (DLT_IBM_SN);
inline constexpr auto value_DLT_IBM_SP = (DLT_IBM_SP);
inline constexpr auto value_DLT_IEEE802 = (DLT_IEEE802);
inline constexpr auto value_DLT_IEEE802_11 = (DLT_IEEE802_11);
inline constexpr auto value_DLT_IEEE802_11_RADIO = (DLT_IEEE802_11_RADIO);
inline constexpr auto value_DLT_IEEE802_11_RADIO_AVS = (DLT_IEEE802_11_RADIO_AVS);
inline constexpr auto value_DLT_IEEE802_15_4 = (DLT_IEEE802_15_4);
inline constexpr auto value_DLT_IEEE802_15_4_LINUX = (DLT_IEEE802_15_4_LINUX);
inline constexpr auto value_DLT_IEEE802_15_4_NOFCS = (DLT_IEEE802_15_4_NOFCS);
inline constexpr auto value_DLT_IEEE802_15_4_NONASK_PHY = (DLT_IEEE802_15_4_NONASK_PHY);
inline constexpr auto value_DLT_IEEE802_15_4_TAP = (DLT_IEEE802_15_4_TAP);
inline constexpr auto value_DLT_IEEE802_15_4_WITHFCS = (DLT_IEEE802_15_4_WITHFCS);
inline constexpr auto value_DLT_IEEE802_16_MAC_CPS = (DLT_IEEE802_16_MAC_CPS);
inline constexpr auto value_DLT_IEEE802_16_MAC_CPS_RADIO = (DLT_IEEE802_16_MAC_CPS_RADIO);
inline constexpr auto value_DLT_INFINIBAND = (DLT_INFINIBAND);
inline constexpr auto value_DLT_IPFILTER = (DLT_IPFILTER);
inline constexpr auto value_DLT_IPMB_KONTRON = (DLT_IPMB_KONTRON);
inline constexpr auto value_DLT_IPMB_LINUX = (DLT_IPMB_LINUX);
inline constexpr auto value_DLT_IPMI_HPM_2 = (DLT_IPMI_HPM_2);
inline constexpr auto value_DLT_IPNET = (DLT_IPNET);
inline constexpr auto value_DLT_IPOIB = (DLT_IPOIB);
inline constexpr auto value_DLT_IPV4 = (DLT_IPV4);
inline constexpr auto value_DLT_IPV6 = (DLT_IPV6);
inline constexpr auto value_DLT_IP_OVER_FC = (DLT_IP_OVER_FC);
inline constexpr auto value_DLT_ISO_14443 = (DLT_ISO_14443);
inline constexpr auto value_DLT_JUNIPER_ATM1 = (DLT_JUNIPER_ATM1);
inline constexpr auto value_DLT_JUNIPER_ATM2 = (DLT_JUNIPER_ATM2);
inline constexpr auto value_DLT_JUNIPER_ATM_CEMIC = (DLT_JUNIPER_ATM_CEMIC);
inline constexpr auto value_DLT_JUNIPER_CHDLC = (DLT_JUNIPER_CHDLC);
inline constexpr auto value_DLT_JUNIPER_ES = (DLT_JUNIPER_ES);
inline constexpr auto value_DLT_JUNIPER_ETHER = (DLT_JUNIPER_ETHER);
inline constexpr auto value_DLT_JUNIPER_FIBRECHANNEL = (DLT_JUNIPER_FIBRECHANNEL);
inline constexpr auto value_DLT_JUNIPER_FRELAY = (DLT_JUNIPER_FRELAY);
inline constexpr auto value_DLT_JUNIPER_GGSN = (DLT_JUNIPER_GGSN);
inline constexpr auto value_DLT_JUNIPER_ISM = (DLT_JUNIPER_ISM);
inline constexpr auto value_DLT_JUNIPER_MFR = (DLT_JUNIPER_MFR);
inline constexpr auto value_DLT_JUNIPER_MLFR = (DLT_JUNIPER_MLFR);
inline constexpr auto value_DLT_JUNIPER_MLPPP = (DLT_JUNIPER_MLPPP);
inline constexpr auto value_DLT_JUNIPER_MONITOR = (DLT_JUNIPER_MONITOR);
inline constexpr auto value_DLT_JUNIPER_PIC_PEER = (DLT_JUNIPER_PIC_PEER);
inline constexpr auto value_DLT_JUNIPER_PPP = (DLT_JUNIPER_PPP);
inline constexpr auto value_DLT_JUNIPER_PPPOE = (DLT_JUNIPER_PPPOE);
inline constexpr auto value_DLT_JUNIPER_PPPOE_ATM = (DLT_JUNIPER_PPPOE_ATM);
inline constexpr auto value_DLT_JUNIPER_SERVICES = (DLT_JUNIPER_SERVICES);
inline constexpr auto value_DLT_JUNIPER_SRX_E2E = (DLT_JUNIPER_SRX_E2E);
inline constexpr auto value_DLT_JUNIPER_ST = (DLT_JUNIPER_ST);
inline constexpr auto value_DLT_JUNIPER_VP = (DLT_JUNIPER_VP);
inline constexpr auto value_DLT_JUNIPER_VS = (DLT_JUNIPER_VS);
inline constexpr auto value_DLT_LAPB_WITH_DIR = (DLT_LAPB_WITH_DIR);
inline constexpr auto value_DLT_LAPD = (DLT_LAPD);
inline constexpr auto value_DLT_LIN = (DLT_LIN);
inline constexpr auto value_DLT_LINUX_EVDEV = (DLT_LINUX_EVDEV);
inline constexpr auto value_DLT_LINUX_IRDA = (DLT_LINUX_IRDA);
inline constexpr auto value_DLT_LINUX_LAPD = (DLT_LINUX_LAPD);
inline constexpr auto value_DLT_LINUX_PPP_WITHDIRECTION = (DLT_LINUX_PPP_WITHDIRECTION);
inline constexpr auto value_DLT_LINUX_SLL = (DLT_LINUX_SLL);
inline constexpr auto value_DLT_LINUX_SLL2 = (DLT_LINUX_SLL2);
inline constexpr auto value_DLT_LOOP = (DLT_LOOP);
inline constexpr auto value_DLT_LORATAP = (DLT_LORATAP);
inline constexpr auto value_DLT_LOW_MATCHING_MAX = (DLT_LOW_MATCHING_MAX);
inline constexpr auto value_DLT_LOW_MATCHING_MIN = (DLT_LOW_MATCHING_MIN);
inline constexpr auto value_DLT_LTALK = (DLT_LTALK);
inline constexpr auto value_DLT_MDB = (DLT_MDB);
inline constexpr auto value_DLT_MFR = (DLT_MFR);
inline constexpr auto value_DLT_MOST = (DLT_MOST);
inline constexpr auto value_DLT_MPEG_2_TS = (DLT_MPEG_2_TS);
inline constexpr auto value_DLT_MPLS = (DLT_MPLS);
inline constexpr auto value_DLT_MTP2 = (DLT_MTP2);
inline constexpr auto value_DLT_MTP2_WITH_PHDR = (DLT_MTP2_WITH_PHDR);
inline constexpr auto value_DLT_MTP3 = (DLT_MTP3);
inline constexpr auto value_DLT_MUX27010 = (DLT_MUX27010);
inline constexpr auto value_DLT_NETANALYZER = (DLT_NETANALYZER);
inline constexpr auto value_DLT_NETANALYZER_NG = (DLT_NETANALYZER_NG);
inline constexpr auto value_DLT_NETANALYZER_TRANSPARENT = (DLT_NETANALYZER_TRANSPARENT);
inline constexpr auto value_DLT_NETLINK = (DLT_NETLINK);
inline constexpr auto value_DLT_NFC_LLCP = (DLT_NFC_LLCP);
inline constexpr auto value_DLT_NFLOG = (DLT_NFLOG);
inline constexpr auto value_DLT_NG40 = (DLT_NG40);
inline constexpr auto value_DLT_NORDIC_BLE = (DLT_NORDIC_BLE);
inline constexpr auto value_DLT_NULL = (DLT_NULL);
inline constexpr auto value_DLT_OPENFLOW = (DLT_OPENFLOW);
inline constexpr auto value_DLT_OPENVIZSLA = (DLT_OPENVIZSLA);
inline constexpr auto value_DLT_PCI_EXP = (DLT_PCI_EXP);
inline constexpr auto value_DLT_PFLOG = (DLT_PFLOG);
inline constexpr auto value_DLT_PFSYNC = (DLT_PFSYNC);
inline constexpr auto value_DLT_PKTAP = (DLT_PKTAP);
inline constexpr auto value_DLT_PPI = (DLT_PPI);
inline constexpr auto value_DLT_PPP = (DLT_PPP);
inline constexpr auto value_DLT_PPP_BSDOS = (DLT_PPP_BSDOS);
inline constexpr auto value_DLT_PPP_ETHER = (DLT_PPP_ETHER);
inline constexpr auto value_DLT_PPP_PPPD = (DLT_PPP_PPPD);
inline constexpr auto value_DLT_PPP_SERIAL = (DLT_PPP_SERIAL);
inline constexpr auto value_DLT_PPP_WITH_DIR = (DLT_PPP_WITH_DIR);
inline constexpr auto value_DLT_PPP_WITH_DIRECTION = (DLT_PPP_WITH_DIRECTION);
inline constexpr auto value_DLT_PRISM_HEADER = (DLT_PRISM_HEADER);
inline constexpr auto value_DLT_PROFIBUS_DL = (DLT_PROFIBUS_DL);
inline constexpr auto value_DLT_PRONET = (DLT_PRONET);
inline constexpr auto value_DLT_RAIF1 = (DLT_RAIF1);
inline constexpr auto value_DLT_RAW = (DLT_RAW);
inline constexpr auto value_DLT_RDS = (DLT_RDS);
inline constexpr auto value_DLT_REDBACK_SMARTEDGE = (DLT_REDBACK_SMARTEDGE);
inline constexpr auto value_DLT_RIO = (DLT_RIO);
inline constexpr auto value_DLT_RTAC_SERIAL = (DLT_RTAC_SERIAL);
inline constexpr auto value_DLT_SCCP = (DLT_SCCP);
inline constexpr auto value_DLT_SCTP = (DLT_SCTP);
inline constexpr auto value_DLT_SDLC = (DLT_SDLC);
inline constexpr auto value_DLT_SERCOS_MONITOR = (DLT_SERCOS_MONITOR);
inline constexpr auto value_DLT_SILABS_DEBUG_CHANNEL = (DLT_SILABS_DEBUG_CHANNEL);
inline constexpr auto value_DLT_SITA = (DLT_SITA);
inline constexpr auto value_DLT_SLIP = (DLT_SLIP);
inline constexpr auto value_DLT_SLIP_BSDOS = (DLT_SLIP_BSDOS);
inline constexpr auto value_DLT_STANAG_5066_D_PDU = (DLT_STANAG_5066_D_PDU);
inline constexpr auto value_DLT_SUNATM = (DLT_SUNATM);
inline constexpr auto value_DLT_SYMANTEC_FIREWALL = (DLT_SYMANTEC_FIREWALL);
inline constexpr auto value_DLT_TI_LLN_SNIFFER = (DLT_TI_LLN_SNIFFER);
inline constexpr auto value_DLT_TZSP = (DLT_TZSP);
inline constexpr auto value_DLT_USB = (DLT_USB);
inline constexpr auto value_DLT_USBPCAP = (DLT_USBPCAP);
inline constexpr auto value_DLT_USB_2_0 = (DLT_USB_2_0);
inline constexpr auto value_DLT_USB_2_0_FULL_SPEED = (DLT_USB_2_0_FULL_SPEED);
inline constexpr auto value_DLT_USB_2_0_HIGH_SPEED = (DLT_USB_2_0_HIGH_SPEED);
inline constexpr auto value_DLT_USB_2_0_LOW_SPEED = (DLT_USB_2_0_LOW_SPEED);
inline constexpr auto value_DLT_USB_DARWIN = (DLT_USB_DARWIN);
inline constexpr auto value_DLT_USB_FREEBSD = (DLT_USB_FREEBSD);
inline constexpr auto value_DLT_USB_LINUX = (DLT_USB_LINUX);
inline constexpr auto value_DLT_USB_LINUX_MMAPPED = (DLT_USB_LINUX_MMAPPED);
inline constexpr auto value_DLT_USER0 = (DLT_USER0);
inline constexpr auto value_DLT_USER1 = (DLT_USER1);
inline constexpr auto value_DLT_USER10 = (DLT_USER10);
inline constexpr auto value_DLT_USER11 = (DLT_USER11);
inline constexpr auto value_DLT_USER12 = (DLT_USER12);
inline constexpr auto value_DLT_USER13 = (DLT_USER13);
inline constexpr auto value_DLT_USER14 = (DLT_USER14);
inline constexpr auto value_DLT_USER15 = (DLT_USER15);
inline constexpr auto value_DLT_USER2 = (DLT_USER2);
inline constexpr auto value_DLT_USER3 = (DLT_USER3);
inline constexpr auto value_DLT_USER4 = (DLT_USER4);
inline constexpr auto value_DLT_USER5 = (DLT_USER5);
inline constexpr auto value_DLT_USER6 = (DLT_USER6);
inline constexpr auto value_DLT_USER7 = (DLT_USER7);
inline constexpr auto value_DLT_USER8 = (DLT_USER8);
inline constexpr auto value_DLT_USER9 = (DLT_USER9);
inline constexpr auto value_DLT_VPP_DISPATCH = (DLT_VPP_DISPATCH);
inline constexpr auto value_DLT_VSOCK = (DLT_VSOCK);
inline constexpr auto value_DLT_WATTSTOPPER_DLM = (DLT_WATTSTOPPER_DLM);
inline constexpr auto value_DLT_WIHART = (DLT_WIHART);
inline constexpr auto value_DLT_WIRESHARK_UPPER_PDU = (DLT_WIRESHARK_UPPER_PDU);
inline constexpr auto value_DLT_X2E_SERIAL = (DLT_X2E_SERIAL);
inline constexpr auto value_DLT_X2E_XORAYA = (DLT_X2E_XORAYA);
inline constexpr auto value_DLT_ZBOSS_NCP = (DLT_ZBOSS_NCP);
inline constexpr auto value_DLT_ZWAVE_R1_R2 = (DLT_ZWAVE_R1_R2);
inline constexpr auto value_DLT_ZWAVE_R3 = (DLT_ZWAVE_R3);
inline constexpr auto value_DLT_ZWAVE_TAP = (DLT_ZWAVE_TAP);
inline constexpr auto value_DLT_Z_WAVE_SERIAL = (DLT_Z_WAVE_SERIAL);
inline constexpr auto value_INVALID_SOCKET = (INVALID_SOCKET);
inline constexpr auto value_IPH_AF_INET = (IPH_AF_INET);
inline constexpr auto value_IPH_AF_INET6 = (IPH_AF_INET6);
inline constexpr auto value_IPNET_INBOUND = (IPNET_INBOUND);
inline constexpr auto value_IPNET_OUTBOUND = (IPNET_OUTBOUND);
inline constexpr auto value_LINUX_SLL_BROADCAST = (LINUX_SLL_BROADCAST);
inline constexpr auto value_LINUX_SLL_HOST = (LINUX_SLL_HOST);
inline constexpr auto value_LINUX_SLL_MULTICAST = (LINUX_SLL_MULTICAST);
inline constexpr auto value_LINUX_SLL_OTHERHOST = (LINUX_SLL_OTHERHOST);
inline constexpr auto value_LINUX_SLL_OUTGOING = (LINUX_SLL_OUTGOING);
inline constexpr auto value_LINUX_SLL_P_802_2 = (LINUX_SLL_P_802_2);
inline constexpr auto value_LINUX_SLL_P_802_3 = (LINUX_SLL_P_802_3);
inline constexpr auto value_LINUX_SLL_P_CAN = (LINUX_SLL_P_CAN);
inline constexpr auto value_LINUX_SLL_P_CANFD = (LINUX_SLL_P_CANFD);
inline constexpr auto value_LINUX_SLL_P_CANXL = (LINUX_SLL_P_CANXL);
inline constexpr auto value_NFULA_GID = (NFULA_GID);
inline constexpr auto value_NFULA_HWADDR = (NFULA_HWADDR);
inline constexpr auto value_NFULA_HWHEADER = (NFULA_HWHEADER);
inline constexpr auto value_NFULA_HWLEN = (NFULA_HWLEN);
inline constexpr auto value_NFULA_HWTYPE = (NFULA_HWTYPE);
inline constexpr auto value_NFULA_IFINDEX_INDEV = (NFULA_IFINDEX_INDEV);
inline constexpr auto value_NFULA_IFINDEX_OUTDEV = (NFULA_IFINDEX_OUTDEV);
inline constexpr auto value_NFULA_IFINDEX_PHYSINDEV = (NFULA_IFINDEX_PHYSINDEV);
inline constexpr auto value_NFULA_IFINDEX_PHYSOUTDEV = (NFULA_IFINDEX_PHYSOUTDEV);
inline constexpr auto value_NFULA_MARK = (NFULA_MARK);
inline constexpr auto value_NFULA_PACKET_HDR = (NFULA_PACKET_HDR);
inline constexpr auto value_NFULA_PAYLOAD = (NFULA_PAYLOAD);
inline constexpr auto value_NFULA_PREFIX = (NFULA_PREFIX);
inline constexpr auto value_NFULA_SEQ = (NFULA_SEQ);
inline constexpr auto value_NFULA_SEQ_GLOBAL = (NFULA_SEQ_GLOBAL);
inline constexpr auto value_NFULA_TIMESTAMP = (NFULA_TIMESTAMP);
inline constexpr auto value_NFULA_UID = (NFULA_UID);
inline constexpr auto value_PCAP_BUF_SIZE = (PCAP_BUF_SIZE);
inline constexpr auto value_PCAP_CHAR_ENC_LOCAL = (PCAP_CHAR_ENC_LOCAL);
inline constexpr auto value_PCAP_CHAR_ENC_UTF_8 = (PCAP_CHAR_ENC_UTF_8);
inline constexpr auto value_PCAP_ERRBUF_SIZE = (PCAP_ERRBUF_SIZE);
inline constexpr auto value_PCAP_ERROR = (PCAP_ERROR);
inline constexpr auto value_PCAP_ERROR_ACTIVATED = (PCAP_ERROR_ACTIVATED);
inline constexpr auto value_PCAP_ERROR_BREAK = (PCAP_ERROR_BREAK);
inline constexpr auto value_PCAP_ERROR_CANTSET_TSTAMP_TYPE = (PCAP_ERROR_CANTSET_TSTAMP_TYPE);
inline constexpr auto value_PCAP_ERROR_CAPTURE_NOTSUP = (PCAP_ERROR_CAPTURE_NOTSUP);
inline constexpr auto value_PCAP_ERROR_IFACE_NOT_UP = (PCAP_ERROR_IFACE_NOT_UP);
inline constexpr auto value_PCAP_ERROR_NOT_ACTIVATED = (PCAP_ERROR_NOT_ACTIVATED);
inline constexpr auto value_PCAP_ERROR_NOT_RFMON = (PCAP_ERROR_NOT_RFMON);
inline constexpr auto value_PCAP_ERROR_NO_SUCH_DEVICE = (PCAP_ERROR_NO_SUCH_DEVICE);
inline constexpr auto value_PCAP_ERROR_PERM_DENIED = (PCAP_ERROR_PERM_DENIED);
inline constexpr auto value_PCAP_ERROR_PROMISC_PERM_DENIED = (PCAP_ERROR_PROMISC_PERM_DENIED);
inline constexpr auto value_PCAP_ERROR_RFMON_NOTSUP = (PCAP_ERROR_RFMON_NOTSUP);
inline constexpr auto value_PCAP_ERROR_TSTAMP_PRECISION_NOTSUP = (PCAP_ERROR_TSTAMP_PRECISION_NOTSUP);
inline constexpr auto value_PCAP_ETHERS_FILE = (PCAP_ETHERS_FILE);
inline constexpr auto value_PCAP_IF_CONNECTION_STATUS = (PCAP_IF_CONNECTION_STATUS);
inline constexpr auto value_PCAP_IF_CONNECTION_STATUS_CONNECTED = (PCAP_IF_CONNECTION_STATUS_CONNECTED);
inline constexpr auto value_PCAP_IF_CONNECTION_STATUS_DISCONNECTED = (PCAP_IF_CONNECTION_STATUS_DISCONNECTED);
inline constexpr auto value_PCAP_IF_CONNECTION_STATUS_NOT_APPLICABLE = (PCAP_IF_CONNECTION_STATUS_NOT_APPLICABLE);
inline constexpr auto value_PCAP_IF_CONNECTION_STATUS_UNKNOWN = (PCAP_IF_CONNECTION_STATUS_UNKNOWN);
inline constexpr auto value_PCAP_IF_LOOPBACK = (PCAP_IF_LOOPBACK);
inline constexpr auto value_PCAP_IF_NO_CAPTURE = (PCAP_IF_NO_CAPTURE);
inline constexpr auto value_PCAP_IF_NO_INJECT = (PCAP_IF_NO_INJECT);
inline constexpr auto value_PCAP_IF_RUNNING = (PCAP_IF_RUNNING);
inline constexpr auto value_PCAP_IF_UP = (PCAP_IF_UP);
inline constexpr auto value_PCAP_IF_WIRELESS = (PCAP_IF_WIRELESS);
inline constexpr auto value_PCAP_MMAP_32BIT = (PCAP_MMAP_32BIT);
inline constexpr auto value_PCAP_NETMASK_UNKNOWN = (PCAP_NETMASK_UNKNOWN);
inline constexpr auto value_PCAP_OPENFLAG_DATATX_UDP = (PCAP_OPENFLAG_DATATX_UDP);
inline constexpr auto value_PCAP_OPENFLAG_MAX_RESPONSIVENESS = (PCAP_OPENFLAG_MAX_RESPONSIVENESS);
inline constexpr auto value_PCAP_OPENFLAG_NOCAPTURE_LOCAL = (PCAP_OPENFLAG_NOCAPTURE_LOCAL);
inline constexpr auto value_PCAP_OPENFLAG_NOCAPTURE_RPCAP = (PCAP_OPENFLAG_NOCAPTURE_RPCAP);
inline constexpr auto value_PCAP_OPENFLAG_PROMISCUOUS = (PCAP_OPENFLAG_PROMISCUOUS);
inline constexpr auto value_PCAP_SAMP_1_EVERY_N = (PCAP_SAMP_1_EVERY_N);
inline constexpr auto value_PCAP_SAMP_FIRST_AFTER_N_MS = (PCAP_SAMP_FIRST_AFTER_N_MS);
inline constexpr auto value_PCAP_SAMP_NOSAMP = (PCAP_SAMP_NOSAMP);
inline constexpr auto value_PCAP_SRC_FILE = (PCAP_SRC_FILE);
inline constexpr auto value_PCAP_SRC_FILE_STRING = (PCAP_SRC_FILE_STRING);
inline constexpr auto value_PCAP_SRC_IFLOCAL = (PCAP_SRC_IFLOCAL);
inline constexpr auto value_PCAP_SRC_IFREMOTE = (PCAP_SRC_IFREMOTE);
inline constexpr auto value_PCAP_SRC_IF_STRING = (PCAP_SRC_IF_STRING);
inline constexpr auto value_PCAP_TSTAMP_ADAPTER = (PCAP_TSTAMP_ADAPTER);
inline constexpr auto value_PCAP_TSTAMP_ADAPTER_UNSYNCED = (PCAP_TSTAMP_ADAPTER_UNSYNCED);
inline constexpr auto value_PCAP_TSTAMP_HOST = (PCAP_TSTAMP_HOST);
inline constexpr auto value_PCAP_TSTAMP_HOST_HIPREC = (PCAP_TSTAMP_HOST_HIPREC);
inline constexpr auto value_PCAP_TSTAMP_HOST_HIPREC_UNSYNCED = (PCAP_TSTAMP_HOST_HIPREC_UNSYNCED);
inline constexpr auto value_PCAP_TSTAMP_HOST_LOWPREC = (PCAP_TSTAMP_HOST_LOWPREC);
inline constexpr auto value_PCAP_TSTAMP_PRECISION_MICRO = (PCAP_TSTAMP_PRECISION_MICRO);
inline constexpr auto value_PCAP_TSTAMP_PRECISION_NANO = (PCAP_TSTAMP_PRECISION_NANO);
inline constexpr auto value_PCAP_VERSION_MAJOR = (PCAP_VERSION_MAJOR);
inline constexpr auto value_PCAP_VERSION_MINOR = (PCAP_VERSION_MINOR);
inline constexpr auto value_PCAP_WARNING = (PCAP_WARNING);
inline constexpr auto value_PCAP_WARNING_PROMISC_NOTSUP = (PCAP_WARNING_PROMISC_NOTSUP);
inline constexpr auto value_PCAP_WARNING_TSTAMP_TYPE_NOTSUP = (PCAP_WARNING_TSTAMP_TYPE_NOTSUP);
inline constexpr auto value_PROTO_UNDEF = (PROTO_UNDEF);
inline constexpr auto value_RPCAP_HOSTLIST_SIZE = (RPCAP_HOSTLIST_SIZE);
inline constexpr auto value_RPCAP_RMTAUTH_NULL = (RPCAP_RMTAUTH_NULL);
inline constexpr auto value_RPCAP_RMTAUTH_PWD = (RPCAP_RMTAUTH_PWD);
inline constexpr auto value_SLL2_HDR_LEN = (SLL2_HDR_LEN);
inline constexpr auto value_SLL_ADDRLEN = (SLL_ADDRLEN);
inline constexpr auto value_SLL_HDR_LEN = (SLL_HDR_LEN);
inline constexpr auto value_URB_BULK = (URB_BULK);
inline constexpr auto value_URB_COMPLETE = (URB_COMPLETE);
inline constexpr auto value_URB_CONTROL = (URB_CONTROL);
inline constexpr auto value_URB_ERROR = (URB_ERROR);
inline constexpr auto value_URB_INTERRUPT = (URB_INTERRUPT);
inline constexpr auto value_URB_ISOCHRONOUS = (URB_ISOCHRONOUS);
inline constexpr auto value_URB_SUBMIT = (URB_SUBMIT);
inline constexpr auto value_URB_TRANSFER_IN = (URB_TRANSFER_IN);
inline constexpr auto value_USB_MAXDESC = (USB_MAXDESC);
inline constexpr auto value_VLAN_TAG_LEN = (VLAN_TAG_LEN);
}  // namespace mwrap_libpcap_capture

#undef BPF_A
#undef BPF_ABS
#undef BPF_ADD
#undef BPF_ALIGNMENT
#undef BPF_ALU
#undef BPF_AND
#undef BPF_B
#undef BPF_DIV
#undef BPF_H
#undef BPF_IMM
#undef BPF_IND
#undef BPF_JA
#undef BPF_JEQ
#undef BPF_JGE
#undef BPF_JGT
#undef BPF_JMP
#undef BPF_JSET
#undef BPF_K
#undef BPF_LD
#undef BPF_LDX
#undef BPF_LEN
#undef BPF_LSH
#undef BPF_MEM
#undef BPF_MEMWORDS
#undef BPF_MISC
#undef BPF_MOD
#undef BPF_MSH
#undef BPF_MUL
#undef BPF_NEG
#undef BPF_OR
#undef BPF_RELEASE
#undef BPF_RET
#undef BPF_RSH
#undef BPF_ST
#undef BPF_STX
#undef BPF_SUB
#undef BPF_TAX
#undef BPF_TXA
#undef BPF_W
#undef BPF_X
#undef BPF_XOR
#undef CANFD_BRS
#undef CANFD_ESI
#undef CANFD_FDF
#undef CANXL_RRS
#undef CANXL_SEC
#undef CANXL_XLF
#undef DLT_A429
#undef DLT_A653_ICM
#undef DLT_AIRONET_HEADER
#undef DLT_AOS
#undef DLT_APPLE_IP_OVER_IEEE1394
#undef DLT_ARCNET
#undef DLT_ARCNET_LINUX
#undef DLT_ATM_CLIP
#undef DLT_ATM_RFC1483
#undef DLT_ATSC_ALP
#undef DLT_AUERSWALD_LOG
#undef DLT_AURORA
#undef DLT_AX25
#undef DLT_AX25_KISS
#undef DLT_BACNET_MS_TP
#undef DLT_BLUETOOTH_BREDR_BB
#undef DLT_BLUETOOTH_HCI_H4
#undef DLT_BLUETOOTH_HCI_H4_WITH_PHDR
#undef DLT_BLUETOOTH_LE_LL
#undef DLT_BLUETOOTH_LE_LL_WITH_PHDR
#undef DLT_BLUETOOTH_LINUX_MONITOR
#undef DLT_CAN20B
#undef DLT_CAN_SOCKETCAN
#undef DLT_CHAOS
#undef DLT_CHDLC
#undef DLT_CISCO_IOS
#undef DLT_C_HDLC
#undef DLT_C_HDLC_WITH_DIR
#undef DLT_DBUS
#undef DLT_DEBUG_ONLY
#undef DLT_DECT
#undef DLT_DECT_NR
#undef DLT_DECT_NR_TAP
#undef DLT_DISPLAYPORT_AUX
#undef DLT_DOCSIS
#undef DLT_DOCSIS31_XRA31
#undef DLT_DSA_TAG_BRCM
#undef DLT_DSA_TAG_BRCM_PREPEND
#undef DLT_DSA_TAG_DSA
#undef DLT_DSA_TAG_EDSA
#undef DLT_DVB_CI
#undef DLT_EBHSCR
#undef DLT_ECONET
#undef DLT_EDK2_MM
#undef DLT_ELEE
#undef DLT_EN10MB
#undef DLT_EN3MB
#undef DLT_ENC
#undef DLT_EPON
#undef DLT_ERF
#undef DLT_ERF_ETH
#undef DLT_ERF_POS
#undef DLT_ETHERNET_MPACKET
#undef DLT_ETW
#undef DLT_ETW2
#undef DLT_FC_2
#undef DLT_FC_2_WITH_FRAME_DELIMS
#undef DLT_FDDI
#undef DLT_FIRA_UCI
#undef DLT_FLEXRAY
#undef DLT_FRELAY
#undef DLT_FRELAY_WITH_DIR
#undef DLT_GCOM_SERIAL
#undef DLT_GCOM_T1E1
#undef DLT_GPF_F
#undef DLT_GPF_T
#undef DLT_GPRS_LLC
#undef DLT_GSMTAP_ABIS
#undef DLT_GSMTAP_UM
#undef DLT_HDLC
#undef DLT_HHDLC
#undef DLT_HIGH_MATCHING_MAX
#undef DLT_HIGH_MATCHING_MIN
#undef DLT_I2C_LINUX
#undef DLT_IBM_SN
#undef DLT_IBM_SP
#undef DLT_IEEE802
#undef DLT_IEEE802_11
#undef DLT_IEEE802_11_RADIO
#undef DLT_IEEE802_11_RADIO_AVS
#undef DLT_IEEE802_15_4
#undef DLT_IEEE802_15_4_LINUX
#undef DLT_IEEE802_15_4_NOFCS
#undef DLT_IEEE802_15_4_NONASK_PHY
#undef DLT_IEEE802_15_4_TAP
#undef DLT_IEEE802_15_4_WITHFCS
#undef DLT_IEEE802_16_MAC_CPS
#undef DLT_IEEE802_16_MAC_CPS_RADIO
#undef DLT_INFINIBAND
#undef DLT_IPFILTER
#undef DLT_IPMB_KONTRON
#undef DLT_IPMB_LINUX
#undef DLT_IPMI_HPM_2
#undef DLT_IPNET
#undef DLT_IPOIB
#undef DLT_IPV4
#undef DLT_IPV6
#undef DLT_IP_OVER_FC
#undef DLT_ISO_14443
#undef DLT_JUNIPER_ATM1
#undef DLT_JUNIPER_ATM2
#undef DLT_JUNIPER_ATM_CEMIC
#undef DLT_JUNIPER_CHDLC
#undef DLT_JUNIPER_ES
#undef DLT_JUNIPER_ETHER
#undef DLT_JUNIPER_FIBRECHANNEL
#undef DLT_JUNIPER_FRELAY
#undef DLT_JUNIPER_GGSN
#undef DLT_JUNIPER_ISM
#undef DLT_JUNIPER_MFR
#undef DLT_JUNIPER_MLFR
#undef DLT_JUNIPER_MLPPP
#undef DLT_JUNIPER_MONITOR
#undef DLT_JUNIPER_PIC_PEER
#undef DLT_JUNIPER_PPP
#undef DLT_JUNIPER_PPPOE
#undef DLT_JUNIPER_PPPOE_ATM
#undef DLT_JUNIPER_SERVICES
#undef DLT_JUNIPER_SRX_E2E
#undef DLT_JUNIPER_ST
#undef DLT_JUNIPER_VP
#undef DLT_JUNIPER_VS
#undef DLT_LAPB_WITH_DIR
#undef DLT_LAPD
#undef DLT_LIN
#undef DLT_LINUX_EVDEV
#undef DLT_LINUX_IRDA
#undef DLT_LINUX_LAPD
#undef DLT_LINUX_PPP_WITHDIRECTION
#undef DLT_LINUX_SLL
#undef DLT_LINUX_SLL2
#undef DLT_LOOP
#undef DLT_LORATAP
#undef DLT_LOW_MATCHING_MAX
#undef DLT_LOW_MATCHING_MIN
#undef DLT_LTALK
#undef DLT_MDB
#undef DLT_MFR
#undef DLT_MOST
#undef DLT_MPEG_2_TS
#undef DLT_MPLS
#undef DLT_MTP2
#undef DLT_MTP2_WITH_PHDR
#undef DLT_MTP3
#undef DLT_MUX27010
#undef DLT_NETANALYZER
#undef DLT_NETANALYZER_NG
#undef DLT_NETANALYZER_TRANSPARENT
#undef DLT_NETLINK
#undef DLT_NFC_LLCP
#undef DLT_NFLOG
#undef DLT_NG40
#undef DLT_NORDIC_BLE
#undef DLT_NULL
#undef DLT_OPENFLOW
#undef DLT_OPENVIZSLA
#undef DLT_PCI_EXP
#undef DLT_PFLOG
#undef DLT_PFSYNC
#undef DLT_PKTAP
#undef DLT_PPI
#undef DLT_PPP
#undef DLT_PPP_BSDOS
#undef DLT_PPP_ETHER
#undef DLT_PPP_PPPD
#undef DLT_PPP_SERIAL
#undef DLT_PPP_WITH_DIR
#undef DLT_PPP_WITH_DIRECTION
#undef DLT_PRISM_HEADER
#undef DLT_PROFIBUS_DL
#undef DLT_PRONET
#undef DLT_RAIF1
#undef DLT_RAW
#undef DLT_RDS
#undef DLT_REDBACK_SMARTEDGE
#undef DLT_RIO
#undef DLT_RTAC_SERIAL
#undef DLT_SCCP
#undef DLT_SCTP
#undef DLT_SDLC
#undef DLT_SERCOS_MONITOR
#undef DLT_SILABS_DEBUG_CHANNEL
#undef DLT_SITA
#undef DLT_SLIP
#undef DLT_SLIP_BSDOS
#undef DLT_STANAG_5066_D_PDU
#undef DLT_SUNATM
#undef DLT_SYMANTEC_FIREWALL
#undef DLT_TI_LLN_SNIFFER
#undef DLT_TZSP
#undef DLT_USB
#undef DLT_USBPCAP
#undef DLT_USB_2_0
#undef DLT_USB_2_0_FULL_SPEED
#undef DLT_USB_2_0_HIGH_SPEED
#undef DLT_USB_2_0_LOW_SPEED
#undef DLT_USB_DARWIN
#undef DLT_USB_FREEBSD
#undef DLT_USB_LINUX
#undef DLT_USB_LINUX_MMAPPED
#undef DLT_USER0
#undef DLT_USER1
#undef DLT_USER10
#undef DLT_USER11
#undef DLT_USER12
#undef DLT_USER13
#undef DLT_USER14
#undef DLT_USER15
#undef DLT_USER2
#undef DLT_USER3
#undef DLT_USER4
#undef DLT_USER5
#undef DLT_USER6
#undef DLT_USER7
#undef DLT_USER8
#undef DLT_USER9
#undef DLT_VPP_DISPATCH
#undef DLT_VSOCK
#undef DLT_WATTSTOPPER_DLM
#undef DLT_WIHART
#undef DLT_WIRESHARK_UPPER_PDU
#undef DLT_X2E_SERIAL
#undef DLT_X2E_XORAYA
#undef DLT_ZBOSS_NCP
#undef DLT_ZWAVE_R1_R2
#undef DLT_ZWAVE_R3
#undef DLT_ZWAVE_TAP
#undef DLT_Z_WAVE_SERIAL
#undef INVALID_SOCKET
#undef IPH_AF_INET
#undef IPH_AF_INET6
#undef IPNET_INBOUND
#undef IPNET_OUTBOUND
#undef LINUX_SLL_BROADCAST
#undef LINUX_SLL_HOST
#undef LINUX_SLL_MULTICAST
#undef LINUX_SLL_OTHERHOST
#undef LINUX_SLL_OUTGOING
#undef LINUX_SLL_P_802_2
#undef LINUX_SLL_P_802_3
#undef LINUX_SLL_P_CAN
#undef LINUX_SLL_P_CANFD
#undef LINUX_SLL_P_CANXL
#undef NFULA_GID
#undef NFULA_HWADDR
#undef NFULA_HWHEADER
#undef NFULA_HWLEN
#undef NFULA_HWTYPE
#undef NFULA_IFINDEX_INDEV
#undef NFULA_IFINDEX_OUTDEV
#undef NFULA_IFINDEX_PHYSINDEV
#undef NFULA_IFINDEX_PHYSOUTDEV
#undef NFULA_MARK
#undef NFULA_PACKET_HDR
#undef NFULA_PAYLOAD
#undef NFULA_PREFIX
#undef NFULA_SEQ
#undef NFULA_SEQ_GLOBAL
#undef NFULA_TIMESTAMP
#undef NFULA_UID
#undef PCAP_BUF_SIZE
#undef PCAP_CHAR_ENC_LOCAL
#undef PCAP_CHAR_ENC_UTF_8
#undef PCAP_ERRBUF_SIZE
#undef PCAP_ERROR
#undef PCAP_ERROR_ACTIVATED
#undef PCAP_ERROR_BREAK
#undef PCAP_ERROR_CANTSET_TSTAMP_TYPE
#undef PCAP_ERROR_CAPTURE_NOTSUP
#undef PCAP_ERROR_IFACE_NOT_UP
#undef PCAP_ERROR_NOT_ACTIVATED
#undef PCAP_ERROR_NOT_RFMON
#undef PCAP_ERROR_NO_SUCH_DEVICE
#undef PCAP_ERROR_PERM_DENIED
#undef PCAP_ERROR_PROMISC_PERM_DENIED
#undef PCAP_ERROR_RFMON_NOTSUP
#undef PCAP_ERROR_TSTAMP_PRECISION_NOTSUP
#undef PCAP_ETHERS_FILE
#undef PCAP_IF_CONNECTION_STATUS
#undef PCAP_IF_CONNECTION_STATUS_CONNECTED
#undef PCAP_IF_CONNECTION_STATUS_DISCONNECTED
#undef PCAP_IF_CONNECTION_STATUS_NOT_APPLICABLE
#undef PCAP_IF_CONNECTION_STATUS_UNKNOWN
#undef PCAP_IF_LOOPBACK
#undef PCAP_IF_NO_CAPTURE
#undef PCAP_IF_NO_INJECT
#undef PCAP_IF_RUNNING
#undef PCAP_IF_UP
#undef PCAP_IF_WIRELESS
#undef PCAP_MMAP_32BIT
#undef PCAP_NETMASK_UNKNOWN
#undef PCAP_OPENFLAG_DATATX_UDP
#undef PCAP_OPENFLAG_MAX_RESPONSIVENESS
#undef PCAP_OPENFLAG_NOCAPTURE_LOCAL
#undef PCAP_OPENFLAG_NOCAPTURE_RPCAP
#undef PCAP_OPENFLAG_PROMISCUOUS
#undef PCAP_SAMP_1_EVERY_N
#undef PCAP_SAMP_FIRST_AFTER_N_MS
#undef PCAP_SAMP_NOSAMP
#undef PCAP_SOCKET
#undef PCAP_SRC_FILE
#undef PCAP_SRC_FILE_STRING
#undef PCAP_SRC_IFLOCAL
#undef PCAP_SRC_IFREMOTE
#undef PCAP_SRC_IF_STRING
#undef PCAP_TSTAMP_ADAPTER
#undef PCAP_TSTAMP_ADAPTER_UNSYNCED
#undef PCAP_TSTAMP_HOST
#undef PCAP_TSTAMP_HOST_HIPREC
#undef PCAP_TSTAMP_HOST_HIPREC_UNSYNCED
#undef PCAP_TSTAMP_HOST_LOWPREC
#undef PCAP_TSTAMP_PRECISION_MICRO
#undef PCAP_TSTAMP_PRECISION_NANO
#undef PCAP_VERSION_MAJOR
#undef PCAP_VERSION_MINOR
#undef PCAP_WARNING
#undef PCAP_WARNING_PROMISC_NOTSUP
#undef PCAP_WARNING_TSTAMP_TYPE_NOTSUP
#undef PROTO_UNDEF
#undef RPCAP_HOSTLIST_SIZE
#undef RPCAP_RMTAUTH_NULL
#undef RPCAP_RMTAUTH_PWD
#undef SLL2_HDR_LEN
#undef SLL_ADDRLEN
#undef SLL_HDR_LEN
#undef URB_BULK
#undef URB_COMPLETE
#undef URB_CONTROL
#undef URB_ERROR
#undef URB_INTERRUPT
#undef URB_ISOCHRONOUS
#undef URB_SUBMIT
#undef URB_TRANSFER_IN
#undef USB_MAXDESC
#undef VLAN_TAG_LEN

#undef BPF_CLASS
#undef BPF_JUMP
#undef BPF_MISCOP
#undef BPF_MODE
#undef BPF_OP
#undef BPF_RVAL
#undef BPF_SIZE
#undef BPF_SRC
#undef BPF_STMT
#undef BPF_WORDALIGN
#undef LT_FCS_DATALINK_EXT
#undef LT_FCS_LENGTH
#undef LT_FCS_LENGTH_PRESENT
#undef LT_LINKTYPE
#undef LT_LINKTYPE_EXT
#undef LT_RESERVED1

export module mcpplibs.mwrap.libpcap.macros;

export namespace mcpplibs::mwrap::libpcap::macros {
inline constexpr auto BPF_A = mwrap_libpcap_capture::value_BPF_A;
inline constexpr auto BPF_ABS = mwrap_libpcap_capture::value_BPF_ABS;
inline constexpr auto BPF_ADD = mwrap_libpcap_capture::value_BPF_ADD;
inline constexpr auto BPF_ALIGNMENT = mwrap_libpcap_capture::value_BPF_ALIGNMENT;
inline constexpr auto BPF_ALU = mwrap_libpcap_capture::value_BPF_ALU;
inline constexpr auto BPF_AND = mwrap_libpcap_capture::value_BPF_AND;
inline constexpr auto BPF_B = mwrap_libpcap_capture::value_BPF_B;
inline constexpr auto BPF_DIV = mwrap_libpcap_capture::value_BPF_DIV;
inline constexpr auto BPF_H = mwrap_libpcap_capture::value_BPF_H;
inline constexpr auto BPF_IMM = mwrap_libpcap_capture::value_BPF_IMM;
inline constexpr auto BPF_IND = mwrap_libpcap_capture::value_BPF_IND;
inline constexpr auto BPF_JA = mwrap_libpcap_capture::value_BPF_JA;
inline constexpr auto BPF_JEQ = mwrap_libpcap_capture::value_BPF_JEQ;
inline constexpr auto BPF_JGE = mwrap_libpcap_capture::value_BPF_JGE;
inline constexpr auto BPF_JGT = mwrap_libpcap_capture::value_BPF_JGT;
inline constexpr auto BPF_JMP = mwrap_libpcap_capture::value_BPF_JMP;
inline constexpr auto BPF_JSET = mwrap_libpcap_capture::value_BPF_JSET;
inline constexpr auto BPF_K = mwrap_libpcap_capture::value_BPF_K;
inline constexpr auto BPF_LD = mwrap_libpcap_capture::value_BPF_LD;
inline constexpr auto BPF_LDX = mwrap_libpcap_capture::value_BPF_LDX;
inline constexpr auto BPF_LEN = mwrap_libpcap_capture::value_BPF_LEN;
inline constexpr auto BPF_LSH = mwrap_libpcap_capture::value_BPF_LSH;
inline constexpr auto BPF_MEM = mwrap_libpcap_capture::value_BPF_MEM;
inline constexpr auto BPF_MEMWORDS = mwrap_libpcap_capture::value_BPF_MEMWORDS;
inline constexpr auto BPF_MISC = mwrap_libpcap_capture::value_BPF_MISC;
inline constexpr auto BPF_MOD = mwrap_libpcap_capture::value_BPF_MOD;
inline constexpr auto BPF_MSH = mwrap_libpcap_capture::value_BPF_MSH;
inline constexpr auto BPF_MUL = mwrap_libpcap_capture::value_BPF_MUL;
inline constexpr auto BPF_NEG = mwrap_libpcap_capture::value_BPF_NEG;
inline constexpr auto BPF_OR = mwrap_libpcap_capture::value_BPF_OR;
inline constexpr auto BPF_RELEASE = mwrap_libpcap_capture::value_BPF_RELEASE;
inline constexpr auto BPF_RET = mwrap_libpcap_capture::value_BPF_RET;
inline constexpr auto BPF_RSH = mwrap_libpcap_capture::value_BPF_RSH;
inline constexpr auto BPF_ST = mwrap_libpcap_capture::value_BPF_ST;
inline constexpr auto BPF_STX = mwrap_libpcap_capture::value_BPF_STX;
inline constexpr auto BPF_SUB = mwrap_libpcap_capture::value_BPF_SUB;
inline constexpr auto BPF_TAX = mwrap_libpcap_capture::value_BPF_TAX;
inline constexpr auto BPF_TXA = mwrap_libpcap_capture::value_BPF_TXA;
inline constexpr auto BPF_W = mwrap_libpcap_capture::value_BPF_W;
inline constexpr auto BPF_X = mwrap_libpcap_capture::value_BPF_X;
inline constexpr auto BPF_XOR = mwrap_libpcap_capture::value_BPF_XOR;
inline constexpr auto CANFD_BRS = mwrap_libpcap_capture::value_CANFD_BRS;
inline constexpr auto CANFD_ESI = mwrap_libpcap_capture::value_CANFD_ESI;
inline constexpr auto CANFD_FDF = mwrap_libpcap_capture::value_CANFD_FDF;
inline constexpr auto CANXL_RRS = mwrap_libpcap_capture::value_CANXL_RRS;
inline constexpr auto CANXL_SEC = mwrap_libpcap_capture::value_CANXL_SEC;
inline constexpr auto CANXL_XLF = mwrap_libpcap_capture::value_CANXL_XLF;
inline constexpr auto DLT_A429 = mwrap_libpcap_capture::value_DLT_A429;
inline constexpr auto DLT_A653_ICM = mwrap_libpcap_capture::value_DLT_A653_ICM;
inline constexpr auto DLT_AIRONET_HEADER = mwrap_libpcap_capture::value_DLT_AIRONET_HEADER;
inline constexpr auto DLT_AOS = mwrap_libpcap_capture::value_DLT_AOS;
inline constexpr auto DLT_APPLE_IP_OVER_IEEE1394 = mwrap_libpcap_capture::value_DLT_APPLE_IP_OVER_IEEE1394;
inline constexpr auto DLT_ARCNET = mwrap_libpcap_capture::value_DLT_ARCNET;
inline constexpr auto DLT_ARCNET_LINUX = mwrap_libpcap_capture::value_DLT_ARCNET_LINUX;
inline constexpr auto DLT_ATM_CLIP = mwrap_libpcap_capture::value_DLT_ATM_CLIP;
inline constexpr auto DLT_ATM_RFC1483 = mwrap_libpcap_capture::value_DLT_ATM_RFC1483;
inline constexpr auto DLT_ATSC_ALP = mwrap_libpcap_capture::value_DLT_ATSC_ALP;
inline constexpr auto DLT_AUERSWALD_LOG = mwrap_libpcap_capture::value_DLT_AUERSWALD_LOG;
inline constexpr auto DLT_AURORA = mwrap_libpcap_capture::value_DLT_AURORA;
inline constexpr auto DLT_AX25 = mwrap_libpcap_capture::value_DLT_AX25;
inline constexpr auto DLT_AX25_KISS = mwrap_libpcap_capture::value_DLT_AX25_KISS;
inline constexpr auto DLT_BACNET_MS_TP = mwrap_libpcap_capture::value_DLT_BACNET_MS_TP;
inline constexpr auto DLT_BLUETOOTH_BREDR_BB = mwrap_libpcap_capture::value_DLT_BLUETOOTH_BREDR_BB;
inline constexpr auto DLT_BLUETOOTH_HCI_H4 = mwrap_libpcap_capture::value_DLT_BLUETOOTH_HCI_H4;
inline constexpr auto DLT_BLUETOOTH_HCI_H4_WITH_PHDR = mwrap_libpcap_capture::value_DLT_BLUETOOTH_HCI_H4_WITH_PHDR;
inline constexpr auto DLT_BLUETOOTH_LE_LL = mwrap_libpcap_capture::value_DLT_BLUETOOTH_LE_LL;
inline constexpr auto DLT_BLUETOOTH_LE_LL_WITH_PHDR = mwrap_libpcap_capture::value_DLT_BLUETOOTH_LE_LL_WITH_PHDR;
inline constexpr auto DLT_BLUETOOTH_LINUX_MONITOR = mwrap_libpcap_capture::value_DLT_BLUETOOTH_LINUX_MONITOR;
inline constexpr auto DLT_CAN20B = mwrap_libpcap_capture::value_DLT_CAN20B;
inline constexpr auto DLT_CAN_SOCKETCAN = mwrap_libpcap_capture::value_DLT_CAN_SOCKETCAN;
inline constexpr auto DLT_CHAOS = mwrap_libpcap_capture::value_DLT_CHAOS;
inline constexpr auto DLT_CHDLC = mwrap_libpcap_capture::value_DLT_CHDLC;
inline constexpr auto DLT_CISCO_IOS = mwrap_libpcap_capture::value_DLT_CISCO_IOS;
inline constexpr auto DLT_C_HDLC = mwrap_libpcap_capture::value_DLT_C_HDLC;
inline constexpr auto DLT_C_HDLC_WITH_DIR = mwrap_libpcap_capture::value_DLT_C_HDLC_WITH_DIR;
inline constexpr auto DLT_DBUS = mwrap_libpcap_capture::value_DLT_DBUS;
inline constexpr auto DLT_DEBUG_ONLY = mwrap_libpcap_capture::value_DLT_DEBUG_ONLY;
inline constexpr auto DLT_DECT = mwrap_libpcap_capture::value_DLT_DECT;
inline constexpr auto DLT_DECT_NR = mwrap_libpcap_capture::value_DLT_DECT_NR;
inline constexpr auto DLT_DECT_NR_TAP = mwrap_libpcap_capture::value_DLT_DECT_NR_TAP;
inline constexpr auto DLT_DISPLAYPORT_AUX = mwrap_libpcap_capture::value_DLT_DISPLAYPORT_AUX;
inline constexpr auto DLT_DOCSIS = mwrap_libpcap_capture::value_DLT_DOCSIS;
inline constexpr auto DLT_DOCSIS31_XRA31 = mwrap_libpcap_capture::value_DLT_DOCSIS31_XRA31;
inline constexpr auto DLT_DSA_TAG_BRCM = mwrap_libpcap_capture::value_DLT_DSA_TAG_BRCM;
inline constexpr auto DLT_DSA_TAG_BRCM_PREPEND = mwrap_libpcap_capture::value_DLT_DSA_TAG_BRCM_PREPEND;
inline constexpr auto DLT_DSA_TAG_DSA = mwrap_libpcap_capture::value_DLT_DSA_TAG_DSA;
inline constexpr auto DLT_DSA_TAG_EDSA = mwrap_libpcap_capture::value_DLT_DSA_TAG_EDSA;
inline constexpr auto DLT_DVB_CI = mwrap_libpcap_capture::value_DLT_DVB_CI;
inline constexpr auto DLT_EBHSCR = mwrap_libpcap_capture::value_DLT_EBHSCR;
inline constexpr auto DLT_ECONET = mwrap_libpcap_capture::value_DLT_ECONET;
inline constexpr auto DLT_EDK2_MM = mwrap_libpcap_capture::value_DLT_EDK2_MM;
inline constexpr auto DLT_ELEE = mwrap_libpcap_capture::value_DLT_ELEE;
inline constexpr auto DLT_EN10MB = mwrap_libpcap_capture::value_DLT_EN10MB;
inline constexpr auto DLT_EN3MB = mwrap_libpcap_capture::value_DLT_EN3MB;
inline constexpr auto DLT_ENC = mwrap_libpcap_capture::value_DLT_ENC;
inline constexpr auto DLT_EPON = mwrap_libpcap_capture::value_DLT_EPON;
inline constexpr auto DLT_ERF = mwrap_libpcap_capture::value_DLT_ERF;
inline constexpr auto DLT_ERF_ETH = mwrap_libpcap_capture::value_DLT_ERF_ETH;
inline constexpr auto DLT_ERF_POS = mwrap_libpcap_capture::value_DLT_ERF_POS;
inline constexpr auto DLT_ETHERNET_MPACKET = mwrap_libpcap_capture::value_DLT_ETHERNET_MPACKET;
inline constexpr auto DLT_ETW = mwrap_libpcap_capture::value_DLT_ETW;
inline constexpr auto DLT_ETW2 = mwrap_libpcap_capture::value_DLT_ETW2;
inline constexpr auto DLT_FC_2 = mwrap_libpcap_capture::value_DLT_FC_2;
inline constexpr auto DLT_FC_2_WITH_FRAME_DELIMS = mwrap_libpcap_capture::value_DLT_FC_2_WITH_FRAME_DELIMS;
inline constexpr auto DLT_FDDI = mwrap_libpcap_capture::value_DLT_FDDI;
inline constexpr auto DLT_FIRA_UCI = mwrap_libpcap_capture::value_DLT_FIRA_UCI;
inline constexpr auto DLT_FLEXRAY = mwrap_libpcap_capture::value_DLT_FLEXRAY;
inline constexpr auto DLT_FRELAY = mwrap_libpcap_capture::value_DLT_FRELAY;
inline constexpr auto DLT_FRELAY_WITH_DIR = mwrap_libpcap_capture::value_DLT_FRELAY_WITH_DIR;
inline constexpr auto DLT_GCOM_SERIAL = mwrap_libpcap_capture::value_DLT_GCOM_SERIAL;
inline constexpr auto DLT_GCOM_T1E1 = mwrap_libpcap_capture::value_DLT_GCOM_T1E1;
inline constexpr auto DLT_GPF_F = mwrap_libpcap_capture::value_DLT_GPF_F;
inline constexpr auto DLT_GPF_T = mwrap_libpcap_capture::value_DLT_GPF_T;
inline constexpr auto DLT_GPRS_LLC = mwrap_libpcap_capture::value_DLT_GPRS_LLC;
inline constexpr auto DLT_GSMTAP_ABIS = mwrap_libpcap_capture::value_DLT_GSMTAP_ABIS;
inline constexpr auto DLT_GSMTAP_UM = mwrap_libpcap_capture::value_DLT_GSMTAP_UM;
inline constexpr auto DLT_HDLC = mwrap_libpcap_capture::value_DLT_HDLC;
inline constexpr auto DLT_HHDLC = mwrap_libpcap_capture::value_DLT_HHDLC;
inline constexpr auto DLT_HIGH_MATCHING_MAX = mwrap_libpcap_capture::value_DLT_HIGH_MATCHING_MAX;
inline constexpr auto DLT_HIGH_MATCHING_MIN = mwrap_libpcap_capture::value_DLT_HIGH_MATCHING_MIN;
inline constexpr auto DLT_I2C_LINUX = mwrap_libpcap_capture::value_DLT_I2C_LINUX;
inline constexpr auto DLT_IBM_SN = mwrap_libpcap_capture::value_DLT_IBM_SN;
inline constexpr auto DLT_IBM_SP = mwrap_libpcap_capture::value_DLT_IBM_SP;
inline constexpr auto DLT_IEEE802 = mwrap_libpcap_capture::value_DLT_IEEE802;
inline constexpr auto DLT_IEEE802_11 = mwrap_libpcap_capture::value_DLT_IEEE802_11;
inline constexpr auto DLT_IEEE802_11_RADIO = mwrap_libpcap_capture::value_DLT_IEEE802_11_RADIO;
inline constexpr auto DLT_IEEE802_11_RADIO_AVS = mwrap_libpcap_capture::value_DLT_IEEE802_11_RADIO_AVS;
inline constexpr auto DLT_IEEE802_15_4 = mwrap_libpcap_capture::value_DLT_IEEE802_15_4;
inline constexpr auto DLT_IEEE802_15_4_LINUX = mwrap_libpcap_capture::value_DLT_IEEE802_15_4_LINUX;
inline constexpr auto DLT_IEEE802_15_4_NOFCS = mwrap_libpcap_capture::value_DLT_IEEE802_15_4_NOFCS;
inline constexpr auto DLT_IEEE802_15_4_NONASK_PHY = mwrap_libpcap_capture::value_DLT_IEEE802_15_4_NONASK_PHY;
inline constexpr auto DLT_IEEE802_15_4_TAP = mwrap_libpcap_capture::value_DLT_IEEE802_15_4_TAP;
inline constexpr auto DLT_IEEE802_15_4_WITHFCS = mwrap_libpcap_capture::value_DLT_IEEE802_15_4_WITHFCS;
inline constexpr auto DLT_IEEE802_16_MAC_CPS = mwrap_libpcap_capture::value_DLT_IEEE802_16_MAC_CPS;
inline constexpr auto DLT_IEEE802_16_MAC_CPS_RADIO = mwrap_libpcap_capture::value_DLT_IEEE802_16_MAC_CPS_RADIO;
inline constexpr auto DLT_INFINIBAND = mwrap_libpcap_capture::value_DLT_INFINIBAND;
inline constexpr auto DLT_IPFILTER = mwrap_libpcap_capture::value_DLT_IPFILTER;
inline constexpr auto DLT_IPMB_KONTRON = mwrap_libpcap_capture::value_DLT_IPMB_KONTRON;
inline constexpr auto DLT_IPMB_LINUX = mwrap_libpcap_capture::value_DLT_IPMB_LINUX;
inline constexpr auto DLT_IPMI_HPM_2 = mwrap_libpcap_capture::value_DLT_IPMI_HPM_2;
inline constexpr auto DLT_IPNET = mwrap_libpcap_capture::value_DLT_IPNET;
inline constexpr auto DLT_IPOIB = mwrap_libpcap_capture::value_DLT_IPOIB;
inline constexpr auto DLT_IPV4 = mwrap_libpcap_capture::value_DLT_IPV4;
inline constexpr auto DLT_IPV6 = mwrap_libpcap_capture::value_DLT_IPV6;
inline constexpr auto DLT_IP_OVER_FC = mwrap_libpcap_capture::value_DLT_IP_OVER_FC;
inline constexpr auto DLT_ISO_14443 = mwrap_libpcap_capture::value_DLT_ISO_14443;
inline constexpr auto DLT_JUNIPER_ATM1 = mwrap_libpcap_capture::value_DLT_JUNIPER_ATM1;
inline constexpr auto DLT_JUNIPER_ATM2 = mwrap_libpcap_capture::value_DLT_JUNIPER_ATM2;
inline constexpr auto DLT_JUNIPER_ATM_CEMIC = mwrap_libpcap_capture::value_DLT_JUNIPER_ATM_CEMIC;
inline constexpr auto DLT_JUNIPER_CHDLC = mwrap_libpcap_capture::value_DLT_JUNIPER_CHDLC;
inline constexpr auto DLT_JUNIPER_ES = mwrap_libpcap_capture::value_DLT_JUNIPER_ES;
inline constexpr auto DLT_JUNIPER_ETHER = mwrap_libpcap_capture::value_DLT_JUNIPER_ETHER;
inline constexpr auto DLT_JUNIPER_FIBRECHANNEL = mwrap_libpcap_capture::value_DLT_JUNIPER_FIBRECHANNEL;
inline constexpr auto DLT_JUNIPER_FRELAY = mwrap_libpcap_capture::value_DLT_JUNIPER_FRELAY;
inline constexpr auto DLT_JUNIPER_GGSN = mwrap_libpcap_capture::value_DLT_JUNIPER_GGSN;
inline constexpr auto DLT_JUNIPER_ISM = mwrap_libpcap_capture::value_DLT_JUNIPER_ISM;
inline constexpr auto DLT_JUNIPER_MFR = mwrap_libpcap_capture::value_DLT_JUNIPER_MFR;
inline constexpr auto DLT_JUNIPER_MLFR = mwrap_libpcap_capture::value_DLT_JUNIPER_MLFR;
inline constexpr auto DLT_JUNIPER_MLPPP = mwrap_libpcap_capture::value_DLT_JUNIPER_MLPPP;
inline constexpr auto DLT_JUNIPER_MONITOR = mwrap_libpcap_capture::value_DLT_JUNIPER_MONITOR;
inline constexpr auto DLT_JUNIPER_PIC_PEER = mwrap_libpcap_capture::value_DLT_JUNIPER_PIC_PEER;
inline constexpr auto DLT_JUNIPER_PPP = mwrap_libpcap_capture::value_DLT_JUNIPER_PPP;
inline constexpr auto DLT_JUNIPER_PPPOE = mwrap_libpcap_capture::value_DLT_JUNIPER_PPPOE;
inline constexpr auto DLT_JUNIPER_PPPOE_ATM = mwrap_libpcap_capture::value_DLT_JUNIPER_PPPOE_ATM;
inline constexpr auto DLT_JUNIPER_SERVICES = mwrap_libpcap_capture::value_DLT_JUNIPER_SERVICES;
inline constexpr auto DLT_JUNIPER_SRX_E2E = mwrap_libpcap_capture::value_DLT_JUNIPER_SRX_E2E;
inline constexpr auto DLT_JUNIPER_ST = mwrap_libpcap_capture::value_DLT_JUNIPER_ST;
inline constexpr auto DLT_JUNIPER_VP = mwrap_libpcap_capture::value_DLT_JUNIPER_VP;
inline constexpr auto DLT_JUNIPER_VS = mwrap_libpcap_capture::value_DLT_JUNIPER_VS;
inline constexpr auto DLT_LAPB_WITH_DIR = mwrap_libpcap_capture::value_DLT_LAPB_WITH_DIR;
inline constexpr auto DLT_LAPD = mwrap_libpcap_capture::value_DLT_LAPD;
inline constexpr auto DLT_LIN = mwrap_libpcap_capture::value_DLT_LIN;
inline constexpr auto DLT_LINUX_EVDEV = mwrap_libpcap_capture::value_DLT_LINUX_EVDEV;
inline constexpr auto DLT_LINUX_IRDA = mwrap_libpcap_capture::value_DLT_LINUX_IRDA;
inline constexpr auto DLT_LINUX_LAPD = mwrap_libpcap_capture::value_DLT_LINUX_LAPD;
inline constexpr auto DLT_LINUX_PPP_WITHDIRECTION = mwrap_libpcap_capture::value_DLT_LINUX_PPP_WITHDIRECTION;
inline constexpr auto DLT_LINUX_SLL = mwrap_libpcap_capture::value_DLT_LINUX_SLL;
inline constexpr auto DLT_LINUX_SLL2 = mwrap_libpcap_capture::value_DLT_LINUX_SLL2;
inline constexpr auto DLT_LOOP = mwrap_libpcap_capture::value_DLT_LOOP;
inline constexpr auto DLT_LORATAP = mwrap_libpcap_capture::value_DLT_LORATAP;
inline constexpr auto DLT_LOW_MATCHING_MAX = mwrap_libpcap_capture::value_DLT_LOW_MATCHING_MAX;
inline constexpr auto DLT_LOW_MATCHING_MIN = mwrap_libpcap_capture::value_DLT_LOW_MATCHING_MIN;
inline constexpr auto DLT_LTALK = mwrap_libpcap_capture::value_DLT_LTALK;
inline constexpr auto DLT_MDB = mwrap_libpcap_capture::value_DLT_MDB;
inline constexpr auto DLT_MFR = mwrap_libpcap_capture::value_DLT_MFR;
inline constexpr auto DLT_MOST = mwrap_libpcap_capture::value_DLT_MOST;
inline constexpr auto DLT_MPEG_2_TS = mwrap_libpcap_capture::value_DLT_MPEG_2_TS;
inline constexpr auto DLT_MPLS = mwrap_libpcap_capture::value_DLT_MPLS;
inline constexpr auto DLT_MTP2 = mwrap_libpcap_capture::value_DLT_MTP2;
inline constexpr auto DLT_MTP2_WITH_PHDR = mwrap_libpcap_capture::value_DLT_MTP2_WITH_PHDR;
inline constexpr auto DLT_MTP3 = mwrap_libpcap_capture::value_DLT_MTP3;
inline constexpr auto DLT_MUX27010 = mwrap_libpcap_capture::value_DLT_MUX27010;
inline constexpr auto DLT_NETANALYZER = mwrap_libpcap_capture::value_DLT_NETANALYZER;
inline constexpr auto DLT_NETANALYZER_NG = mwrap_libpcap_capture::value_DLT_NETANALYZER_NG;
inline constexpr auto DLT_NETANALYZER_TRANSPARENT = mwrap_libpcap_capture::value_DLT_NETANALYZER_TRANSPARENT;
inline constexpr auto DLT_NETLINK = mwrap_libpcap_capture::value_DLT_NETLINK;
inline constexpr auto DLT_NFC_LLCP = mwrap_libpcap_capture::value_DLT_NFC_LLCP;
inline constexpr auto DLT_NFLOG = mwrap_libpcap_capture::value_DLT_NFLOG;
inline constexpr auto DLT_NG40 = mwrap_libpcap_capture::value_DLT_NG40;
inline constexpr auto DLT_NORDIC_BLE = mwrap_libpcap_capture::value_DLT_NORDIC_BLE;
inline constexpr auto DLT_NULL = mwrap_libpcap_capture::value_DLT_NULL;
inline constexpr auto DLT_OPENFLOW = mwrap_libpcap_capture::value_DLT_OPENFLOW;
inline constexpr auto DLT_OPENVIZSLA = mwrap_libpcap_capture::value_DLT_OPENVIZSLA;
inline constexpr auto DLT_PCI_EXP = mwrap_libpcap_capture::value_DLT_PCI_EXP;
inline constexpr auto DLT_PFLOG = mwrap_libpcap_capture::value_DLT_PFLOG;
inline constexpr auto DLT_PFSYNC = mwrap_libpcap_capture::value_DLT_PFSYNC;
inline constexpr auto DLT_PKTAP = mwrap_libpcap_capture::value_DLT_PKTAP;
inline constexpr auto DLT_PPI = mwrap_libpcap_capture::value_DLT_PPI;
inline constexpr auto DLT_PPP = mwrap_libpcap_capture::value_DLT_PPP;
inline constexpr auto DLT_PPP_BSDOS = mwrap_libpcap_capture::value_DLT_PPP_BSDOS;
inline constexpr auto DLT_PPP_ETHER = mwrap_libpcap_capture::value_DLT_PPP_ETHER;
inline constexpr auto DLT_PPP_PPPD = mwrap_libpcap_capture::value_DLT_PPP_PPPD;
inline constexpr auto DLT_PPP_SERIAL = mwrap_libpcap_capture::value_DLT_PPP_SERIAL;
inline constexpr auto DLT_PPP_WITH_DIR = mwrap_libpcap_capture::value_DLT_PPP_WITH_DIR;
inline constexpr auto DLT_PPP_WITH_DIRECTION = mwrap_libpcap_capture::value_DLT_PPP_WITH_DIRECTION;
inline constexpr auto DLT_PRISM_HEADER = mwrap_libpcap_capture::value_DLT_PRISM_HEADER;
inline constexpr auto DLT_PROFIBUS_DL = mwrap_libpcap_capture::value_DLT_PROFIBUS_DL;
inline constexpr auto DLT_PRONET = mwrap_libpcap_capture::value_DLT_PRONET;
inline constexpr auto DLT_RAIF1 = mwrap_libpcap_capture::value_DLT_RAIF1;
inline constexpr auto DLT_RAW = mwrap_libpcap_capture::value_DLT_RAW;
inline constexpr auto DLT_RDS = mwrap_libpcap_capture::value_DLT_RDS;
inline constexpr auto DLT_REDBACK_SMARTEDGE = mwrap_libpcap_capture::value_DLT_REDBACK_SMARTEDGE;
inline constexpr auto DLT_RIO = mwrap_libpcap_capture::value_DLT_RIO;
inline constexpr auto DLT_RTAC_SERIAL = mwrap_libpcap_capture::value_DLT_RTAC_SERIAL;
inline constexpr auto DLT_SCCP = mwrap_libpcap_capture::value_DLT_SCCP;
inline constexpr auto DLT_SCTP = mwrap_libpcap_capture::value_DLT_SCTP;
inline constexpr auto DLT_SDLC = mwrap_libpcap_capture::value_DLT_SDLC;
inline constexpr auto DLT_SERCOS_MONITOR = mwrap_libpcap_capture::value_DLT_SERCOS_MONITOR;
inline constexpr auto DLT_SILABS_DEBUG_CHANNEL = mwrap_libpcap_capture::value_DLT_SILABS_DEBUG_CHANNEL;
inline constexpr auto DLT_SITA = mwrap_libpcap_capture::value_DLT_SITA;
inline constexpr auto DLT_SLIP = mwrap_libpcap_capture::value_DLT_SLIP;
inline constexpr auto DLT_SLIP_BSDOS = mwrap_libpcap_capture::value_DLT_SLIP_BSDOS;
inline constexpr auto DLT_STANAG_5066_D_PDU = mwrap_libpcap_capture::value_DLT_STANAG_5066_D_PDU;
inline constexpr auto DLT_SUNATM = mwrap_libpcap_capture::value_DLT_SUNATM;
inline constexpr auto DLT_SYMANTEC_FIREWALL = mwrap_libpcap_capture::value_DLT_SYMANTEC_FIREWALL;
inline constexpr auto DLT_TI_LLN_SNIFFER = mwrap_libpcap_capture::value_DLT_TI_LLN_SNIFFER;
inline constexpr auto DLT_TZSP = mwrap_libpcap_capture::value_DLT_TZSP;
inline constexpr auto DLT_USB = mwrap_libpcap_capture::value_DLT_USB;
inline constexpr auto DLT_USBPCAP = mwrap_libpcap_capture::value_DLT_USBPCAP;
inline constexpr auto DLT_USB_2_0 = mwrap_libpcap_capture::value_DLT_USB_2_0;
inline constexpr auto DLT_USB_2_0_FULL_SPEED = mwrap_libpcap_capture::value_DLT_USB_2_0_FULL_SPEED;
inline constexpr auto DLT_USB_2_0_HIGH_SPEED = mwrap_libpcap_capture::value_DLT_USB_2_0_HIGH_SPEED;
inline constexpr auto DLT_USB_2_0_LOW_SPEED = mwrap_libpcap_capture::value_DLT_USB_2_0_LOW_SPEED;
inline constexpr auto DLT_USB_DARWIN = mwrap_libpcap_capture::value_DLT_USB_DARWIN;
inline constexpr auto DLT_USB_FREEBSD = mwrap_libpcap_capture::value_DLT_USB_FREEBSD;
inline constexpr auto DLT_USB_LINUX = mwrap_libpcap_capture::value_DLT_USB_LINUX;
inline constexpr auto DLT_USB_LINUX_MMAPPED = mwrap_libpcap_capture::value_DLT_USB_LINUX_MMAPPED;
inline constexpr auto DLT_USER0 = mwrap_libpcap_capture::value_DLT_USER0;
inline constexpr auto DLT_USER1 = mwrap_libpcap_capture::value_DLT_USER1;
inline constexpr auto DLT_USER10 = mwrap_libpcap_capture::value_DLT_USER10;
inline constexpr auto DLT_USER11 = mwrap_libpcap_capture::value_DLT_USER11;
inline constexpr auto DLT_USER12 = mwrap_libpcap_capture::value_DLT_USER12;
inline constexpr auto DLT_USER13 = mwrap_libpcap_capture::value_DLT_USER13;
inline constexpr auto DLT_USER14 = mwrap_libpcap_capture::value_DLT_USER14;
inline constexpr auto DLT_USER15 = mwrap_libpcap_capture::value_DLT_USER15;
inline constexpr auto DLT_USER2 = mwrap_libpcap_capture::value_DLT_USER2;
inline constexpr auto DLT_USER3 = mwrap_libpcap_capture::value_DLT_USER3;
inline constexpr auto DLT_USER4 = mwrap_libpcap_capture::value_DLT_USER4;
inline constexpr auto DLT_USER5 = mwrap_libpcap_capture::value_DLT_USER5;
inline constexpr auto DLT_USER6 = mwrap_libpcap_capture::value_DLT_USER6;
inline constexpr auto DLT_USER7 = mwrap_libpcap_capture::value_DLT_USER7;
inline constexpr auto DLT_USER8 = mwrap_libpcap_capture::value_DLT_USER8;
inline constexpr auto DLT_USER9 = mwrap_libpcap_capture::value_DLT_USER9;
inline constexpr auto DLT_VPP_DISPATCH = mwrap_libpcap_capture::value_DLT_VPP_DISPATCH;
inline constexpr auto DLT_VSOCK = mwrap_libpcap_capture::value_DLT_VSOCK;
inline constexpr auto DLT_WATTSTOPPER_DLM = mwrap_libpcap_capture::value_DLT_WATTSTOPPER_DLM;
inline constexpr auto DLT_WIHART = mwrap_libpcap_capture::value_DLT_WIHART;
inline constexpr auto DLT_WIRESHARK_UPPER_PDU = mwrap_libpcap_capture::value_DLT_WIRESHARK_UPPER_PDU;
inline constexpr auto DLT_X2E_SERIAL = mwrap_libpcap_capture::value_DLT_X2E_SERIAL;
inline constexpr auto DLT_X2E_XORAYA = mwrap_libpcap_capture::value_DLT_X2E_XORAYA;
inline constexpr auto DLT_ZBOSS_NCP = mwrap_libpcap_capture::value_DLT_ZBOSS_NCP;
inline constexpr auto DLT_ZWAVE_R1_R2 = mwrap_libpcap_capture::value_DLT_ZWAVE_R1_R2;
inline constexpr auto DLT_ZWAVE_R3 = mwrap_libpcap_capture::value_DLT_ZWAVE_R3;
inline constexpr auto DLT_ZWAVE_TAP = mwrap_libpcap_capture::value_DLT_ZWAVE_TAP;
inline constexpr auto DLT_Z_WAVE_SERIAL = mwrap_libpcap_capture::value_DLT_Z_WAVE_SERIAL;
inline constexpr auto INVALID_SOCKET = mwrap_libpcap_capture::value_INVALID_SOCKET;
inline constexpr auto IPH_AF_INET = mwrap_libpcap_capture::value_IPH_AF_INET;
inline constexpr auto IPH_AF_INET6 = mwrap_libpcap_capture::value_IPH_AF_INET6;
inline constexpr auto IPNET_INBOUND = mwrap_libpcap_capture::value_IPNET_INBOUND;
inline constexpr auto IPNET_OUTBOUND = mwrap_libpcap_capture::value_IPNET_OUTBOUND;
inline constexpr auto LINUX_SLL_BROADCAST = mwrap_libpcap_capture::value_LINUX_SLL_BROADCAST;
inline constexpr auto LINUX_SLL_HOST = mwrap_libpcap_capture::value_LINUX_SLL_HOST;
inline constexpr auto LINUX_SLL_MULTICAST = mwrap_libpcap_capture::value_LINUX_SLL_MULTICAST;
inline constexpr auto LINUX_SLL_OTHERHOST = mwrap_libpcap_capture::value_LINUX_SLL_OTHERHOST;
inline constexpr auto LINUX_SLL_OUTGOING = mwrap_libpcap_capture::value_LINUX_SLL_OUTGOING;
inline constexpr auto LINUX_SLL_P_802_2 = mwrap_libpcap_capture::value_LINUX_SLL_P_802_2;
inline constexpr auto LINUX_SLL_P_802_3 = mwrap_libpcap_capture::value_LINUX_SLL_P_802_3;
inline constexpr auto LINUX_SLL_P_CAN = mwrap_libpcap_capture::value_LINUX_SLL_P_CAN;
inline constexpr auto LINUX_SLL_P_CANFD = mwrap_libpcap_capture::value_LINUX_SLL_P_CANFD;
inline constexpr auto LINUX_SLL_P_CANXL = mwrap_libpcap_capture::value_LINUX_SLL_P_CANXL;
inline constexpr auto NFULA_GID = mwrap_libpcap_capture::value_NFULA_GID;
inline constexpr auto NFULA_HWADDR = mwrap_libpcap_capture::value_NFULA_HWADDR;
inline constexpr auto NFULA_HWHEADER = mwrap_libpcap_capture::value_NFULA_HWHEADER;
inline constexpr auto NFULA_HWLEN = mwrap_libpcap_capture::value_NFULA_HWLEN;
inline constexpr auto NFULA_HWTYPE = mwrap_libpcap_capture::value_NFULA_HWTYPE;
inline constexpr auto NFULA_IFINDEX_INDEV = mwrap_libpcap_capture::value_NFULA_IFINDEX_INDEV;
inline constexpr auto NFULA_IFINDEX_OUTDEV = mwrap_libpcap_capture::value_NFULA_IFINDEX_OUTDEV;
inline constexpr auto NFULA_IFINDEX_PHYSINDEV = mwrap_libpcap_capture::value_NFULA_IFINDEX_PHYSINDEV;
inline constexpr auto NFULA_IFINDEX_PHYSOUTDEV = mwrap_libpcap_capture::value_NFULA_IFINDEX_PHYSOUTDEV;
inline constexpr auto NFULA_MARK = mwrap_libpcap_capture::value_NFULA_MARK;
inline constexpr auto NFULA_PACKET_HDR = mwrap_libpcap_capture::value_NFULA_PACKET_HDR;
inline constexpr auto NFULA_PAYLOAD = mwrap_libpcap_capture::value_NFULA_PAYLOAD;
inline constexpr auto NFULA_PREFIX = mwrap_libpcap_capture::value_NFULA_PREFIX;
inline constexpr auto NFULA_SEQ = mwrap_libpcap_capture::value_NFULA_SEQ;
inline constexpr auto NFULA_SEQ_GLOBAL = mwrap_libpcap_capture::value_NFULA_SEQ_GLOBAL;
inline constexpr auto NFULA_TIMESTAMP = mwrap_libpcap_capture::value_NFULA_TIMESTAMP;
inline constexpr auto NFULA_UID = mwrap_libpcap_capture::value_NFULA_UID;
inline constexpr auto PCAP_BUF_SIZE = mwrap_libpcap_capture::value_PCAP_BUF_SIZE;
inline constexpr auto PCAP_CHAR_ENC_LOCAL = mwrap_libpcap_capture::value_PCAP_CHAR_ENC_LOCAL;
inline constexpr auto PCAP_CHAR_ENC_UTF_8 = mwrap_libpcap_capture::value_PCAP_CHAR_ENC_UTF_8;
inline constexpr auto PCAP_ERRBUF_SIZE = mwrap_libpcap_capture::value_PCAP_ERRBUF_SIZE;
inline constexpr auto PCAP_ERROR = mwrap_libpcap_capture::value_PCAP_ERROR;
inline constexpr auto PCAP_ERROR_ACTIVATED = mwrap_libpcap_capture::value_PCAP_ERROR_ACTIVATED;
inline constexpr auto PCAP_ERROR_BREAK = mwrap_libpcap_capture::value_PCAP_ERROR_BREAK;
inline constexpr auto PCAP_ERROR_CANTSET_TSTAMP_TYPE = mwrap_libpcap_capture::value_PCAP_ERROR_CANTSET_TSTAMP_TYPE;
inline constexpr auto PCAP_ERROR_CAPTURE_NOTSUP = mwrap_libpcap_capture::value_PCAP_ERROR_CAPTURE_NOTSUP;
inline constexpr auto PCAP_ERROR_IFACE_NOT_UP = mwrap_libpcap_capture::value_PCAP_ERROR_IFACE_NOT_UP;
inline constexpr auto PCAP_ERROR_NOT_ACTIVATED = mwrap_libpcap_capture::value_PCAP_ERROR_NOT_ACTIVATED;
inline constexpr auto PCAP_ERROR_NOT_RFMON = mwrap_libpcap_capture::value_PCAP_ERROR_NOT_RFMON;
inline constexpr auto PCAP_ERROR_NO_SUCH_DEVICE = mwrap_libpcap_capture::value_PCAP_ERROR_NO_SUCH_DEVICE;
inline constexpr auto PCAP_ERROR_PERM_DENIED = mwrap_libpcap_capture::value_PCAP_ERROR_PERM_DENIED;
inline constexpr auto PCAP_ERROR_PROMISC_PERM_DENIED = mwrap_libpcap_capture::value_PCAP_ERROR_PROMISC_PERM_DENIED;
inline constexpr auto PCAP_ERROR_RFMON_NOTSUP = mwrap_libpcap_capture::value_PCAP_ERROR_RFMON_NOTSUP;
inline constexpr auto PCAP_ERROR_TSTAMP_PRECISION_NOTSUP = mwrap_libpcap_capture::value_PCAP_ERROR_TSTAMP_PRECISION_NOTSUP;
inline constexpr auto PCAP_ETHERS_FILE = mwrap_libpcap_capture::value_PCAP_ETHERS_FILE;
inline constexpr auto PCAP_IF_CONNECTION_STATUS = mwrap_libpcap_capture::value_PCAP_IF_CONNECTION_STATUS;
inline constexpr auto PCAP_IF_CONNECTION_STATUS_CONNECTED = mwrap_libpcap_capture::value_PCAP_IF_CONNECTION_STATUS_CONNECTED;
inline constexpr auto PCAP_IF_CONNECTION_STATUS_DISCONNECTED = mwrap_libpcap_capture::value_PCAP_IF_CONNECTION_STATUS_DISCONNECTED;
inline constexpr auto PCAP_IF_CONNECTION_STATUS_NOT_APPLICABLE = mwrap_libpcap_capture::value_PCAP_IF_CONNECTION_STATUS_NOT_APPLICABLE;
inline constexpr auto PCAP_IF_CONNECTION_STATUS_UNKNOWN = mwrap_libpcap_capture::value_PCAP_IF_CONNECTION_STATUS_UNKNOWN;
inline constexpr auto PCAP_IF_LOOPBACK = mwrap_libpcap_capture::value_PCAP_IF_LOOPBACK;
inline constexpr auto PCAP_IF_NO_CAPTURE = mwrap_libpcap_capture::value_PCAP_IF_NO_CAPTURE;
inline constexpr auto PCAP_IF_NO_INJECT = mwrap_libpcap_capture::value_PCAP_IF_NO_INJECT;
inline constexpr auto PCAP_IF_RUNNING = mwrap_libpcap_capture::value_PCAP_IF_RUNNING;
inline constexpr auto PCAP_IF_UP = mwrap_libpcap_capture::value_PCAP_IF_UP;
inline constexpr auto PCAP_IF_WIRELESS = mwrap_libpcap_capture::value_PCAP_IF_WIRELESS;
inline constexpr auto PCAP_MMAP_32BIT = mwrap_libpcap_capture::value_PCAP_MMAP_32BIT;
inline constexpr auto PCAP_NETMASK_UNKNOWN = mwrap_libpcap_capture::value_PCAP_NETMASK_UNKNOWN;
inline constexpr auto PCAP_OPENFLAG_DATATX_UDP = mwrap_libpcap_capture::value_PCAP_OPENFLAG_DATATX_UDP;
inline constexpr auto PCAP_OPENFLAG_MAX_RESPONSIVENESS = mwrap_libpcap_capture::value_PCAP_OPENFLAG_MAX_RESPONSIVENESS;
inline constexpr auto PCAP_OPENFLAG_NOCAPTURE_LOCAL = mwrap_libpcap_capture::value_PCAP_OPENFLAG_NOCAPTURE_LOCAL;
inline constexpr auto PCAP_OPENFLAG_NOCAPTURE_RPCAP = mwrap_libpcap_capture::value_PCAP_OPENFLAG_NOCAPTURE_RPCAP;
inline constexpr auto PCAP_OPENFLAG_PROMISCUOUS = mwrap_libpcap_capture::value_PCAP_OPENFLAG_PROMISCUOUS;
inline constexpr auto PCAP_SAMP_1_EVERY_N = mwrap_libpcap_capture::value_PCAP_SAMP_1_EVERY_N;
inline constexpr auto PCAP_SAMP_FIRST_AFTER_N_MS = mwrap_libpcap_capture::value_PCAP_SAMP_FIRST_AFTER_N_MS;
inline constexpr auto PCAP_SAMP_NOSAMP = mwrap_libpcap_capture::value_PCAP_SAMP_NOSAMP;
using PCAP_SOCKET = int;
inline constexpr auto PCAP_SRC_FILE = mwrap_libpcap_capture::value_PCAP_SRC_FILE;
inline constexpr auto PCAP_SRC_FILE_STRING = mwrap_libpcap_capture::value_PCAP_SRC_FILE_STRING;
inline constexpr auto PCAP_SRC_IFLOCAL = mwrap_libpcap_capture::value_PCAP_SRC_IFLOCAL;
inline constexpr auto PCAP_SRC_IFREMOTE = mwrap_libpcap_capture::value_PCAP_SRC_IFREMOTE;
inline constexpr auto PCAP_SRC_IF_STRING = mwrap_libpcap_capture::value_PCAP_SRC_IF_STRING;
inline constexpr auto PCAP_TSTAMP_ADAPTER = mwrap_libpcap_capture::value_PCAP_TSTAMP_ADAPTER;
inline constexpr auto PCAP_TSTAMP_ADAPTER_UNSYNCED = mwrap_libpcap_capture::value_PCAP_TSTAMP_ADAPTER_UNSYNCED;
inline constexpr auto PCAP_TSTAMP_HOST = mwrap_libpcap_capture::value_PCAP_TSTAMP_HOST;
inline constexpr auto PCAP_TSTAMP_HOST_HIPREC = mwrap_libpcap_capture::value_PCAP_TSTAMP_HOST_HIPREC;
inline constexpr auto PCAP_TSTAMP_HOST_HIPREC_UNSYNCED = mwrap_libpcap_capture::value_PCAP_TSTAMP_HOST_HIPREC_UNSYNCED;
inline constexpr auto PCAP_TSTAMP_HOST_LOWPREC = mwrap_libpcap_capture::value_PCAP_TSTAMP_HOST_LOWPREC;
inline constexpr auto PCAP_TSTAMP_PRECISION_MICRO = mwrap_libpcap_capture::value_PCAP_TSTAMP_PRECISION_MICRO;
inline constexpr auto PCAP_TSTAMP_PRECISION_NANO = mwrap_libpcap_capture::value_PCAP_TSTAMP_PRECISION_NANO;
inline constexpr auto PCAP_VERSION_MAJOR = mwrap_libpcap_capture::value_PCAP_VERSION_MAJOR;
inline constexpr auto PCAP_VERSION_MINOR = mwrap_libpcap_capture::value_PCAP_VERSION_MINOR;
inline constexpr auto PCAP_WARNING = mwrap_libpcap_capture::value_PCAP_WARNING;
inline constexpr auto PCAP_WARNING_PROMISC_NOTSUP = mwrap_libpcap_capture::value_PCAP_WARNING_PROMISC_NOTSUP;
inline constexpr auto PCAP_WARNING_TSTAMP_TYPE_NOTSUP = mwrap_libpcap_capture::value_PCAP_WARNING_TSTAMP_TYPE_NOTSUP;
inline constexpr auto PROTO_UNDEF = mwrap_libpcap_capture::value_PROTO_UNDEF;
inline constexpr auto RPCAP_HOSTLIST_SIZE = mwrap_libpcap_capture::value_RPCAP_HOSTLIST_SIZE;
inline constexpr auto RPCAP_RMTAUTH_NULL = mwrap_libpcap_capture::value_RPCAP_RMTAUTH_NULL;
inline constexpr auto RPCAP_RMTAUTH_PWD = mwrap_libpcap_capture::value_RPCAP_RMTAUTH_PWD;
inline constexpr auto SLL2_HDR_LEN = mwrap_libpcap_capture::value_SLL2_HDR_LEN;
inline constexpr auto SLL_ADDRLEN = mwrap_libpcap_capture::value_SLL_ADDRLEN;
inline constexpr auto SLL_HDR_LEN = mwrap_libpcap_capture::value_SLL_HDR_LEN;
inline constexpr auto URB_BULK = mwrap_libpcap_capture::value_URB_BULK;
inline constexpr auto URB_COMPLETE = mwrap_libpcap_capture::value_URB_COMPLETE;
inline constexpr auto URB_CONTROL = mwrap_libpcap_capture::value_URB_CONTROL;
inline constexpr auto URB_ERROR = mwrap_libpcap_capture::value_URB_ERROR;
inline constexpr auto URB_INTERRUPT = mwrap_libpcap_capture::value_URB_INTERRUPT;
inline constexpr auto URB_ISOCHRONOUS = mwrap_libpcap_capture::value_URB_ISOCHRONOUS;
inline constexpr auto URB_SUBMIT = mwrap_libpcap_capture::value_URB_SUBMIT;
inline constexpr auto URB_TRANSFER_IN = mwrap_libpcap_capture::value_URB_TRANSFER_IN;
inline constexpr auto USB_MAXDESC = mwrap_libpcap_capture::value_USB_MAXDESC;
inline constexpr auto VLAN_TAG_LEN = mwrap_libpcap_capture::value_VLAN_TAG_LEN;

constexpr ::u_int BPF_WORDALIGN(::u_int x) { return (x + (BPF_ALIGNMENT - 1)) & ~(BPF_ALIGNMENT - 1); }
constexpr int BPF_CLASS(int code) { return code & 0x07; }
constexpr int BPF_SIZE(int code) { return code & 0x18; }
constexpr int BPF_MODE(int code) { return code & 0xe0; }
constexpr int BPF_OP(int code) { return code & 0xf0; }
constexpr int BPF_SRC(int code) { return code & 0x08; }
constexpr int BPF_RVAL(int code) { return code & 0x18; }
constexpr int BPF_MISCOP(int code) { return code & 0xf8; }
constexpr ::bpf_insn BPF_STMT(int code, ::bpf_u_int32 k) { return {static_cast<::u_short>(code), 0, 0, k}; }
constexpr ::bpf_insn BPF_JUMP(int code, ::bpf_u_int32 k, ::u_char jt, ::u_char jf) {
    return {static_cast<::u_short>(code), jt, jf, k};
}
// The fields of the link-layer type word of a capture file.
constexpr ::bpf_u_int32 LT_LINKTYPE(::bpf_u_int32 x) { return x & 0x0000FFFF; }
constexpr ::bpf_u_int32 LT_LINKTYPE_EXT(::bpf_u_int32 x) { return x & 0xFFFF0000; }
constexpr ::bpf_u_int32 LT_RESERVED1(::bpf_u_int32 x) { return x & 0x03FF0000; }
constexpr ::bpf_u_int32 LT_FCS_LENGTH_PRESENT(::bpf_u_int32 x) { return x & 0x04000000; }
constexpr ::bpf_u_int32 LT_FCS_LENGTH(::bpf_u_int32 x) { return (x & 0xF0000000) >> 28; }
constexpr ::bpf_u_int32 LT_FCS_DATALINK_EXT(::bpf_u_int32 x) { return ((x & 0xF) << 28) | 0x04000000; }
}  // namespace mcpplibs::mwrap::libpcap::macros
