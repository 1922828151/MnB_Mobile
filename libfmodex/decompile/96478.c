/*
 * func-name: sub_96478
 * func-address: 0x96478
 * export-type: decompile
 * callers: 0x20098, 0x239b4, 0x269cc, 0x3c2ec
 * callees: 0x3b60c, 0x7a670, 0x7c4ac, 0xadb74, 0xadb98
 */

int __fastcall sub_96478(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v9; // r7
  _DWORD *v11; // r0
  _DWORD *v12; // r3
  _DWORD *v13; // r12
  int v14; // r8
  int v15; // lr
  int v16; // r2
  int v17; // r12
  _DWORD *v18; // r2
  int v19; // r1
  int v20; // r0
  int v21[9]; // [sp+4h] [bp-24h] BYREF

  v9 = sub_7C4AC((_DWORD *)(*(_DWORD *)(a1 + 20) + 2024), v21, 1);
  if ( !v9 )
  {
    sub_7A670(v21[0]);
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632));
    v11 = *(_DWORD **)(a1 + 20);
    v12 = v11 + 5263;
    if ( v11 + 5263 == (_DWORD *)v11[5263] )
    {
      if ( v12 == (_DWORD *)v11[5264] )
      {
        sub_3B60C((int)v11, 1, 0);
        v11 = *(_DWORD **)(a1 + 20);
        v12 = (_DWORD *)v11[5263];
      }
    }
    else
    {
      v12 = (_DWORD *)v11[5263];
    }
    v13 = (_DWORD *)v12[1];
    if ( a4 )
      v14 = 7;
    else
      v14 = 6;
    *v13 = *v12;
    v15 = *v12;
    *v12 = v11 + 5255;
    v12[6] = v14;
    *(_DWORD *)(v15 + 4) = v13;
    v12[1] = v12;
    v16 = v11[5256];
    v12[2] = 0;
    v17 = v21[0];
    v12[1] = v16;
    v11[5256] = v12;
    v18 = (_DWORD *)v12[1];
    v12[5] = v17;
    v12[3] = a1;
    *v18 = v12;
    v12[7] = a3;
    v19 = *(_DWORD *)(a1 + 20);
    v12[4] = a2;
    v20 = *(_DWORD *)(v19 + 4632);
    *(_DWORD *)(a2 + 276) |= 0x20u;
    sub_ADB74(v20);
    if ( a5 )
      *a5 = v21[0];
  }
  return v9;
}
