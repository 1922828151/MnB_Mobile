/*
 * func-name: sub_C1168
 * func-address: 0xc1168
 * export-type: decompile
 * callers: 0xc3b14
 * callees: 0xb97dc, 0xb9900, 0xbb05c, 0xbb718
 */

int __fastcall sub_C1168(int a1, int a2, int a3)
{
  _DWORD *v3; // r3
  int v7; // r5
  int v8; // r10
  int v9; // r7
  int result; // r0
  int v11; // r0
  int v12; // r11
  int v13; // r3
  int v14; // lr
  __int64 v15; // r2
  int v16; // r12
  __int64 v17; // r2
  int v18; // r12
  int v19; // r10
  int v20; // r6
  int v22; // r0
  int v23; // r2

  v3 = *(_DWORD **)(a2 + 64);
  v7 = *v3;
  v8 = v3[24];
  v9 = *(_DWORD *)(*v3 + 28);
  result = sub_BB718(a1, (int *)a2);
  if ( result )
    return result;
  sub_B9900((_DWORD *)(a2 + 4), *(_DWORD *)a3, *(_DWORD *)(a3 + 4));
  if ( sub_B97DC((int *)(a2 + 4), 1u) )
    return -135;
  v11 = sub_B97DC((int *)(a2 + 4), *(_DWORD *)(v8 + 16));
  if ( v11 == -1 )
    return -136;
  v12 = v11 + 6;
  *(_DWORD *)(a2 + 40) = v11;
  v13 = **(_DWORD **)(v9 + 4 * (v11 + 6) + 4);
  *(_DWORD *)(a2 + 28) = v13;
  if ( v13 )
  {
    *(_DWORD *)(a2 + 24) = sub_B97DC((int *)(a2 + 4), 1u);
    v22 = sub_B97DC((int *)(a2 + 4), 1u);
    *(_DWORD *)(a2 + 32) = v22;
    if ( v22 != -1 )
      goto LABEL_8;
    return -136;
  }
  *(_DWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 24) = 0;
LABEL_8:
  v14 = *(_DWORD *)(a2 + 28);
  v15 = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(a2 + 44) = *(_DWORD *)(a3 + 12);
  v16 = *(_DWORD *)(v9 + 4 * v14);
  *(_QWORD *)(a2 + 48) = v15;
  v17 = *(_QWORD *)(a3 + 24);
  *(_DWORD *)(a2 + 36) = v16;
  v18 = *(_DWORD *)(v7 + 4);
  *(_QWORD *)(a2 + 56) = v17;
  v19 = sub_BB05C(a1, (_DWORD *)a2, 4 * v18);
  *(_DWORD *)a2 = v19;
  if ( !v19 )
    return -139;
  if ( *(int *)(v7 + 4) > 0 )
  {
    v20 = 0;
    do
    {
      *(_DWORD *)(v19 + 4 * v20) = sub_BB05C(a1, (_DWORD *)a2, 4 * *(_DWORD *)(a2 + 36));
      v19 = *(_DWORD *)a2;
      if ( !*(_DWORD *)(*(_DWORD *)a2 + 4 * v20++) )
        return -139;
    }
    while ( *(_DWORD *)(v7 + 4) > v20 );
  }
  v23 = v9 + 4 * *(_DWORD *)(*(_DWORD *)(v9 + 4 * v12 + 4) + 12);
  return (*((int (__fastcall **)(int, int, _DWORD))*(&off_F3368 + *(_DWORD *)(v23 + 284)) + 4))(
           a1,
           a2,
           *(_DWORD *)(v23 + 540));
}
