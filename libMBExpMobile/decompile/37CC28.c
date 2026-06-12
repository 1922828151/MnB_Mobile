/*
 * func-name: sub_37CC28
 * func-address: 0x37cc28
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x35848c, 0x375d00, 0x37646c, 0x3782f4, 0x378308
 */

_DWORD *__fastcall sub_37CC28(_DWORD *a1)
{
  void *v2; // r7
  int v3; // r4
  int *v4; // r3
  int i; // r5
  int *v7; // r3
  int v8; // r0
  unsigned int *v9[7]; // [sp+4h] [bp-1Ch] BYREF

  sub_375D00(v9, (unsigned int **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 108));
  v2 = sub_35848C((int)v9);
  sub_37646C(v9);
  v3 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  v4 = *(int **)(v3 + 8);
  if ( (unsigned int)v4 >= *(_DWORD *)(v3 + 12) )
    goto LABEL_11;
LABEL_2:
  for ( i = *v4; ; i = sub_378308(v3) )
  {
    if ( i == -1 )
    {
LABEL_4:
      sub_353604(
        (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
        *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
      return a1;
    }
    if ( !(*(int (__fastcall **)(void *, int, int))(*(_DWORD *)v2 + 8))(v2, 8, i) )
      break;
    v7 = *(int **)(v3 + 8);
    if ( (unsigned int)v7 >= *(_DWORD *)(v3 + 12) )
    {
      v8 = sub_3782F4(v3);
    }
    else
    {
      v8 = *v7;
      *(_DWORD *)(v3 + 8) = v7 + 1;
    }
    if ( v8 == -1 )
      goto LABEL_4;
    v4 = *(int **)(v3 + 8);
    if ( (unsigned int)v4 < *(_DWORD *)(v3 + 12) )
      goto LABEL_2;
LABEL_11:
    ;
  }
  return a1;
}
