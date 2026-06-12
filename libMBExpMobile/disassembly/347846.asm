/*
 * func-name: sub_347846
 * func-address: 0x347846
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347834
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

347846: LDR             R3, [R2]
347848: MOVS            R5, #0
34784A: NEGS            R2, R3
34784C: ADCS            R2, R3
34784E: LDR             R3, =0x2A1
347850: STRB            R2, [R0,R3]
347852: BL              sub_346BF0