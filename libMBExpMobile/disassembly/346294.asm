/*
 * func-name: sub_346294
 * func-address: 0x346294
 * export-type: disassembly-fallback
 * callers: 0x3458c0, 0x34626e, 0x346740
 * callees: 0x33de54, 0x345866, 0x345958
 * fallback-reason: decompile returned None
 */

346294: MOVS            R3, #0x108
346298: STR             R0, [R4,R3]
34629A: BL              sub_345958
34629E: STRB            R1, [R6]
3462A0: BL              curlx_ultous
3462A4: MOVS            R3, #0x9C; int
3462A6: STRH            R0, [R4,R3]
3462A8: BL              sub_345866