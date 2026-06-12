/*
 * func-name: sub_379E88
 * func-address: 0x379e88
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x36869c, 0x375d00, 0x37646c, 0x3782cc, 0x3782e0
 */

_DWORD *__fastcall sub_379E88(_DWORD *a1)
{
  _DWORD *v2; // r6
  int v3; // r4
  _BYTE *v4; // r3
  int v5; // r0
  unsigned int v6; // r3
  unsigned int v7; // r2
  _BYTE *v8; // r3
  int v9; // r0
  unsigned int *v11[5]; // [sp+4h] [bp-14h] BYREF

  sub_375D00(v11, (unsigned int **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 108));
  v2 = sub_36869C((int)v11);
  sub_37646C(v11);
  v3 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v4 = *(_BYTE **)(v3 + 8);
  if ( (unsigned int)v4 >= *(_DWORD *)(v3 + 12) )
  {
    v5 = sub_3782E0(*(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
    if ( v5 == -1 )
    {
LABEL_12:
      sub_352EF4(
        (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
        *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
      return a1;
    }
  }
  else
  {
    LOBYTE(v5) = *v4;
  }
  if ( (*(_BYTE *)(v2[6] + (unsigned __int8)v5) & 8) != 0 )
  {
    do
    {
      v6 = *(_DWORD *)(v3 + 8);
      v7 = *(_DWORD *)(v3 + 12);
      if ( v6 >= v7 )
      {
        if ( sub_3782CC(v3) == -1 )
          goto LABEL_12;
        v8 = *(_BYTE **)(v3 + 8);
        v7 = *(_DWORD *)(v3 + 12);
      }
      else
      {
        v8 = (_BYTE *)(v6 + 1);
        *(_DWORD *)(v3 + 8) = v8;
      }
      if ( (unsigned int)v8 >= v7 )
      {
        v9 = sub_3782E0(v3);
        if ( v9 == -1 )
          goto LABEL_12;
      }
      else
      {
        LOBYTE(v9) = *v8;
      }
    }
    while ( (*(_BYTE *)(v2[6] + (unsigned __int8)v9) & 8) != 0 );
  }
  return a1;
}
