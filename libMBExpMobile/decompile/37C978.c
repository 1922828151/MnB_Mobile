/*
 * func-name: sub_37C978
 * func-address: 0x37c978
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x37b364
 */

int *__fastcall sub_37C978(int *a1, int a2, int a3, int a4, int a5, int a6)
{
  _DWORD *v7; // r0
  char *v8; // r12
  int v10; // lr
  _BYTE v11[4]; // [sp+14h] [bp-3Ch] BYREF
  __int64 v12; // [sp+18h] [bp-38h] BYREF
  int v13; // [sp+28h] [bp-28h]
  int v14; // [sp+2Ch] [bp-24h]
  int v15; // [sp+30h] [bp-20h]
  int v16; // [sp+34h] [bp-1Ch]
  int v17; // [sp+48h] [bp-8h]
  int v18; // [sp+4Ch] [bp-4h]

  v7 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  v17 = a3;
  v18 = a4;
  sub_353604(v7, v7[5] & 0xFFFFFFFD);
  sub_37B364(v11, a1, 1);
  if ( v11[0] )
  {
    v8 = (char *)a1 + *(_DWORD *)(*a1 - 12);
    if ( (*((_DWORD *)v8 + 5) & 5) == 0 )
    {
      v10 = *((_DWORD *)v8 + 31);
      v13 = v17;
      v14 = v18;
      v15 = a5;
      v16 = a6;
      (*(void (__fastcall **)(__int64 *, int, int, int, int, int, int))(*(_DWORD *)v10 + 20))(
        &v12,
        v10,
        v17,
        v18,
        a5,
        a6,
        8);
      if ( v12 == -1 )
        sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
    }
  }
  return a1;
}
