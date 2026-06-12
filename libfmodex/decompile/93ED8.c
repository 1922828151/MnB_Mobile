/*
 * func-name: sub_93ED8
 * func-address: 0x93ed8
 * export-type: decompile
 * callers: 0x94000
 * callees: 0x93328, 0x933b4, 0x934bc, 0x93b58, 0x93d48
 */

int __fastcall sub_93ED8(int a1)
{
  int v1; // r3
  int v2; // r6
  int *v3; // r2
  int v5; // r5
  int v6; // r1
  int v7; // r2
  int result; // r0
  float v9; // s15
  float v10; // s14
  int v11; // r3
  int v12; // r2
  int v13; // s15
  int v14; // r3
  int v15; // s15
  double v16; // r0

  v1 = *(_DWORD *)(a1 + 168);
  v2 = 0;
  v3 = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 776) = 0;
  *(_WORD *)(a1 + 780) = -1;
  _data_start = v3;
  if ( v1 <= 0 )
  {
LABEL_5:
    v9 = *(float *)(a1 + 308);
    v10 = 1.0 - v9;
    v11 = *(_DWORD *)(a1 + 20);
    *(float *)(a1 + 304) = v9;
    *(_DWORD *)(a1 + 296) = *(_DWORD *)(a1 + 300);
    v12 = *(_DWORD *)(v11 + 1372);
    *(_DWORD *)(a1 + 312) = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(a1 + 320) = *(_DWORD *)(a1 + 324);
    v13 = *(_DWORD *)(a1 + 332);
    *(_DWORD *)(a1 + 772) = v12;
    *(_DWORD *)(a1 + 328) = v13;
    v14 = *(_DWORD *)(v11 + 1384);
    *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 340);
    *(_DWORD *)(a1 + 344) = *(_DWORD *)(a1 + 348);
    v15 = *(_DWORD *)(a1 + 360);
    *(_DWORD *)(a1 + 776) = v14;
    *(float *)(a1 + 436) = v10;
    *(_DWORD *)(a1 + 356) = v15;
    *(_DWORD *)(a1 + 432) = 1006632960;
    *(_DWORD *)(a1 + 444) = 1031798784;
    sub_934BC(a1);
    LODWORD(v16) = a1;
    sub_93D48(v16);
    sub_93328((float *)a1);
    sub_93B58(a1);
    sub_933B4(a1);
    return 0;
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = v5;
      v7 = *(_DWORD *)(a1 + 172) + v2;
      ++v5;
      v2 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v6, *(_DWORD *)(v7 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v5 )
        goto LABEL_5;
    }
  }
  return result;
}
