/*
 * func-name: sub_27E04
 * func-address: 0x27e04
 * export-type: decompile
 * callers: 0x253c8
 * callees: 0x27ce4, 0xadb98
 */

int __fastcall sub_27E04(int a1, int a2, int a3, _DWORD *a4)
{
  int v8; // r8
  int v9; // r2
  int v10; // r5
  _DWORD *v11; // r3
  _DWORD *v12; // r1
  int v13; // s15
  int v15; // r1

  if ( !*(_BYTE *)(a1 + 296) )
    sub_27CE4(a1);
  v8 = *(_DWORD *)(a1 + 316);
  sub_ADB98(v8);
  v9 = *(_DWORD *)(a1 + 300);
  v10 = 44 * a2;
  v11 = (_DWORD *)(v9 + v10);
  if ( *(_DWORD *)(v9 + v10 + 12) != 1 )
  {
    v12 = *(_DWORD **)(v9 + v10);
    v13 = a4[2];
    v11[4] = a3;
    v11[7] = v13;
    v11[5] = *a4;
    v11[3] = 0;
    v11[6] = a4[1];
    if ( v11 == v12 && v11 == (_DWORD *)v11[1] )
    {
      v15 = *(_DWORD *)(a1 + 308);
      *(_DWORD *)(v9 + v10) = a1 + 304;
      v11[1] = v15;
      *(_DWORD *)(a1 + 308) = v11;
      *(_DWORD *)v11[1] = v11;
    }
  }
  return sub_ADB74(v8);
}
