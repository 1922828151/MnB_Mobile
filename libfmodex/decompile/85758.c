/*
 * func-name: sub_85758
 * func-address: 0x85758
 * export-type: decompile
 * callers: 0x85864
 * callees: 0x83fb0
 */

int __fastcall sub_85758(int a1)
{
  int v1; // r1
  float v2; // s13
  int v3; // r3
  int v5; // r6
  int v6; // r5
  int v7; // r1
  int v8; // r2
  int result; // r0
  float v10; // r1
  float v11; // r2

  v1 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 320) = 1065353216;
  *(_DWORD *)(a1 + 616) = 1065353216;
  *(_DWORD *)(a1 + 628) = 1065353216;
  v2 = (float)*(int *)(v1 + 1372);
  *(_DWORD *)(a1 + 636) = 1065353216;
  *(_DWORD *)(a1 + 316) = 1065353216;
  *(_DWORD *)(a1 + 640) = 1065353216;
  *(_DWORD *)(a1 + 652) = 1065353216;
  *(_DWORD *)(a1 + 660) = 1065353216;
  *(_DWORD *)(a1 + 648) = 0;
  *(_DWORD *)(a1 + 620) = 0;
  *(_DWORD *)(a1 + 624) = 0;
  *(_DWORD *)(a1 + 644) = 0;
  *(_DWORD *)(a1 + 632) = 1061416727;
  *(_DWORD *)(a1 + 656) = 1072464734;
  v3 = *(_DWORD *)(a1 + 168);
  _data_start = *(int **)(a1 + 24);
  *(float *)(a1 + 312) = (float)(v2 * 0.5) - 10.0;
  if ( v3 <= 0 )
  {
LABEL_5:
    v10 = *(float *)(a1 + 300);
    v11 = *(float *)(a1 + 308);
    *(float *)(a1 + 296) = v10;
    *(float *)(a1 + 304) = v11;
    sub_83FB0(a1, v10, v11);
    return 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = v6;
      v8 = *(_DWORD *)(a1 + 172) + v5;
      ++v6;
      v5 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v7, *(_DWORD *)(v8 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v6 )
        goto LABEL_5;
    }
  }
  return result;
}
