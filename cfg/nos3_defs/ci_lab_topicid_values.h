/* NOS3 override for ci_lab/config/default_ci_lab_topicid_values.h (cFS v7); keeps NOS3's ci_lab MIDs.
 * Upstream's defaults (0x1884-0x1886 / 0x0884) collide with NOS3's own CI app. */
#ifndef NOS3_CI_LAB_TOPICID_VALUES_H
#define NOS3_CI_LAB_TOPICID_VALUES_H
#define CI_LAB_MISSION_TIDVAL(x) NOS3_CI_LAB_MISSION_##x##_TOPICID
#define NOS3_CI_LAB_MISSION_CMD_TOPICID         0xE0 /* CI_LAB_CMD_MID 0x18E0 (upstream 0x84) */
#define NOS3_CI_LAB_MISSION_SEND_HK_TOPICID     0xE1 /* CI_LAB_SEND_HK_MID 0x18E1 (upstream 0x85) */
#define NOS3_CI_LAB_MISSION_READ_UPLINK_TOPICID 0xE2 /* CI_LAB_READ_UPLINK_MID 0x18E2, new in v7 (upstream 0x86 = NOS3 CI_WAKEUP_MID) */
#define NOS3_CI_LAB_MISSION_HK_TLM_TOPICID      0xE0 /* CI_LAB_HK_TLM_MID 0x08E0 (upstream 0x84) */
#endif
