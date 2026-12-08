#include "cfe.h"
#include "cfe_tbl_filedef.h"

#include "sc_tbldefs.h"      /* defines SC table headers */
#include "sc_platform_cfg.h" /* defines table buffer size */
#include "sc_msgdefs.h"      /* defines SC command code values */
#include "sc_msgids.h"       /* defines SC packet msg ID's */
#include "sc_msg.h"          /* defines SC message structures */

/* Command Includes */
#include "cam_app.h"
#include "generic_radio_app.h"
#include "sample_app.h"
#include "lc_msgids.h"
#include "lc_app.h"
#include "mgr_msgids.h"
#include "mgr_app.h"

/* 
** *****************************
** RTS 026 - Enable Science Mode
** *****************************
*/

/* Custom table structure, modify as needed to add desired commands */
typedef struct
{
    /* 1 - UNUSED */
    // SC_RtsEntryHeader_t hdr1;
    // SC_EnableRtsCmd_t cmd1;
    /* 2 - Enable Science RTSs: Safe Mode (29), AK (30), CONUS (31), HI (32) */
    SC_RtsEntryHeader_t hdr2;
    SC_EnableRtsGrpCmd_t cmd2;
    /* 3 - Reset Science AP 27 - Low Power */
    SC_RtsEntryHeader_t hdr3;
    LC_ResetAPStatsCmd_t cmd3;
    /* 4 - Reset Science AP 29 - Go to Safe Mode */
    SC_RtsEntryHeader_t hdr4;
    LC_ResetAPStatsCmd_t cmd4;
    /* 5 - Reset Science AP 30 - Do Science AK */
    SC_RtsEntryHeader_t hdr5;
    LC_ResetAPStatsCmd_t cmd5;
    /* 6 - Reset Science AP 31 - Do Science CONUS */
    SC_RtsEntryHeader_t hdr6;
    LC_ResetAPStatsCmd_t cmd6;
    /* 7 - Reset Science AP 32 - Do Science HI */
    SC_RtsEntryHeader_t hdr7;
    LC_ResetAPStatsCmd_t cmd7;
    /* 8 - Enable Science AP 27 - Low Power */
    SC_RtsEntryHeader_t hdr8;
    LC_SetAPStateCmd_t cmd8;
    /* 9 - Enable Science AP 29 - Go to Safe Mode */
    SC_RtsEntryHeader_t hdr9;
    LC_SetAPStateCmd_t cmd9;
    /* 10 - Enable Science AP 30 - Do Science AK */
    SC_RtsEntryHeader_t hdr10;
    LC_SetAPStateCmd_t cmd10;
    /* 11 - Enable Science AP 31 - Do Science CONUS */
    SC_RtsEntryHeader_t hdr11;
    LC_SetAPStateCmd_t cmd11;
    /* 12 - Enable Science AP 32 - Do Science HI */
    SC_RtsEntryHeader_t hdr12;
    LC_SetAPStateCmd_t cmd12;
    /* 13 - Sample Device Status, != 0 is BAD */
    SC_RtsEntryHeader_t hdr13;
    LC_SetAPStateCmd_t cmd13;
    /* 14 - Update Science Status in MGR */
    SC_RtsEntryHeader_t hdr14;
    MGR_U8_cmd_t cmd14;
} SC_RtsStruct026_t;

/* Define the union to size the table correctly */
typedef union
{
    SC_RtsStruct026_t rts;
    uint16            buf[SC_RTS_BUFF_SIZE];
} SC_RtsTable026_t;

/* Helper macro to get size of structure elements */
#define SC_MEMBER_SIZE(member) (sizeof(((SC_RtsStruct026_t *)0)->member))

