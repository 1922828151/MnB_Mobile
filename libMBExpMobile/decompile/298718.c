/*
 * func-name: _Z17rgl_uint32_to_hexjPc
 * func-address: 0x298718
 * export-type: decompile
 * callers: 0x2985ac
 * callees: none
 */

int __fastcall rgl_uint32_to_hex(unsigned int a1, char *a2)
{
  char v2; // r3
  unsigned int v3; // r2
  char v4; // r3
  unsigned int v5; // r2
  char v6; // r3
  unsigned int v7; // r2
  char v8; // r3
  char v9; // r3
  unsigned int v10; // r2
  char v11; // r3
  unsigned int v12; // r2
  char v13; // r3
  unsigned int v14; // r2
  int result; // r0

  v2 = (a1 & 0xF) + 87;
  if ( (a1 & 0xF) < 0xA )
    v2 = a1 & 0xF | 0x30;
  a2[7] = v2;
  v3 = (unsigned __int8)a1 >> 4;
  v4 = v3 + 87;
  if ( v3 < 0xA )
    v4 = v3 | 0x30;
  a2[6] = v4;
  v5 = (a1 >> 8) & 0xF;
  v6 = v5 + 87;
  if ( v5 < 0xA )
    v6 = v5 | 0x30;
  a2[5] = v6;
  v7 = (unsigned __int16)a1 >> 12;
  v8 = v7 + 87;
  if ( v7 < 0xA )
    v8 = v7 | 0x30;
  a2[4] = v8;
  v9 = (BYTE2(a1) & 0xF) + 87;
  if ( (HIWORD(a1) & 0xF) < 0xAu )
    v9 = BYTE2(a1) & 0xF | 0x30;
  a2[3] = v9;
  v10 = (a1 >> 20) & 0xF;
  v11 = v10 + 87;
  if ( v10 < 0xA )
    v11 = v10 | 0x30;
  a2[2] = v11;
  v12 = HIBYTE(a1) & 0xF;
  v13 = v12 + 87;
  if ( v12 < 0xA )
    v13 = v12 | 0x30;
  v14 = (a1 >> 28) + 87;
  a2[1] = v13;
  if ( a1 < 0xA0000000 )
    v14 = (a1 >> 28) | 0x30;
  result = 0;
  *a2 = v14;
  a2[8] = 0;
  return result;
}
