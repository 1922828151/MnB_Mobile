/*
 * func-name: sub_3481BC
 * func-address: 0x3481bc
 * export-type: disassembly-fallback
 * callers: 0x347704, 0x3481b0
 * callees: 0x33f46c, 0x346bf0, 0x34771e, 0x34ef44, 0x34ef8c
 * fallback-reason: decompile returned None
 */

3481BC: MOVS            R3, #0
3481BE: STR             R3, [R4]
3481C0: STR             R3, [R4,#4]
3481C2: BL              sub_34771E
3481C6: LDR             R1, =(aFlush - 0x3481CE); "FLUSH"
3481C8: MOVS            R0, R5
3481CA: ADD             R1, PC; "FLUSH"
3481CC: BL              Curl_raw_equal
3481D0: CMP             R0, #0
3481D2: BNE             loc_34828E
3481D4: MOVS            R7, #0x390
3481D8: LDR             R3, [R4,R7]
3481DA: CMP             R3, #0
3481DC: BEQ             loc_3482B2
3481DE: LDR             R3, =0xC80
3481E0: MOVS            R0, R5
3481E2: MOVS            R5, #0x1B
3481E4: LDR             R3, [R6,R3]
3481E6: LDR             R3, [R3]
3481E8: BLX             R3
3481EA: MOVS            R7, R0
3481EC: CMP             R0, #0
3481EE: BNE             loc_3481F4
3481F0: BL              sub_346BF0
3481F4: LDR             R0, =(aSetCookie - 0x3481FE); "Set-Cookie:"
3481F6: MOVS            R1, R7
3481F8: MOVS            R2, #0xB
3481FA: ADD             R0, PC; "Set-Cookie:"
3481FC: BL              Curl_raw_nequal
348200: CMP             R0, #0
348202: BEQ             loc_34829C
348204: MOVS            R3, #0x390
348208: LDR             R1, [R4,R3]
34820A: MOVS            R2, #0
34820C: MOVS            R3, R7
34820E: STR             R2, [SP,#arg_0]
348210: STR             R2, [SP,#arg_4]
348212: ADDS            R3, #0xB
348214: MOVS            R0, R4
348216: MOVS            R2, #1
348218: BL              Curl_cookie_add
34821C: LDR             R3, =0x7D8
34821E: MOVS            R0, R7
348220: MOVS            R5, #0
348222: LDR             R3, [R6,R3]
348224: LDR             R3, [R3]
348226: BLX             R3
348228: BL              sub_346BF0
3482B2: MOVS            R0, R4
3482B4: MOVS            R1, #0
3482B6: MOVS            R2, #0
3482B8: MOVS            R3, #1
3482BA: BL              Curl_cookie_init
3482BE: STR             R0, [R4,R7]
3482C0: B               loc_3481DE