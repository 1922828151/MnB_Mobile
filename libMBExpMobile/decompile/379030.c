/*
 * func-name: sub_379030
 * func-address: 0x379030
 * export-type: decompile
 * callers: 0x379200
 * callees: 0x352ef4, 0x3782cc, 0x3782e0, 0x3785b8
 */

int *__fastcall sub_379030(int *a1, _DWORD *a2, int a3)
{
  int v6; // r3
  int v8; // r5
  char *v9; // r3
  char v10; // r1
  int v11; // r8
  _BYTE *v12; // r2
  unsigned int v13; // r12
  bool v14; // cf
  char v15; // [sp+4h] [bp-1Ch] BYREF

  a1[1] = 0;
  sub_3785B8(&v15, a1, 1);
  if ( v15 )
  {
    v8 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
    v9 = *(char **)(v8 + 8);
    if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 12) )
      goto LABEL_17;
LABEL_7:
    v10 = *v9;
    v11 = (unsigned __int8)*v9;
    while ( a3 != v11 )
    {
      v12 = (_BYTE *)a2[5];
      if ( (unsigned int)v12 >= a2[6] )
      {
        if ( (*(int (__fastcall **)(_DWORD *))(*a2 + 52))(a2) == -1 )
          break;
      }
      else
      {
        *v12 = v10;
        ++a2[5];
      }
      v9 = *(char **)(v8 + 8);
      v13 = *(_DWORD *)(v8 + 12);
      v14 = (unsigned int)v9 >= v13;
      if ( (unsigned int)v9 < v13 )
        ++v9;
      ++a1[1];
      if ( v14 )
      {
        if ( sub_3782CC(v8) == -1 )
          goto LABEL_18;
        v9 = *(char **)(v8 + 8);
        v13 = *(_DWORD *)(v8 + 12);
      }
      else
      {
        *(_DWORD *)(v8 + 8) = v9;
      }
      if ( v13 > (unsigned int)v9 )
        goto LABEL_7;
LABEL_17:
      v11 = sub_3782E0(v8);
      v10 = v11;
      if ( v11 == -1 )
      {
LABEL_18:
        v6 = 2;
        if ( a1[1] )
          goto LABEL_4;
        goto LABEL_3;
      }
    }
  }
  v6 = a1[1];
  if ( !v6 )
  {
LABEL_3:
    v6 |= 4u;
LABEL_4:
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v6 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  }
  return a1;
}
