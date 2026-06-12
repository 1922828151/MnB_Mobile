/*
 * func-name: sub_34823E
 * func-address: 0x34823e
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x34822c
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

34823E: MOVS            R3, #0x3C8
348242: STRB            R2, [R0,R3]
348244: MOVS            R5, #0
348246: BL              sub_346BF0
34824A: MOVS            R1, #0x13C
34824E: STR             R2, [R0,R1]
348250: LDR             R2, =0xBA8
348252: MOVS            R5, #0
348254: LDR             R2, [R6,R2]
348256: STR             R2, [R0,R3]
348258: BL              sub_346BF0