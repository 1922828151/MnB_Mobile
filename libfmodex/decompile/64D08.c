/*
 * func-name: sub_64D08
 * func-address: 0x64d08
 * export-type: decompile
 * callers: 0x61f28
 * callees: 0x11c9c, 0x12938, 0x12da0
 */

int sub_64D08()
{
  _BYTE *v0; // r3
  int v1; // r5
  _BYTE *v2; // r9
  char *v3; // r8
  char *v4; // r11
  char v5; // r4
  char v6; // t1
  _BYTE *v7; // r6
  char *v8; // r7
  char v9; // r12
  char v10; // t1
  _BYTE *v11; // r2
  int v12; // r1
  char v13; // r0
  void **v14; // r8
  int i; // r6
  float *v16; // r7
  float *v17; // r5
  float v18; // s16
  int v19; // r4
  double j; // d7
  float v21; // s15
  float v22; // s14
  char *v24; // [sp+4h] [bp-F4h]
  int v25; // [sp+Ch] [bp-ECh]
  int v26; // [sp+10h] [bp-E8h]
  void *v27; // [sp+1Ch] [bp-DCh] BYREF
  _BYTE dest[108]; // [sp+20h] [bp-D8h] BYREF
  _BYTE v29[28]; // [sp+8Ch] [bp-6Ch] BYREF
  _DWORD v30[3]; // [sp+A8h] [bp-50h]
  _DWORD v31[17]; // [sp+B4h] [bp-44h]

  v27 = v29;
  memcpy(dest, &unk_ECFB0, sizeof(dest));
  memset(v29, 0, 0x1Bu);
  v25 = 0;
  v26 = 0;
  v0 = v29;
  v31[0] = 3;
  v31[1] = 5;
  v31[2] = 9;
  v29[9] = 17;
  v29[10] = 18;
  v29[12] = 19;
  v29[19] = 1;
  v29[25] = 2;
  v30[0] = &unk_109EE8;
  v30[1] = &unk_109F48;
  v30[2] = &unk_1092E8;
  v29[13] = 20;
  v29[18] = 21;
  v29[20] = 22;
  v29[21] = 23;
  v29[23] = 24;
  v29[0] = 1;
  v29[24] = 25;
  v29[2] = 2;
  v29[26] = 26;
  do
  {
    v1 = v31[v25];
    v2 = (_BYTE *)v30[v25];
    if ( v1 > 0 )
    {
      v3 = &v0[v1 - 1];
      v24 = (char *)v27 + 9 * v26 - 1;
      v4 = v24;
      do
      {
        v6 = *++v4;
        v5 = v6;
        v7 = v2;
        v8 = v24;
        do
        {
          v10 = *++v8;
          v9 = v10;
          v11 = v7;
          v12 = 0;
          do
          {
            v13 = v0[v12++];
            v11[1] = v9;
            v11[2] = v5;
            *v11 = v13;
            v11 += 3;
          }
          while ( v12 != v1 );
          v7 += 3 * v1;
        }
        while ( v8 != v3 );
        v2 += 3 * v1 + 3 * (v1 - 1) * v1;
      }
      while ( v4 != v3 );
    }
    v0 += 9;
    ++v26;
    ++v25;
  }
  while ( v26 != 3 );
  v14 = &v27;
  for ( i = 0; i != 27; ++i )
  {
    v16 = &flt_10A0C8[64 * i];
    ++v14;
    v17 = v16;
    v18 = *(float *)v14;
    v19 = 2;
    for ( j = 2.0; ; j = pow(2.0, (float)(v21 * 0.33333)) )
    {
      v22 = j;
      *v17++ = v22 * v18;
      if ( v19 == -60 )
        break;
      v21 = (float)v19--;
    }
    v16[63] = 0.0;
  }
  return 0;
}
