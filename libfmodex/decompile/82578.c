/*
 * func-name: sub_82578
 * func-address: 0x82578
 * export-type: decompile
 * callers: 0x82634
 * callees: 0x815ec, 0x82240
 */

int __fastcall sub_82578(int a1)
{
  int v1; // r3
  float v2; // s13
  int v4; // r6
  int v5; // r5
  int v6; // r1
  int v7; // r2
  int result; // r0
  float v9; // r1
  float v10; // r2

  v1 = *(_DWORD *)(a1 + 168);
  v2 = (float)*(int *)(*(_DWORD *)(a1 + 20) + 1372);
  _data_start = *(int **)(a1 + 24);
  *(float *)(a1 + 304) = (float)(v2 * 0.5) - 10.0;
  if ( v1 <= 0 )
  {
LABEL_5:
    sub_815EC((_DWORD *)a1);
    v9 = *(float *)(a1 + 312);
    v10 = *(float *)(a1 + 300);
    *(float *)(a1 + 308) = v9;
    *(float *)(a1 + 296) = v10;
    sub_82240(a1, v9, v10);
    return 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = v5;
      v7 = *(_DWORD *)(a1 + 172) + v4;
      ++v5;
      v4 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v6, *(_DWORD *)(v7 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v5 )
        goto LABEL_5;
    }
  }
  return result;
}
