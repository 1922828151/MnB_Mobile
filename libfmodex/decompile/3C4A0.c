/*
 * func-name: sub_3C4A0
 * func-address: 0x3c4a0
 * export-type: decompile
 * callers: 0x31cd4, 0x408f0
 * callees: 0x12938, 0x278b0, 0x30844, 0x30884, 0x308d4, 0x30b30, 0x30d88, 0x30f88, 0x30fe0, 0x3b488, 0x3c340
 */

int __fastcall sub_3C4A0(int a1)
{
  float v1; // s17
  int v2; // r4
  int v4; // r5
  int *v5; // r7
  float v6; // s15
  int result; // r0
  int v8; // r3
  float v9; // s16
  int v10; // [sp+Ch] [bp-100h]
  double v11; // [sp+18h] [bp-F4h]
  _BYTE v12[4]; // [sp+20h] [bp-ECh] BYREF
  int v13; // [sp+24h] [bp-E8h]
  int v14; // [sp+2Ch] [bp-E0h]
  _DWORD v15[20]; // [sp+70h] [bp-9Ch] BYREF
  float v16[14]; // [sp+C0h] [bp-4Ch] BYREF
  _DWORD v17[3]; // [sp+F8h] [bp-14h] BYREF
  float v18; // [sp+104h] [bp-8h] BYREF
  float v19; // [sp+108h] [bp-4h] BYREF
  float v20; // [sp+10Ch] [bp+0h] BYREF
  float v21; // [sp+110h] [bp+4h] BYREF
  _BYTE v22[21]; // [sp+117h] [bp+Bh] BYREF

  v1 = 0.0;
  v2 = *(_DWORD *)(a1 + 25284);
  memset(&v16[2], 0, 16);
  if ( v2 )
    v2 -= 4;
  memset(&v16[6], 0, 32);
  v4 = a1 + 25280;
  v5 = (int *)(a1 + 21108);
  LODWORD(v11) = v16;
  v10 = a1 + 24448;
  v16[0] = 0.0;
  v16[1] = 0.0;
  HIDWORD(v11) = v15;
  while ( v2 != v4 )
  {
    sub_308D4(v2, v22);
    if ( v22[0] )
    {
      sub_30FE0(COERCE_DOUBLE(__PAIR64__((unsigned int)v5, v2)), &v21, &v20);
      v6 = v21;
      if ( v21 > 0.0 )
      {
        sub_30844((_DWORD *)v2, v17, 0, 0);
        result = sub_278B0(v10, v5, v17, &v19, &v18);
        if ( result )
          return result;
        v6 = v21 * (float)(1.0 - v18);
        v21 = v6;
        v20 = v20 * (float)(1.0 - v18);
      }
      v8 = *(_DWORD *)(v2 + 388);
      if ( v8 == 1 )
      {
        if ( v6 != *(float *)(v2 + 380) )
          *(float *)(v2 + 380) = v6;
      }
      else if ( v8 == 2 && v20 >= 0.001 )
      {
        memset(v15, 0, sizeof(v15));
        sub_30884(v2, v15);
        sub_30D88(v11, v20);
        v1 = v1 + v20;
      }
    }
    v2 = *(_DWORD *)(v2 + 4);
    if ( v2 )
      v2 -= 4;
  }
  result = *(unsigned __int8 *)(a1 + 25696);
  if ( *(_BYTE *)(a1 + 25696) )
  {
    v9 = 1.0;
    if ( v1 < 1.0 )
    {
      sub_3B488(a1, v12);
      if ( v13 == -1 )
      {
        v14 = -10000;
        sub_30F88(COERCE_DOUBLE(__PAIR64__(v12, v16)), 1.0 - v1);
      }
      else
      {
        sub_30D88(COERCE_DOUBLE(__PAIR64__(v12, v16)), 1.0 - v1);
      }
    }
    else
    {
      v9 = 1.0 / v1;
    }
    sub_30B30((int)v15, v16, v9);
    sub_3C340((_DWORD *)a1, (int)v15, 1);
    return 0;
  }
  return result;
}
