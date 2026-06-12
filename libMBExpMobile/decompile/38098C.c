/*
 * func-name: sub_38098C
 * func-address: 0x38098c
 * export-type: decompile
 * callers: none
 * callees: 0x353604
 */

_DWORD *__fastcall sub_38098C(_DWORD *a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // r12
  char *v8; // r12
  int v10; // lr
  __int64 v11; // [sp+10h] [bp-38h] BYREF
  int v12; // [sp+20h] [bp-28h]
  int v13; // [sp+24h] [bp-24h]
  int v14; // [sp+28h] [bp-20h]
  int v15; // [sp+2Ch] [bp-1Ch]
  int v16; // [sp+40h] [bp-8h]
  int v17; // [sp+44h] [bp-4h]

  v7 = *(_DWORD *)(*a1 - 12);
  v16 = a3;
  v17 = a4;
  v8 = (char *)a1 + v7;
  if ( (*((_DWORD *)v8 + 5) & 5) == 0 )
  {
    v10 = *((_DWORD *)v8 + 31);
    v12 = v16;
    v13 = v17;
    v14 = a5;
    v15 = a6;
    (*(void (__fastcall **)(__int64 *, int, int, int, int, int, int))(*(_DWORD *)v10 + 20))(
      &v11,
      v10,
      v16,
      v17,
      a5,
      a6,
      16);
    if ( v11 == -1 )
      sub_353604(
        (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
        *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
  }
  return a1;
}
