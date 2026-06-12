/*
 * func-name: sub_C1080
 * func-address: 0xc1080
 * export-type: decompile
 * callers: 0xc3f68
 * callees: 0xb97dc, 0xb9900, 0xbb718
 */

int __fastcall sub_C1080(int a1, int a2, int a3)
{
  _DWORD *v3; // r3
  int v6; // r8
  int v7; // r7
  int v8; // r5
  int v10; // r0
  int v11; // r3
  __int64 v12; // r0
  int v13; // r2
  __int64 v14; // r0
  int v15; // r0

  v3 = *(_DWORD **)(a2 + 64);
  v6 = v3[24];
  v7 = *(_DWORD *)(*v3 + 28);
  v8 = sub_BB718(a1, (int *)a2);
  if ( !v8 )
  {
    sub_B9900((_DWORD *)(a2 + 4), *(_DWORD *)a3, *(_DWORD *)(a3 + 4));
    if ( sub_B97DC((int *)(a2 + 4), 1u) )
      return -135;
    v10 = sub_B97DC((int *)(a2 + 4), *(_DWORD *)(v6 + 16));
    if ( v10 != -1 )
    {
      *(_DWORD *)(a2 + 40) = v10;
      v11 = **(_DWORD **)(v7 + 4 * v10 + 28);
      if ( !v11 )
        *(_DWORD *)(a2 + 24) = 0;
      *(_DWORD *)(a2 + 28) = v11;
      if ( !v11 )
      {
        *(_DWORD *)(a2 + 32) = 0;
LABEL_11:
        v12 = *(_QWORD *)(a3 + 16);
        v13 = *(_DWORD *)(a3 + 12);
        *(_DWORD *)a2 = 0;
        *(_QWORD *)(a2 + 48) = v12;
        v14 = *(_QWORD *)(a3 + 24);
        *(_DWORD *)(a2 + 44) = v13;
        *(_DWORD *)(a2 + 36) = 0;
        *(_QWORD *)(a2 + 56) = v14;
        return v8;
      }
      *(_DWORD *)(a2 + 24) = sub_B97DC((int *)(a2 + 4), 1u);
      v15 = sub_B97DC((int *)(a2 + 4), 1u);
      *(_DWORD *)(a2 + 32) = v15;
      if ( v15 != -1 )
        goto LABEL_11;
    }
    return -136;
  }
  return v8;
}
