/*
 * func-name: sub_37C604
 * func-address: 0x37c604
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x37b364
 */

int *__fastcall sub_37C604(int *a1)
{
  int v1; // r3
  _DWORD *v3; // r0
  _DWORD *v4; // r3
  unsigned int v5; // r2
  int v6; // r0
  char v8; // [sp+4h] [bp-Ch] BYREF

  v1 = *a1;
  a1[1] = 0;
  sub_353604((int *)((char *)a1 + *(_DWORD *)(v1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v1 - 12) + 20) & 0xFFFFFFFD);
  sub_37B364(&v8, a1, 1);
  if ( !v8 )
    return a1;
  v3 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  v4 = (_DWORD *)v3[31];
  if ( v4 )
  {
    v5 = v4[2];
    if ( v4[1] >= v5 )
    {
      v6 = (*(int (__fastcall **)(_DWORD, int))(*v4 + 44))(v3[31], -1);
    }
    else
    {
      v6 = *(_DWORD *)(v5 - 4);
      v4[2] = v5 - 4;
    }
    if ( v6 != -1 )
      return a1;
    v3 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  }
  sub_353604(v3, v3[5] | 1);
  return a1;
}
