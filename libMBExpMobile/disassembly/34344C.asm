/*
 * func-name: sub_34344C
 * func-address: 0x34344c
 * export-type: disassembly-fallback
 * callers: 0x342640
 * callees: 0x33e4c4, 0x3402f8, 0x342350, 0x3439ec
 * fallback-reason: decompile returned None
 */

34344C: LDR             R1, =(aFailedSendingH - 0x343454); "Failed sending HTTP request"
34344E: MOVS            R0, R4
343450: ADD             R1, PC; "Failed sending HTTP request"
343452: BL              Curl_failf
343456: BL              sub_342350
34345A: LDR             R1, =(aFailedSendingH_0 - 0x343462); "Failed sending HTTP POST request"
34345C: MOVS            R0, R4
34345E: ADD             R1, PC; "Failed sending HTTP POST request"
343460: BL              Curl_failf
343464: BL              sub_342350
343468: LDR             R1, =(aFailedSendingP_0 - 0x343470); "Failed sending PUT request"
34346A: MOVS            R0, R4
34346C: ADD             R1, PC; "Failed sending PUT request"
34346E: BL              Curl_failf
343472: BL              sub_342350
343476: LDR             R1, =(aS_10+8 - 0x343480); "\r\n"
343478: LDR             R0, [SP,#arg_50]; int
34347A: MOVS            R2, #2; n
34347C: ADD             R1, PC; "\r\n" ; src
34347E: BL              Curl_add_buffer
343482: MOV             R9, R0
343484: CMP             R0, #0
343486: BEQ             loc_34348C
343488: BL              sub_342350
34348C: MOVS            R3, #0xD1
34348E: LDRB            R3, [R4,R3]
343490: CMP             R3, #0
343492: BEQ             loc_34349E
343494: LDR             R3, =0x1A3
343496: LDRB            R3, [R7,R3]
343498: CMP             R3, #0
34349A: BEQ             loc_34349E
34349C: B               loc_3435A4
34349E: MOVS            R1, #0x118
3434A2: ADDS            R3, R4, R1
3434A4: LDR             R2, [R3]
3434A6: LDR             R3, [R3,#4]
3434A8: ORRS            R2, R3
3434AA: BNE             loc_3434AE
3434AC: B               loc_34301A
3434AE: LDR             R5, [SP,#arg_38]
3434B0: LDR             R6, [SP,#arg_38+4]
3434B2: LDR             R2, [SP,#arg_38]
3434B4: LDR             R3, [SP,#arg_38+4]
3434B6: ORRS            R5, R6
3434B8: BNE             loc_3434C0
3434BA: MOVS            R2, #1
3434BC: NEGS            R2, R2
3434BE: ASRS            R3, R2, #0x1F
3434C0: MOVS            R0, R4
3434C2: BL              Curl_pgrsSetUploadSize
3434C6: LDR             R3, =0x1A3
3434C8: LDRB            R3, [R7,R3]
3434CA: CMP             R3, #0
3434CC: BEQ             loc_3434D0
3434CE: B               loc_34301A
3434D0: MOV             R3, R10
3434D2: ADDS            R3, #0x10
3434D4: MOV             R0, R10
3434D6: STR             R3, [R0,#0x10]
3434D8: MOV             R3, R10
3434DA: LDR             R1, [SP,#arg_38]
3434DC: LDR             R2, [SP,#arg_38+4]
3434DE: STR             R1, [R3,#8]
3434E0: STR             R2, [R3,#0xC]
3434E2: MOVS            R3, #0
3434E4: B               loc_34301C
3435A4: LDR             R1, =(a0 - 0x3435AE); "\r\n0\r\n\r\n"
3435A6: LDR             R0, [SP,#arg_50]; int
3435A8: MOVS            R2, #7; n
3435AA: ADD             R1, PC; "\r\n0\r\n\r\n"
3435AC: BL              Curl_add_buffer
3435B0: MOV             R9, R0
3435B2: CMP             R0, #0
3435B4: BNE             loc_3435B8
3435B6: B               loc_34301A
3435B8: BL              sub_342350