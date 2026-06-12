/*
 * func-name: sub_BA3C0
 * func-address: 0xba3c0
 * export-type: decompile
 * callers: 0xc16dc
 * callees: 0x11c9c, 0x12aa0, 0x12c5c, 0xb9b10
 */

int __fastcall sub_BA3C0(int *a1, _DWORD *a2)
{
  int v4; // r6
  int v5; // r5
  int v6; // r3
  int v7; // r7
  _BYTE *v8; // r5
  int v9; // r0
  int v10; // r2
  _BYTE *v11; // r1
  int v12; // t1
  int result; // r0
  int v14; // r3
  int v15; // r2
  int v16; // r2
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r3
  int v21; // r0
  int v22; // r1
  _BYTE *v23; // r3
  _DWORD v24[4]; // [sp+4h] [bp-34h] BYREF
  _BYTE dest[36]; // [sp+14h] [bp-24h] BYREF

  v4 = *a1;
  v5 = a1[3];
  if ( a1[1] < 0 )
    return 0;
  v6 = a1[5];
  v7 = a1[2] - v5;
  v8 = (_BYTE *)(v4 + v5);
  if ( !v6 )
  {
    if ( v7 <= 26 )
      return 0;
    v9 = memcmp(v8, "OggS", 4u);
    if ( v9 )
      goto LABEL_18;
    v6 = (unsigned __int8)v8[26] + 27;
    if ( v7 < v6 )
      return 0;
    if ( v8[26] )
    {
      v10 = a1[6];
      v11 = v8 + 26;
      do
      {
        v12 = (unsigned __int8)*++v11;
        ++v9;
        v10 += v12;
        a1[6] = v10;
      }
      while ( (unsigned __int8)v8[26] > v9 );
    }
    a1[5] = v6;
  }
  if ( v7 < v6 + a1[6] )
    return 0;
  memcpy(dest, v8 + 22, 4u);
  v8[25] = 0;
  v8[22] = 0;
  v8[23] = 0;
  v8[24] = 0;
  v14 = a1[5];
  v15 = a1[6];
  v24[0] = v8;
  v24[2] = &v8[v14];
  v24[3] = v15;
  v24[1] = v14;
  sub_B9B10(v24);
  if ( !memcmp(dest, v8 + 22, 4u) )
  {
    v16 = a1[3];
    if ( a2 )
    {
      v17 = a1[5];
      v18 = *a1 + v16;
      *a2 = v18;
      a2[1] = v17;
      v19 = a1[5];
      a2[3] = a1[6];
      v20 = v18 + v19;
      v16 = a1[3];
      a2[2] = v20;
    }
    v21 = a1[6];
    v22 = a1[5];
    a1[6] = 0;
    result = v21 + v22;
    a1[4] = 0;
    a1[5] = 0;
    a1[3] = v16 + result;
    return result;
  }
  memcpy(v8 + 22, dest, 4u);
  v4 = *a1;
LABEL_18:
  a1[6] = 0;
  a1[5] = 0;
  v23 = memchr(v8 + 1, 79, v7 - 1);
  if ( !v23 )
    v23 = (_BYTE *)(v4 + a1[2]);
  result = v8 - v23;
  a1[3] = (int)&v23[-v4];
  return result;
}
