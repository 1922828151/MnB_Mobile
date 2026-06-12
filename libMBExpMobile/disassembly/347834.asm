/*
 * func-name: sub_347834
 * func-address: 0x347834
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x34781e
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

347834: LDR             R3, [R2]
347836: MOVS            R5, #0
347838: NEGS            R2, R3
34783A: ADCS            R2, R3
34783C: MOVS            R3, #0x2A0
347840: STRB            R2, [R0,R3]
347842: BL              sub_346BF0