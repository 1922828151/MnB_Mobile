/*
 * func-name: sub_348272
 * func-address: 0x348272
 * export-type: disassembly-fallback
 * callers: 0x34773e, 0x348264
 * callees: 0x33ad8c, 0x33ddb0, 0x33f46c, 0x33fed0, 0x346bf0, 0x34777c
 * fallback-reason: decompile returned None
 */

348272: LDR             R0, [R4]
348274: BL              Curl_hash_destroy
348278: LDR             R3, [R4,#0x10]
34827A: LDR             R2, [R3,#0x14]
34827C: BL              sub_34777C
348280: LDR             R0, [R4,R5]; ptr
348282: BL              curl_slist_free_all
348286: STR             R6, [R4,R5]
348288: MOVS            R5, #0x1B
34828A: BL              sub_346BF0
34828E: MOVS            R0, R4
348290: MOVS            R1, #0
348292: BL              Curl_flush_cookies
348296: MOVS            R5, #0
348298: BL              sub_346BF0
34829C: MOVS            R3, #0x390
3482A0: LDR             R1, [R4,R3]
3482A2: MOVS            R2, #0
3482A4: STR             R0, [SP,#arg_0]
3482A6: STR             R0, [SP,#arg_4]
3482A8: MOVS            R3, R7
3482AA: MOVS            R0, R4
3482AC: BL              Curl_cookie_add
3482B0: B               loc_34821C