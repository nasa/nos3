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
#include "lc_app.h"
#include "lc_msgids.h"
#include "mgr_msgids.h"
#include "mgr_app.h"

/* 
** ***************************************************
** RTS 028 - Science Mode: Recharged, Resuming Science
** ***************************************************
*/

/* Custom table structure, modify as needed to add desired commands */
typedef struct
{
    /* 1 - Manager Note: Recharged, Resuming Science */
    SC_RtsEntryHeader_t hdr1;
    MGR_U8_cmd_t cmd1;
    /* 2 - Disable Science AP 28 - Science Recharged */
    SC_RtsEntryHeader_t hdr2;
    LC_SetAPStateCmd_t cmd2;
    /* 3 - Reset AP 27 - Science Low Power */
    SC_RtsEntryHeader_t hdr3;
    LC_ResetAPStatsCmd_t cmd3;
    /* 4 - Reset AP 29 - Go to Safe Mode */
    SC_RtsEntryHeader_t hdr4;
    LC_ResetAPStatsCmd_t cmd4;
    /* 5 - Reset AP 30 - Do Science Over AK */
    SC_RtsEntryHeader_t hdr5;
    LC_ResetAPStatsCmd_t cmd5;
    /* 6 - Reset AP 31 - Do Science over CONUS */
    SC_RtsEntryHeader_t hdr6;
    LC_ResetAPStatsCmd_t cmd6;
    /* 7 - Reset AP 32 - Do Science over HI */
    SC_RtsEntryHeader_t hdr7;
    LC_ResetAPStatsCmd_t cmd7;
    /* 8 - Enable AP 27 - Science Low Power */
    SC_RtsEntryHeader_t hdr8;
    LC_SetAPStateCmd_t cmd8;
    /* 9 - Enable AP 29 - Go to Safe Mode */
    SC_RtsEntryHeader_t hdr9;
    LC_SetAPStateCmd_t cmd9;
    /* 10 - Enable AP 30 - Do Science Over AK */  
    SC_RtsEntryHeader_t hdr10;
    LC_SetAPStateCmd_t cmd10;
    /* 11 - Enable AP 31 - Do Science over CONUS */
    SC_RtsEntryHeader_t hdr11;
    LC_SetAPStateCmd_t cmd11;
    /* 12 - Enable AP 32 - Do Science over HI */
    SC_RtsEntryHeader_t hdr12;
    LC_SetAPStateCmd_t cmd12;
} SC_RtsStruct028_t;

/* Define the union to size the table correctly */
typedef union
{
    SC_RtsStruct028_t rts;
    uint16            buf[SC_RTS_BUFF_SIZE];
} SC_RtsTable028_t;

/* Helper macro to get size of structure elements */
#define SC_MEMBER_SIZE(member) (sizeof(((SC_RtsStruct028_t *)0)->member))

/* Used designated intializers to be verbose, modify as needed/desired */
SC_RtsTable028_t SC_Rts028 = {    
.rts = {
        /* 1 - Manager Note: Recharged, Resuming Science */
        .hdr1.WakeupCount = 1,
        .cmd1.CmdHeader = CFE_MSG_CMD_HDR_INIT(MGR_CMD_MID, SC_MEMBER_SIZE(cmd1), MGR_UPDATE_SCI_STATUS_CC, 0x00),
        .cmd1.U8 = SS_NO_SCIENCE_RECHARGED,
        /* 2 - Disable Science AP 28 - Science Recharged */
        .hdr2.WakeupCount = 1,
        .cmd2.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd2), LC_SET_AP_STATE_CC, 0x00),
        .cmd2.Payload.APNumber = 28,
        .cmd2.Payload.NewAPState = LC_APSTATE_DISABLED,
        /* 3-7 - Reset Science APs */
        /* 3 - Reset AP 27 - Science Low Power */
        .hdr3.WakeupCount = 1,
        .cmd3.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd3), LC_RESET_AP_STATS_CC, 0x00),
        .cmd3.Payload.APNumber = 27,
        .cmd3.Payload.Padding = 0,
        /* 4 - Reset AP 29 - Go to Safe Mode */
        .hdr4.WakeupCount = 1,
        .cmd4.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd4), LC_RESET_AP_STATS_CC, 0x00),
        .cmd4.Payload.APNumber = 29,
        .cmd4.Payload.Padding = 0,
        /* 5 - Reset AP 30 - Do Science Over AK */
        .hdr5.WakeupCount = 1,
        .cmd5.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd5), LC_RESET_AP_STATS_CC, 0x00),
        .cmd5.Payload.APNumber = 30,
        .cmd5.Payload.Padding = 0,
        /* 6 - Reset AP 31 - Do Science over CONUS */
        .hdr6.WakeupCount = 1,
        .cmd6.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd6), LC_RESET_AP_STATS_CC, 0x00),
        .cmd6.Payload.APNumber = 31,
        .cmd6.Payload.Padding = 0,
        /* 7 - Reset AP 32 - Do Science over HI */
        .hdr7.WakeupCount = 1,
        .cmd7.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd7), LC_RESET_AP_STATS_CC, 0x00),
        .cmd7.Payload.APNumber = 32,
        .cmd7.Payload.Padding = 1,
        /* 8-12 - Enable Science APs */
        /* 8 - Enable AP 27 - Science Low Power */
        .hdr8.WakeupCount = 1,
        .cmd8.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd8), LC_SET_AP_STATE_CC, 0x00),
        .cmd8.Payload.APNumber = 27,
        .cmd8.Payload.NewAPState = LC_APSTATE_ACTIVE,
        /* 9 - Enable AP 29 - Go to Safe Mode */
        .hdr9.WakeupCount = 1,
        .cmd9.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd9), LC_SET_AP_STATE_CC, 0x00),
        .cmd9.Payload.APNumber = 29,
        .cmd9.Payload.NewAPState = LC_APSTATE_ACTIVE,
        /* 10 - Enable AP 30 - Do Science Over AK */
        .hdr10.WakeupCount = 1,
        .cmd10.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd10), LC_SET_AP_STATE_CC, 0x00),
        .cmd10.Payload.APNumber = 30,
        .cmd10.Payload.NewAPState = LC_APSTATE_ACTIVE,
        /* 11 - Enable AP 31 - Do Science over CONUS */
        .hdr11.WakeupCount = 1,
        .cmd11.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd11), LC_SET_AP_STATE_CC, 0x00),
        .cmd11.Payload.APNumber = 31,
        .cmd11.Payload.NewAPState = LC_APSTATE_ACTIVE,
        /* 12 - Enable AP 32 - Do Science over HI */
        .hdr12.WakeupCount = 1,
        .cmd12.CommandHeader = CFE_MSG_CMD_HDR_INIT(LC_CMD_MID, SC_MEMBER_SIZE(cmd12), LC_SET_AP_STATE_CC, 0x00),
        .cmd12.Payload.APNumber = 32,
        .cmd12.Payload.NewAPState = LC_APSTATE_ACTIVE,
    }
};

/* Macro for table structure */
CFE_TBL_FILEDEF(SC_Rts028, SC.RTS_TBL028, SC Example RTS_TBL028, sc_rts028.tbl)
