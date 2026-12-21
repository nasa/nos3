/* NOS3 override for to_lab/config/default_to_lab_topicid_values.h (cFS v7); keeps NOS3's to_lab MIDs.
 * Upstream's defaults (0x1880-0x1881 / 0x0880-0x0881) collide with NOS3's own TO app. */
#ifndef NOS3_TO_LAB_TOPICID_VALUES_H
#define NOS3_TO_LAB_TOPICID_VALUES_H
#define TO_LAB_MISSION_TIDVAL(x) NOS3_TO_LAB_MISSION_##x##_TOPICID
#define NOS3_TO_LAB_MISSION_CMD_TOPICID        0xE8 /* TO_LAB_CMD_MID 0x18E8 (upstream 0x80) */
#define NOS3_TO_LAB_MISSION_SEND_HK_TOPICID    0xE9 /* TO_LAB_SEND_HK_MID 0x18E9 (upstream 0x81) */
#define NOS3_TO_LAB_MISSION_HK_TLM_TOPICID     0xE8 /* TO_LAB_HK_TLM_MID 0x08E8 (upstream 0x80) */
#define NOS3_TO_LAB_MISSION_DATA_TYPES_TOPICID 0xE9 /* TO_LAB_DATA_TYPES_MID 0x08E9 (upstream 0x81) */
#endif
