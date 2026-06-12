/*
 * func-name: sub_34781E
 * func-address: 0x34781e
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3477ec
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

34781E: LDR             R0, [R2]
347820: MOVS            R2, #0x3E8
347824: MOVS            R1, R2
347826: MULS            R1, R0
347828: MOVS            R3, #0x17C
34782C: STR             R1, [R4,R3]
34782E: MOVS            R5, #0
347830: BL              sub_346BF0