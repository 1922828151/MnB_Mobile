/*
 * func-name: sub_AACE4
 * func-address: 0xaace4
 * export-type: decompile
 * callers: 0x20f2c, 0x27b20, 0x3da34, 0x408f0, 0x478b8, 0xabaa4, 0xae938
 * callees: 0xadea0
 */

int __fastcall sub_AACE4(float *a1, int a2)
{
  float v3; // s16
  unsigned int v4; // r2
  float v5; // s15
  unsigned int v6; // r3
  bool v7; // cf
  float v8; // s14
  unsigned int v9; // r3
  float v10; // s14
  float v11; // s15
  float v12; // s16
  int result; // r0
  unsigned int v14; // [sp+4h] [bp-14h] BYREF

  v3 = (float)a2 * 0.01;
  sub_ADEA0(&v14);
  v4 = v14;
  v5 = a1[7];
  v6 = *((_DWORD *)a1 + 4);
  v7 = v14 >= v6;
  if ( v14 >= v6 )
    LODWORD(v8) = v14 - v6;
  else
    v8 = 0.0;
  v9 = *(_DWORD *)a1;
  *((_DWORD *)a1 + 1) = v14;
  *((_DWORD *)a1 + 5) = v4;
  if ( v7 )
    v8 = (float)LODWORD(v8);
  v10 = v8 + (float)(v3 * v5);
  v11 = v3 * a1[6];
  a1[7] = v10;
  v12 = 1.0 - v3;
  a1[6] = v11;
  if ( v4 > v9 )
  {
    v11 = v11 + (float)((float)((float)(v4 - v9 - *((_DWORD *)a1 + 11)) * 100.0) / (float)(v10 * v12));
    a1[6] = v11;
  }
  *((_DWORD *)a1 + 4) = v4;
  result = 0;
  *((_BYTE *)a1 + 52) = 0;
  a1[11] = 0.0;
  a1[12] = 0.0;
  a1[9] = v11 * v12;
  return result;
}
