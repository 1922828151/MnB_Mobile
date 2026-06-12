/*
 * func-name: sub_1F444
 * func-address: 0x1f444
 * export-type: decompile
 * callers: none
 * callees: 0xa4820, 0xadb74, 0xadb98, 0xade04
 */

int __fastcall sub_1F444(int a1)
{
  int v2; // r3
  int v3; // r3
  int v4; // r3
  int v5; // r2
  int v6; // r8
  int v7; // r5
  int *v8; // r4
  int v9; // r3
  int v10; // t1
  int *v11; // r0
  int v12; // r3
  int v13; // r0
  _DWORD *v14; // r3
  _DWORD *v15; // r3
  int v16; // r0
  int v17; // r3
  _DWORD *v18; // r2
  int v19; // r0
  int v20; // r1
  int v22; // [sp+4h] [bp-1Ch] BYREF

  *(_BYTE *)(a1 + 96) = 1;
  sub_ADE04(&v22);
  if ( (*(_DWORD *)(a1 + 36) & 0x10000) == 0 || (v2 = *(_DWORD *)(a1 + 8), *(_DWORD *)(v2 + 20) != v22) )
  {
    v3 = *(_DWORD *)(a1 + 28);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 64);
      if ( v4 )
      {
        if ( *(_DWORD *)(v4 + 272) )
          sub_A4820();
      }
    }
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 23552));
    v2 = *(_DWORD *)(a1 + 8);
  }
  sub_ADB98(*(_DWORD *)(v2 + 23548));
  v5 = *(_DWORD *)(a1 + 128);
  if ( v5 > 0 )
  {
    v7 = 0;
    v8 = (int *)(a1 + 132);
    v6 = 0;
    do
    {
      v10 = *v8++;
      v9 = v10;
      ++v7;
      if ( v10 )
      {
        v11 = (int *)*(v8 - 1);
        *(_DWORD *)(v9 + 40) &= ~0x100u;
        v12 = *v11;
        v11[10] = v11[10] & 0xFFFFFF0F | 0x80;
        v13 = (*(int (__fastcall **)(int *))(v12 + 56))(v11);
        v14 = (_DWORD *)*(v8 - 1);
        v5 = *(_DWORD *)(a1 + 128);
        *(v8 - 1) = 0;
        v14[5] = 0;
        v14[7] = 0;
        v14[8] = 0;
        v6 = v13;
      }
    }
    while ( v5 > v7 );
  }
  else
  {
    v6 = 0;
  }
  sub_ADB74(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 23548));
  if ( (*(_DWORD *)(a1 + 36) & 0x10000) != 0 )
  {
    v15 = *(_DWORD **)(a1 + 8);
    if ( v15[5] == v22 )
      goto LABEL_18;
  }
  else
  {
    v15 = *(_DWORD **)(a1 + 8);
  }
  sub_ADB74(v15[5888]);
  v15 = *(_DWORD **)(a1 + 8);
LABEL_18:
  sub_ADB98(v15[5889]);
  v16 = *(_DWORD *)(a1 + 8);
  v17 = a1 + 116;
  *(_DWORD *)(a1 + 124) = 0;
  if ( *(_DWORD *)(v16 + 23232) == a1 + 116 )
    *(_DWORD *)(v16 + 23232) = *(_DWORD *)(a1 + 116);
  v18 = *(_DWORD **)(a1 + 120);
  v19 = *(_DWORD *)(v16 + 23556);
  *v18 = *(_DWORD *)(a1 + 116);
  v20 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 116) = v17;
  *(_DWORD *)(v20 + 4) = v18;
  *(_DWORD *)(a1 + 120) = v17;
  sub_ADB74(v19);
  return v6;
}
