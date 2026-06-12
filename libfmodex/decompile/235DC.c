/*
 * func-name: sub_235DC
 * func-address: 0x235dc
 * export-type: decompile
 * callers: 0x269cc, 0x9d640
 * callees: none
 */

int __fastcall sub_235DC(int a1, int a2)
{
  int v2; // r3
  int v5; // r5
  int v6; // r6
  int v7; // r4
  int v8; // t1
  int v9; // r0

  v2 = *(_DWORD *)(a1 + 72);
  if ( !v2 )
    return 36;
  if ( a2 < -1 )
    return 37;
  if ( *(int *)(a1 + 68) <= 0 )
    return 0;
  v6 = a1 + 72;
  v7 = 0;
  v5 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v2 + 112))(*(_DWORD *)(a1 + 72));
  while ( *(_DWORD *)(a1 + 68) > ++v7 )
  {
    v8 = *(_DWORD *)(v6 + 4);
    v6 += 4;
    v9 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v8 + 112))(v8, a2);
    if ( !v5 )
      v5 = v9;
  }
  return v5;
}
