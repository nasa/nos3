/* NOS3 override for ci_lab/fsw/inc/ci_lab_interface_cfg.h (cFS v7 CFGVAL); unlisted NOS3 values use upstream DEFAULT_* */
#ifndef NOS3_CI_LAB_INTERFACE_CFG_VALUES_H
#define NOS3_CI_LAB_INTERFACE_CFG_VALUES_H
#define CI_LAB_MISSION_CFGVAL(x) NOS3_CI_LAB_MISSION_##x
#define NOS3_CI_LAB_MISSION_BASE_UDP_PORT 5012 /* NOS3 override (upstream 1234): ground CI_DEBUG uplink */
#endif
