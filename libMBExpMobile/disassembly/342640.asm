/*
 * func-name: sub_342640
 * func-address: 0x342640
 * export-type: disassembly-fallback
 * callers: 0x342616, 0x34262a, 0x342dc8
 * callees: 0x3402f8, 0x340b28, 0x340c04
 * fallback-reason: decompile returned None
 */

342640: MOV             R2, R11
342642: CMP             R2, #0
342644: BEQ             loc_342658
342646: CMP             R3, #0
342648: BEQ             loc_342658
34264A: LDR             R1, =(aS_10+8 - 0x342654); "\r\n"
34264C: LDR             R0, [SP,#arg_50]; int
34264E: MOVS            R2, #2; n
342650: ADD             R1, PC; "\r\n" ; src
342652: BL              Curl_add_buffer
342656: MOV             R9, R0
342658: MOV             R3, R9
34265A: CMP             R3, #0
34265C: BEQ             loc_342660
34265E: B               sub_342350
342660: MOVS            R3, #0x1E4
342664: LDR             R3, [R4,R3]
342666: CMP             R3, #0
342668: BEQ             loc_34267A
34266A: MOVS            R0, R4
34266C: LDR             R1, [SP,#arg_50]
34266E: BL              Curl_add_timecondition
342672: MOV             R9, R0
342674: CMP             R0, #0
342676: BEQ             loc_34267A
342678: B               sub_342350
34267A: MOVS            R0, R7
34267C: LDR             R1, [SP,#arg_50]
34267E: BL              Curl_add_custom_headers
342682: MOV             R11, R0
342684: CMP             R0, #0
342686: BNE             loc_34268A
342688: B               loc_342B8E
34268A: MOV             R9, R11
34268C: B               sub_342350
342B8E: MOV             R5, R10
342B90: STR             R0, [R5,#0x10]
342B92: MOVS            R2, #0
342B94: MOVS            R3, #0
342B96: MOVS            R0, R4
342B98: BL              Curl_pgrsSetUploadSize
342B9C: LDR             R6, [SP,#arg_44]
342B9E: CMP             R6, #3
342BA0: BNE             loc_342BA4
342BA2: B               loc_342EFA
342BA4: CMP             R6, #4
342BA6: BNE             loc_342BAA
342BA8: B               loc_343060
342BAA: CMP             R6, #2
342BAC: BNE             loc_342BB0
342BAE: B               loc_342F46
342BB0: LDR             R1, =(aS_10+8 - 0x342BBA); "\r\n"
342BB2: LDR             R0, [SP,#arg_50]; int
342BB4: MOVS            R2, #2; n
342BB6: ADD             R1, PC; "\r\n" ; src
342BB8: BL              Curl_add_buffer
342BBC: MOV             R9, R0
342BBE: CMP             R0, #0
342BC0: BEQ             loc_342BC6
342BC2: BL              sub_342350
342BC6: LDR             R0, =0x8604
342BC8: MOV             R1, R9
342BCA: STR             R1, [SP,#arg_0]
342BCC: ADDS            R2, R4, R0
342BCE: MOVS            R1, R7
342BD0: LDR             R0, [SP,#arg_50]
342BD2: MOVS            R3, #0
342BD4: BL              Curl_add_buffer_send
342BD8: MOV             R9, R0
342BDA: CMP             R0, #0
342BDC: BEQ             loc_342BE2
342BDE: BL              sub_34344C
342BE2: MOV             R2, R10
342BE4: LDR             R3, [R2,#0x10]
342BE6: MOV             R1, R10
342BE8: ADDS            R1, #0x20 ; ' '
342BEA: CMP             R3, #0
342BEC: BNE             loc_342BF2
342BEE: BL              sub_3434E6
342BF2: MOV             R2, R10
342BF4: ADDS            R2, #0x28 ; '('
342BF6: MOVS            R3, #0
342EFA: MOV             R0, R10
342EFC: LDR             R1, [R0]
342EFE: CMP             R1, #0
342F00: BEQ             loc_342F0C
342F02: LDR             R3, =0x1A3
342F04: LDRB            R3, [R7,R3]
342F06: CMP             R3, #0
342F08: BNE             loc_342F0C
342F0A: B               loc_343268
342F0C: LDR             R1, =(aContentLength0 - 0x342F14); "Content-Length: 0\r\n\r\n"
342F0E: LDR             R0, [SP,#arg_50]
342F10: ADD             R1, PC; "Content-Length: 0\r\n\r\n"
342F12: BL              Curl_add_bufferf
342F16: MOV             R9, R0
342F18: CMP             R0, #0
342F1A: BEQ             loc_342F20
342F1C: BL              sub_342350
342F20: LDR             R1, =0x8604
342F22: STR             R0, [SP,#arg_0]
342F24: MOVS            R3, #0
342F26: ADDS            R2, R4, R1
342F28: LDR             R0, [SP,#arg_50]
342F2A: MOVS            R1, R7
342F2C: BL              Curl_add_buffer_send
342F30: MOV             R9, R0
342F32: CMP             R0, #0
342F34: BNE             loc_342F38
342F36: B               loc_3433DE
342F38: LDR             R1, =(aFailedSendingP - 0x342F40); "Failed sending POST request"
342F3A: MOVS            R0, R4
342F3C: ADD             R1, PC; "Failed sending POST request"
342F3E: BL              Curl_failf
342F42: BL              sub_342350
342F46: LDR             R3, =0x1A3
342F48: MOVS            R0, #0
342F4A: MOVS            R1, #0
342F4C: LDRB            R5, [R7,R3]
342F4E: STR             R0, [SP,#arg_38]
342F50: STR             R1, [SP,#arg_38+4]
342F52: CMP             R5, #0
342F54: BNE             loc_342F6A
342F56: MOVS            R1, #0x118
342F5A: ADDS            R3, R4, R1
342F5C: LDR             R0, [R3]
342F5E: LDR             R1, [R3,#4]
342F60: STR             R0, [SP,#arg_38]
342F62: STR             R1, [SP,#arg_38+4]
342F64: ADDS            R1, R0, #1
342F66: BNE             loc_342F6A
342F68: B               loc_34338C
342F6A: MOVS            R3, #0xD1
342F6C: LDRB            R3, [R4,R3]
342F6E: CMP             R3, #0
342F70: BNE             loc_342F88
342F72: CMP             R5, #0
342F74: BEQ             loc_342F78
342F76: B               loc_3431B8
342F78: LDR             R1, =(aContentLength_0 - 0x342F80); "Content-Length:"
342F7A: MOVS            R0, R4; int
342F7C: ADD             R1, PC; "Content-Length:"
342F7E: BL              Curl_checkheaders
342F82: CMP             R0, #0
342F84: BNE             loc_342F88
342F86: B               loc_3431B8
342F88: LDR             R1, =(aContentType - 0x342F90); "Content-Type:"
342F8A: MOVS            R0, R4; int
342F8C: ADD             R1, PC; "Content-Type:"
342F8E: BL              Curl_checkheaders
342F92: CMP             R0, #0
342F94: BNE             loc_342F98
342F96: B               loc_3433B6
342F98: LDR             R5, =(aExpect - 0x342FA0); "Expect:"
342F9A: MOVS            R0, R4; int
342F9C: ADD             R5, PC; "Expect:"
342F9E: MOVS            R1, R5; s
342FA0: BL              Curl_checkheaders
342FA4: CMP             R0, #0
342FA6: BNE             loc_342FAA
342FA8: B               loc_34335C
342FAA: LDR             R2, =(a100Continue - 0x342FB2); "100-continue"
342FAC: MOVS            R1, R5; s
342FAE: ADD             R2, PC; "100-continue"
342FB0: BL              Curl_compareheader
342FB4: LDR             R3, =0x858C
342FB6: STRB            R0, [R4,R3]
342FB8: MOVS            R3, #0x110
342FBC: LDR             R3, [R4,R3]
342FBE: CMP             R3, #0
342FC0: BNE             loc_342FC4
342FC2: B               loc_343476
342FC4: LDR             R3, =0x858C
342FC6: LDRB            R3, [R4,R3]
342FC8: CMP             R3, #0
342FCA: BNE             loc_342FD4
342FCC: LDR             R0, [SP,#arg_38+4]
342FCE: CMP             R0, #0
342FD0: BGT             loc_342FD4
342FD2: B               loc_3433F4
342FD4: MOV             R0, R10
342FD6: LDR             R5, [SP,#arg_38]
342FD8: LDR             R6, [SP,#arg_38+4]
342FDA: STR             R5, [R0,#8]
342FDC: STR             R6, [R0,#0xC]
342FDE: MOVS            R3, #0x110
342FE2: LDR             R3, [R4,R3]
342FE4: LDR             R2, =(sub_340234+1 - 0x342FF4)
342FE6: STR             R3, [R0,#0x10]
342FE8: MOVS            R3, #2
342FEA: STR             R3, [R0,#0x58]
342FEC: MOVS            R3, #0x228
342FF0: ADD             R2, PC; sub_340234
342FF2: STR             R2, [R7,R3]
342FF4: MOVS            R3, #0x22C
342FF8: STR             R7, [R7,R3]
342FFA: LDR             R2, [R0,#8]
342FFC: LDR             R3, [R0,#0xC]
342FFE: MOVS            R0, R4
343000: BL              Curl_pgrsSetUploadSize
343004: LDR             R1, =(aS_10+8 - 0x34300E); "\r\n"
343006: LDR             R0, [SP,#arg_50]; int
343008: MOVS            R2, #2; n
34300A: ADD             R1, PC; "\r\n" ; src
34300C: BL              Curl_add_buffer
343010: MOV             R9, R0
343012: CMP             R0, #0
343014: BEQ             loc_34301A
343016: BL              sub_342350
34301A: MOVS            R3, #0
34301C: LDR             R5, =0x8604
34301E: MOVS            R1, #0
343020: STR             R1, [SP,#arg_0]
343022: ADDS            R2, R4, R5
343024: LDR             R0, [SP,#arg_50]
343026: MOVS            R1, R7
343028: BL              Curl_add_buffer_send
34302C: MOV             R9, R0
34302E: CMP             R0, #0
343030: BEQ             loc_343034
343032: B               loc_34345A
343034: MOV             R6, R10
343036: LDR             R3, [R6,#0x10]
343038: MOV             R1, R10
34303A: ADDS            R1, #0x20 ; ' '
34303C: CMP             R3, #0
34303E: BEQ             loc_3430E8
343040: MOV             R2, R10
343042: ADDS            R2, #0x28 ; '('
343044: MOVS            R3, #0
343046: MOVS            R0, #1
343048: STR             R0, [SP,#arg_0]
34304A: STR             R1, [SP,#arg_4]
34304C: STR             R3, [SP,#arg_8]
34304E: STR             R2, [SP,#arg_C]
343050: MOVS            R0, R7
343052: MOVS            R1, #0
343054: MOVS            R2, #1
343056: NEGS            R2, R2
343058: ASRS            R3, R2, #0x1F
34305A: BL              Curl_setup_transfer
34305E: B               sub_342C18
343060: LDR             R3, =0x1A3
343062: MOVS            R1, #0
343064: MOVS            R2, #0
343066: LDRB            R3, [R7,R3]
343068: STR             R1, [SP,#arg_38]
34306A: STR             R2, [SP,#arg_38+4]
34306C: CMP             R3, #0
34306E: BNE             loc_343084
343070: MOVS            R2, #0x190
343074: ADDS            R3, R4, R2
343076: LDR             R5, [R3]
343078: LDR             R6, [R3,#4]
34307A: STR             R5, [SP,#arg_38]
34307C: STR             R6, [SP,#arg_38+4]
34307E: ADDS            R6, R5, #1
343080: BNE             loc_343084
343082: B               loc_3433AC
343084: MOVS            R3, #0xD1
343086: LDRB            R3, [R4,R3]
343088: CMP             R3, #0
34308A: BNE             loc_34308E
34308C: B               loc_343332
34308E: MOVS            R0, R4
343090: MOVS            R1, R7
343092: LDR             R2, [SP,#arg_50]
343094: BL              sub_340AC8
343098: MOV             R9, R0
34309A: CMP             R0, #0
34309C: BEQ             loc_3430A2
34309E: BL              sub_342350
3430A2: LDR             R1, =(aS_10+8 - 0x3430AC); "\r\n"
3430A4: LDR             R0, [SP,#arg_50]; int
3430A6: MOVS            R2, #2; n
3430A8: ADD             R1, PC; "\r\n" ; src
3430AA: BL              Curl_add_buffer
3430AE: MOV             R9, R0
3430B0: CMP             R0, #0
3430B2: BEQ             loc_3430B8
3430B4: BL              sub_342350
3430B8: LDR             R2, [SP,#arg_38]
3430BA: LDR             R3, [SP,#arg_38+4]
3430BC: MOVS            R0, R4
3430BE: BL              Curl_pgrsSetUploadSize
3430C2: LDR             R1, =0x8604
3430C4: MOV             R3, R9
3430C6: STR             R3, [SP,#arg_0]
3430C8: ADDS            R2, R4, R1
3430CA: LDR             R0, [SP,#arg_50]
3430CC: MOVS            R1, R7
3430CE: MOVS            R3, #0
3430D0: BL              Curl_add_buffer_send
3430D4: MOV             R9, R0
3430D6: CMP             R0, #0
3430D8: BEQ             loc_3430DC
3430DA: B               loc_343468
3430DC: LDR             R5, [SP,#arg_38]
3430DE: LDR             R6, [SP,#arg_38+4]
3430E0: MOV             R1, R10
3430E2: ADDS            R1, #0x20 ; ' '
3430E4: ORRS            R5, R6
3430E6: BNE             loc_343040
3430E8: MOVS            R3, #1
3430EA: NEGS            R3, R3
3430EC: MOVS            R2, #0
3430EE: B               loc_343046
343268: MOV             R5, R10
34326A: ADDS            R5, #0x30 ; '0'
34326C: MOVS            R0, R5
34326E: BL              Curl_FormInit
343272: CMP             R0, #0
343274: BEQ             loc_343278
343276: B               loc_3433CC
343278: MOVS            R3, #0x228
34327C: LDR             R2, [R7,R3]
34327E: MOV             R0, R10
343280: MOV             R1, R8
343282: STR             R2, [R0,#0x3C]
343284: LDR             R2, =0xEC4
343286: LDR             R2, [R1,R2]
343288: STR             R2, [R7,R3]
34328A: MOVS            R3, #0x22C
34328E: STR             R5, [R7,R3]
343290: MOVS            R3, #2
343292: STR             R3, [R0,#0x58]
343294: MOVS            R3, #0xD1
343296: LDRB            R3, [R4,R3]
343298: CMP             R3, #0
34329A: BNE             loc_3432AC
34329C: LDR             R1, =(aContentLength_0 - 0x3432A4); "Content-Length:"
34329E: MOVS            R0, R4; int
3432A0: ADD             R1, PC; "Content-Length:"
3432A2: BL              Curl_checkheaders
3432A6: CMP             R0, #0
3432A8: BNE             loc_3432AC
3432AA: B               loc_343580
3432AC: MOVS            R0, R4
3432AE: MOVS            R1, R7
3432B0: LDR             R2, [SP,#arg_50]
3432B2: BL              sub_340AC8
3432B6: MOV             R9, R0
3432B8: CMP             R0, #0
3432BA: BEQ             loc_3432C0
3432BC: BL              sub_342350
3432C0: STR             R0, [SP,#n]
3432C2: ADD             R1, SP, #n
3432C4: MOVS            R0, R5
3432C6: BL              Curl_formpostheader
3432CA: SUBS            R1, R0, #0; src
3432CC: BNE             loc_3432D0
3432CE: B               loc_343520
3432D0: LDR             R0, [SP,#arg_50]; int
3432D2: LDR             R2, [SP,#n]; n
3432D4: BL              Curl_add_buffer
3432D8: MOV             R9, R0
3432DA: CMP             R0, #0
3432DC: BEQ             loc_3432E2
3432DE: BL              sub_342350
3432E2: LDR             R1, =(aS_10+8 - 0x3432EC); "\r\n"
3432E4: LDR             R0, [SP,#arg_50]; int
3432E6: MOVS            R2, #2; n
3432E8: ADD             R1, PC; "\r\n" ; src
3432EA: BL              Curl_add_buffer
3432EE: MOV             R9, R0
3432F0: CMP             R0, #0
3432F2: BEQ             loc_3432F8
3432F4: BL              sub_342350
3432F8: MOV             R0, R10
3432FA: LDR             R2, [R0,#8]
3432FC: LDR             R3, [R0,#0xC]
3432FE: MOVS            R0, R4
343300: BL              Curl_pgrsSetUploadSize
343304: LDR             R1, =0x8604
343306: MOV             R3, R9
343308: STR             R3, [SP,#arg_0]
34330A: ADDS            R2, R4, R1
34330C: LDR             R0, [SP,#arg_50]
34330E: MOVS            R1, R7
343310: MOVS            R3, #0
343312: BL              Curl_add_buffer_send
343316: MOV             R9, R0
343318: CMP             R0, #0
34331A: BNE             loc_34331E
34331C: B               loc_343556
34331E: LDR             R1, =(aFailedSendingP - 0x343326); "Failed sending POST request"
343320: MOVS            R0, R4
343322: ADD             R1, PC; "Failed sending POST request"
343324: BL              Curl_failf
343328: MOV             R0, R10
34332A: BL              Curl_formclean
34332E: BL              sub_342350
343332: LDR             R1, =(aContentLength_0 - 0x34333A); "Content-Length:"
343334: MOVS            R0, R4; int
343336: ADD             R1, PC; "Content-Length:"
343338: BL              Curl_checkheaders
34333C: CMP             R0, #0
34333E: BEQ             loc_343342
343340: B               loc_34308E
343342: LDR             R1, =(aContentLengthL - 0x34334E); "Content-Length: %lld\r\n"
343344: LDR             R0, [SP,#arg_50]
343346: LDR             R2, [SP,#arg_38]
343348: LDR             R3, [SP,#arg_38+4]
34334A: ADD             R1, PC; "Content-Length: %lld\r\n"
34334C: BL              Curl_add_bufferf
343350: MOV             R9, R0
343352: CMP             R0, #0
343354: BNE             loc_343358
343356: B               loc_34308E
343358: BL              sub_342350
34335C: LDR             R5, [SP,#arg_38+4]
34335E: CMP             R5, #0
343360: BNE             loc_34336C
343362: LDR             R6, [SP,#arg_38]
343364: MOVS            R3, #0x400
343368: CMP             R6, R3
34336A: BLS             loc_343382
34336C: MOVS            R0, R4
34336E: MOVS            R1, R7
343370: LDR             R2, [SP,#arg_50]
343372: BL              sub_340AC8
343376: MOV             R9, R0
343378: CMP             R0, #0
34337A: BNE             loc_34337E
34337C: B               loc_342FB8
34337E: BL              sub_342350
343382: LDR             R3, =0x858C
343384: STRB            R0, [R4,R3]
343386: B               loc_342FB8
34338C: LDR             R2, [SP,#arg_38+4]
34338E: ADDS            R2, #1
343390: BEQ             loc_343394
343392: B               loc_342F6A
343394: MOVS            R3, #0x110
343398: LDR             R0, [R4,R3]; s
34339A: CMP             R0, #0
34339C: BNE             loc_3433A0
34339E: B               loc_342F6A
3433A0: BLX             strlen
3433A4: MOVS            R3, #0
3433A6: STR             R0, [SP,#arg_38]
3433A8: STR             R3, [SP,#arg_38+4]
3433AA: B               loc_342F6A
3433AC: LDR             R0, [SP,#arg_38+4]
3433AE: ADDS            R0, #1
3433B0: BEQ             loc_3433B4
3433B2: B               loc_343084
3433B4: B               loc_34308E
3433B6: LDR             R1, =(aContentTypeApp - 0x3433BE); "Content-Type: application/x-www-form-ur"...
3433B8: LDR             R0, [SP,#arg_50]
3433BA: ADD             R1, PC; "Content-Type: application/x-www-form-ur"...
3433BC: BL              Curl_add_bufferf
3433C0: MOV             R9, R0
3433C2: CMP             R0, #0
3433C4: BNE             loc_3433C8
3433C6: B               loc_342F98
3433C8: BL              sub_342350
3433CC: LDR             R1, =(aInternalHttpPo - 0x3433D6); "Internal HTTP POST error!"
3433CE: MOVS            R0, R4
3433D0: MOVS            R6, #0x22 ; '"'
3433D2: ADD             R1, PC; "Internal HTTP POST error!"
3433D4: BL              Curl_failf
3433D8: MOV             R9, R6
3433DA: BL              sub_342350
3433DE: MOVS            R3, #1
3433E0: STR             R3, [SP,#arg_0]
3433E2: MOV             R3, R10
3433E4: ADDS            R3, #0x20 ; ' '
3433E6: STR             R3, [SP,#arg_4]
3433E8: MOVS            R3, #1
3433EA: NEGS            R3, R3
3433EC: STR             R3, [SP,#arg_8]
3433EE: MOVS            R2, R0
3433F0: BL              sub_342C00
3433F4: CMP             R0, #0
3433F6: BNE             loc_343402
3433F8: LDR             R3, =0xFFFF
3433FA: LDR             R1, [SP,#arg_38]
3433FC: CMP             R1, R3
3433FE: BLS             loc_343402
343400: B               loc_342FD4
343402: LDR             R1, =(aS_10+8 - 0x34340C); "\r\n"
343404: LDR             R0, [SP,#arg_50]; int
343406: MOVS            R2, #2; n
343408: ADD             R1, PC; "\r\n" ; src
34340A: BL              Curl_add_buffer
34340E: MOV             R9, R0
343410: CMP             R0, #0
343412: BEQ             loc_343418
343414: BL              sub_342350
343418: MOVS            R3, #0xD1
34341A: LDRB            R3, [R4,R3]
34341C: CMP             R3, #0
34341E: BNE             loc_3434F0
343420: MOVS            R3, #0x110
343424: LDR             R1, [R4,R3]; src
343426: LDR             R0, [SP,#arg_50]; int
343428: LDR             R2, [SP,#arg_38]; n
34342A: BL              Curl_add_buffer
34342E: LDR             R5, [SP,#arg_38]
343430: LDR             R6, [SP,#arg_38+4]
343432: MOV             R9, R0
343434: MOV             R3, R9
343436: CMP             R3, #0
343438: BEQ             loc_34343E
34343A: BL              sub_342350
34343E: LDR             R2, [SP,#arg_38]
343440: LDR             R3, [SP,#arg_38+4]
343442: MOVS            R0, R4
343444: BL              Curl_pgrsSetUploadSize
343448: MOVS            R3, R5
34344A: B               loc_34301C
343556: MOVS            R3, #1
343558: STR             R3, [SP,#arg_0]
34355A: MOV             R3, R10
34355C: ADDS            R3, #0x20 ; ' '
34355E: STR             R3, [SP,#arg_4]
343560: ADDS            R3, #8
343562: STR             R0, [SP,#arg_8]
343564: STR             R3, [SP,#arg_C]
343566: MOVS            R0, R7
343568: MOVS            R1, #0
34356A: MOVS            R2, #1
34356C: NEGS            R2, R2
34356E: ASRS            R3, R2, #0x1F
343570: BL              Curl_setup_transfer
343574: MOVS            R0, #0
343576: MOVS            R1, #0
343578: STR             R0, [SP,#arg_38]
34357A: STR             R1, [SP,#arg_38+4]
34357C: BL              sub_342C18
343580: LDR             R1, =(aContentLengthL - 0x34358C); "Content-Length: %lld\r\n"
343582: MOV             R6, R10
343584: LDR             R2, [R6,#8]
343586: LDR             R3, [R6,#0xC]
343588: ADD             R1, PC; "Content-Length: %lld\r\n"
34358A: LDR             R0, [SP,#arg_50]
34358C: BL              Curl_add_bufferf
343590: MOV             R9, R0
343592: CMP             R0, #0
343594: BNE             loc_343598
343596: B               loc_3432AC
343598: BL              sub_342350