/*
 * func-name: sub_23CD4
 * func-address: 0x23cd4
 * export-type: decompile
 * callers: 0x253c8
 * callees: 0x278b0, 0x30844, 0x30fe0
 */

int __fastcall sub_23CD4(int a1, int a2, int a3, float *a4)
{
  _BYTE v9[12]; // [sp+Ch] [bp-2Ch] BYREF
  float v10; // [sp+18h] [bp-20h] BYREF
  char v11; // [sp+1Ch] [bp-1Ch] BYREF

  if ( a4 )
  {
    if ( a2 == *(_DWORD *)(a1 + 64) + 24864 )
    {
      *a4 = 1.0;
    }
    else
    {
      sub_30FE0(a2, a3, a4, 0);
      if ( *a4 <= 0.0 )
        return 0;
    }
    sub_30844(a2, v9, 0, 0);
    sub_278B0(*(_DWORD *)(a1 + 64) + 24448, a3, v9, &v11, &v10);
    *a4 = *a4 * (float)(1.0 - v10);
  }
  return 0;
}
