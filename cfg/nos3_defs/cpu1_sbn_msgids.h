/* NOS3 override for sbn/config/default_sbn_msgids.h (cFS v7); keeps NOS3's SBN MIDs.
 * Upstream's 0x18FA / 0x08FB-0x08FF collide with NOS3's SAMPLE, SYN and SPACECOP components. */
#ifndef _SBN_MSGIDS_H_
#define _SBN_MSGIDS_H_
#define SBN_CMD_MID            0x18DA /* upstream 0x18FA */
#define SBN_HK_TLM_MID         0x08DB /* upstream 0x08FB */
#define SBN_HKNET_TLM_MID      0x08DC /* upstream 0x08FC */
#define SBN_HKPEER_TLM_MID     0x08DD /* upstream 0x08FD */
#define SBN_HKPEERSUBS_TLM_MID 0x08DE /* upstream 0x08FF; NOS3 (and its COSMOS SBN_TLM.txt) has always put peer subs first */
#define SBN_HKMYSUBS_TLM_MID   0x08DF /* upstream 0x08FE */
#endif /* _SBN_MSGIDS_H_ */
