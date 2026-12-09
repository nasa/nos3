/* NOS3 override of to_lab/config/default_to_lab_interface_cfg_values.h (cFS v7 CFGVAL) */
#ifndef NOS3_TO_LAB_INTERFACE_CFG_VALUES_H
#define NOS3_TO_LAB_INTERFACE_CFG_VALUES_H

#define TO_LAB_MISSION_CFGVAL(x) NOS3_TO_LAB_MISSION_##x

#define NOS3_TO_LAB_MISSION_TLM_PORT          5013 /* NOS3 (upstream 2234) */
#define NOS3_TO_LAB_MISSION_MAX_SUBSCRIPTIONS 64   /* NOS3 subscribes to 57 MIDs (upstream 50) */

#endif