/* Used designated intializers to be verbose, modify as needed/desired */
SC_RtsTable026_t SC_Rts026 = {    
.rts = {
        /* 1 - UNUSED */
        // .hdr1.WakeupCount = 0,
        // .cmd1.CommandHeader = CFE_MSG_CMD_HDR_INIT(SC_CMD_MID, SC_MEMBER_SIZE(cmd1), SC_ENABLE_RTS_CC, 0x00),
        // .cmd1.Payload.RtsNum = SC_RTS_NUM_INITIALIZER(27),
        // .cmd1.Payload.Padding = 0,
        /* 2 - Enable Science RTSs: Low Power (27), Recharged (28), Safe Mode (29), AK (30), CONUS (31), HI (32) */
        .hdr2.WakeupCount = 1,
        .cmd2.CommandHeader = CFE_MSG_CMD_HDR_INIT(SC_CMD_MID, SC_MEMBER_SIZE(cmd2), SC_ENABLE_RTS_GRP_CC, 0x00),
        .cmd2.Payload.FirstRtsNum = SC_RTS_NUM_INITIALIZER(27),
        .cmd2.Payload.LastRtsNum = SC_RTS_NUM_INITIALIZER(32),
        /* 3-7 - Reset Science APs */
        // AP27 - Low Power
        .hdr3.WakeupCount = 1,
        .cmd3.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd3), LC_RESET_AP_STATS_CC, 0x00),
        .cmd3.Payload.APNumber = 27,
        .cmd3.Payload.Padding = 0,
        // AP29 - Go to Safe Mode
        .hdr4.WakeupCount = 1,
        .cmd4.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd4), LC_RESET_AP_STATS_CC, 0x00),
        .cmd4.Payload.APNumber = 29,
        .cmd4.Payload.Padding = 0,
        // AP30 - Do Science AK
        .hdr5.WakeupCount = 1,
        .cmd5.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd5), LC_RESET_AP_STATS_CC, 0x00),
        .cmd5.Payload.APNumber = 30,
        .cmd5.Payload.Padding = 0,
        // AP31 - Do Science CONUS
        .hdr6.WakeupCount = 1,
        .cmd6.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd6), LC_RESET_AP_STATS_CC, 0x00),
        .cmd6.Payload.APNumber = 31,
        .cmd6.Payload.Padding = 0,
        // AP32 - Do Science HI
        .hdr7.WakeupCount = 1,
        .cmd7.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd7), LC_RESET_AP_STATS_CC, 0x00),
        .cmd7.Payload.APNumber = 32,
        .cmd7.Payload.Padding = 1,
        /* 8-12 - Enable Science APs */
        // AP27 - Low Power
        .hdr8.WakeupCount = 1,
        .cmd8.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd8), LC_SET_AP_STATE_CC, 0x00),
        .cmd8.Payload.APNumber = 27,
        .cmd8.Payload.NewAPState = LC_APSTATE_ACTIVE,
        // AP29 - Go to Safe Mode
        .hdr9.WakeupCount = 1,
        .cmd9.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd9), LC_SET_AP_STATE_CC, 0x00),
        .cmd9.Payload.APNumber = 29,
        .cmd9.Payload.NewAPState = LC_APSTATE_ACTIVE,
        // AP30 - Do Science AK
        .hdr10.WakeupCount = 1,
        .cmd10.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd10), LC_SET_AP_STATE_CC, 0x00),
        .cmd10.Payload.APNumber = 30,
        .cmd10.Payload.NewAPState = LC_APSTATE_ACTIVE,
        // AP31 - Do Science CONUS
        .hdr11.WakeupCount = 1,
        .cmd11.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd11), LC_SET_AP_STATE_CC, 0x00),
        .cmd11.Payload.APNumber = 31,
        .cmd11.Payload.NewAPState = LC_APSTATE_ACTIVE,
        // AP32 - Do Science HI
        .hdr12.WakeupCount = 1,
        .cmd12.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd12), LC_SET_AP_STATE_CC, 0x00),
        .cmd12.Payload.APNumber = 32,
        .cmd12.Payload.NewAPState = LC_APSTATE_ACTIVE,
        // AP36 - Sample Device Status, != 0 is BAD
        .hdr13.WakeupCount = 1,
        .cmd13.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd13), LC_SET_AP_STATE_CC, 0x00),
        .cmd13.Payload.APNumber = 36,
        .cmd13.Payload.NewAPState = LC_APSTATE_ACTIVE,
        /* 14 - Manager Note: Science Initialized */
        .hdr14.WakeupCount = 1,
        .cmd14.CmdHeader = CFE_MSG_CMD_HDR_INIT(MGR_CMD_MID, SC_MEMBER_SIZE(cmd14), MGR_UPDATE_SCI_STATUS_CC, 0x00),
        .cmd14.U8 = SS_SCIENCE_INITIALIZED,
    }
};

/* Macro for table structure */
CFE_TBL_FILEDEF(SC_Rts026, SC.RTS_TBL026, SC Example RTS_TBL026, sc_rts026.tbl)
