/*
 * func-name: sub_346740
 * func-address: 0x346740
 * export-type: disassembly-fallback
 * callers: 0x3458c0
 * callees: 0x50ddc, 0x51c7c, 0x345318, 0x345454, 0x345958, 0x3459f4, 0x345cee, 0x34ef8c
 * fallback-reason: decompile returned None
 */

346740: LDR             R3, =0xC80
346742: MOV             R1, R8
346744: LDR             R0, =(aAnonymous - 0x34674C); "anonymous"
346746: LDR             R6, [R1,R3]
346748: ADD             R0, PC; "anonymous"
34674A: LDR             R3, [R6]
34674C: BLX             R3
34674E: MOVS            R3, #0x104
346752: STR             R0, [R4,R3]
346754: CMP             R0, #0
346756: BNE             loc_34675A
346758: B               sub_346294
34675A: LDR             R0, =(aFtpExampleCom - 0x346762); "ftp@example.com"
34675C: LDR             R3, [R6]
34675E: ADD             R0, PC; "ftp@example.com"
346760: BLX             R3
346762: MOVS            R3, #0x108
346766: STR             R0, [R4,R3]
346768: BL              sub_345958
34676C: ADDS            R7, R6, #2
34676E: MOVS            R0, R7; s
346770: BLX             strlen
346774: MOVS            R1, R7; src
346776: ADDS            R2, R0, #1; n
346778: MOVS            R0, R6; dest
34677A: BLX             memmove
34677E: LDRB            R3, [R6]; int
346780: CMP             R3, #0x2F ; '/'
346782: BNE             loc_346786
346784: B               loc_346062
346786: BL              sub_345CEE
34678A: LDR             R0, =(aLdap - 0x346794); "LDAP."
34678C: MOV             R2, R9
34678E: LDR             R1, [R4,R2]
346790: ADD             R0, PC; "LDAP."
346792: MOVS            R2, #5
346794: BL              Curl_raw_nequal
346798: CMP             R0, #0
34679A: BEQ             loc_346824
34679C: LDR             R7, =(aLdap_0 - 0x3467A8); "LDAP"
34679E: MOVS            R3, #1
3467A0: STR             R3, [SP,#arg_30]
3467A2: MOV             R9, R7
3467A4: ADD             R9, PC; "LDAP"
3467A6: BL              sub_345318
3467AA: LDR             R3, [R4,R7]
3467AC: MOVS            R0, R4
3467AE: MOVS            R1, R6
3467B0: LDR             R3, [R3,#0xC]
3467B2: MOVS            R2, #0
3467B4: BLX             R3
3467B6: BL              sub_345454
3467BA: LDR             R1, [SP,#arg_38]
3467BC: LDR             R2, [SP,#arg_3C]
3467BE: MOV             R5, R8
3467C0: MOV             R11, R1
3467C2: MOV             R8, R2
3467C4: BL              sub_3459F4
346824: LDR             R0, =(aImap - 0x34682E); "IMAP."
346826: MOV             R2, R9
346828: LDR             R1, [R4,R2]
34682A: ADD             R0, PC; "IMAP."
34682C: MOVS            R2, #5
34682E: BL              Curl_raw_nequal
346832: CMP             R0, #0
346834: BNE             loc_346894
346836: LDR             R7, =(aHttp_0 - 0x346842); "http"
346838: MOVS            R3, #1
34683A: STR             R3, [SP,#arg_30]
34683C: MOV             R9, R7
34683E: ADD             R9, PC; "http"
346840: BL              sub_345318