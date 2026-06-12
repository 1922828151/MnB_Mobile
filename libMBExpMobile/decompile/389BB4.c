/*
 * func-name: sub_389BB4
 * func-address: 0x389bb4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_389BB4(int a1, int a2)
{
  unsigned int v4; // r3
  int v5; // r8
  int v6; // r0
  _BYTE *v7; // r3
  int v8; // r2
  int v10; // r1
  int v11; // r12
  __int64 v12; // [sp+8h] [bp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 44) & 8) == 0 )
    return -1;
  if ( *(_BYTE *)(a1 + 70) )
  {
    if ( (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 52))(a1, -1) == -1 )
      return -1;
    v8 = *(_DWORD *)(a1 + 60);
    v5 = *(unsigned __int8 *)(a1 + 80);
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 4) = v8;
    *(_DWORD *)(a1 + 8) = v8;
    *(_DWORD *)(a1 + 12) = v8;
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 70) = 0;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 8);
    v5 = *(unsigned __int8 *)(a1 + 80);
    if ( *(_DWORD *)(a1 + 4) < v4 )
    {
      *(_DWORD *)(a1 + 8) = v4 - 1;
      v6 = *(unsigned __int8 *)(v4 - 1);
      goto LABEL_5;
    }
  }
  (*(void (__fastcall **)(__int64 *, int, int, int, int, int))(*(_DWORD *)a1 + 16))(&v12, a1, -1, -1, 1, 24);
  if ( v12 == -1 )
    return -1;
  v6 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 36))(a1);
  if ( v6 == -1 )
    return -1;
LABEL_5:
  if ( a2 == -1 )
    return 0;
  if ( a2 == v6 )
    return a2;
  if ( v5 )
    return -1;
  if ( *(_BYTE *)(a1 + 80) )
  {
    v7 = *(_BYTE **)(a1 + 8);
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 8);
    v11 = *(_DWORD *)(a1 + 12);
    v7 = (_BYTE *)(a1 + 71);
    *(_DWORD *)(a1 + 4) = a1 + 71;
    *(_DWORD *)(a1 + 72) = v10;
    *(_DWORD *)(a1 + 76) = v11;
    *(_DWORD *)(a1 + 8) = a1 + 71;
    *(_DWORD *)(a1 + 12) = a1 + 72;
    *(_BYTE *)(a1 + 80) = 1;
  }
  *(_BYTE *)(a1 + 69) = 1;
  *v7 = a2;
  return a2;
}
