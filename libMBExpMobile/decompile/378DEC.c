/*
 * func-name: sub_378DEC
 * func-address: 0x378dec
 * export-type: decompile
 * callers: 0x378fb4
 * callees: 0x352ef4, 0x3782cc, 0x3782e0, 0x3785b8
 */

int *__fastcall sub_378DEC(int *a1, _BYTE *a2, int a3, int a4)
{
  int v8; // r3
  int v9; // r5
  unsigned __int8 *v10; // r3
  int v11; // r0
  unsigned __int8 *v12; // r12
  unsigned int v13; // r3
  bool v14; // cf
  unsigned __int8 v16; // [sp+4h] [bp-1Ch] BYREF

  a1[1] = 0;
  sub_3785B8(&v16, a1, 1);
  v8 = v16;
  if ( !v16 )
    goto LABEL_15;
  v9 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v10 = *(unsigned __int8 **)(v9 + 8);
  if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 12) )
    goto LABEL_25;
  v11 = *v10;
  while ( a1[1] + 1 < a3 )
  {
    if ( v11 == -1 )
      goto LABEL_14;
    if ( v11 == a4 )
      goto LABEL_22;
    *a2++ = v11;
    v12 = *(unsigned __int8 **)(v9 + 8);
    v13 = *(_DWORD *)(v9 + 12);
    v14 = (unsigned int)v12 >= v13;
    if ( (unsigned int)v12 < v13 )
      ++v12;
    ++a1[1];
    if ( v14 )
    {
      v11 = sub_3782CC(v9);
      if ( v11 != -1 )
      {
        v12 = *(unsigned __int8 **)(v9 + 8);
        v13 = *(_DWORD *)(v9 + 12);
        goto LABEL_10;
      }
    }
    else
    {
      *(_DWORD *)(v9 + 8) = v12;
LABEL_10:
      if ( (unsigned int)v12 >= v13 )
LABEL_25:
        v11 = sub_3782E0(v9);
      else
        v11 = *v12;
    }
  }
  if ( v11 == -1 )
  {
LABEL_14:
    v8 = 2;
    goto LABEL_15;
  }
LABEL_22:
  v8 = 0;
LABEL_15:
  if ( a3 > 0 )
    *a2 = 0;
  if ( !a1[1] )
  {
    v8 |= 4u;
    goto LABEL_20;
  }
  if ( !v8 )
    return a1;
LABEL_20:
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v8 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  return a1;
}
