/*
 * func-name: sub_3921D0
 * func-address: 0x3921d0
 * export-type: decompile
 * callers: 0x393054, 0x393504
 * callees: 0x391f94
 */

int __fastcall sub_3921D0(_DWORD *a1, int *a2, int a3)
{
  unsigned __int8 *v3; // r3
  int *v5; // r8
  int v7; // r12
  int *v8; // r9
  int v9; // r1
  int result; // r0
  unsigned __int8 *v11; // r2
  unsigned __int8 *v12; // r3
  bool v13; // zf
  int *v14; // r8
  int v15; // r3

  v3 = (unsigned __int8 *)a1[3];
  v5 = a2;
  v7 = *v3;
  v8 = a2;
  while ( 1 )
  {
    v11 = v3 + 1;
    v12 = v3 + 1;
    if ( v7 != 86 && v7 != 114 )
      break;
    a1[3] = v12;
    if ( v7 == 114 )
    {
      if ( a3 )
        v9 = 28;
      else
        v9 = 25;
      a1[12] += 9;
      goto LABEL_8;
    }
    if ( v7 == 86 )
    {
      if ( a3 )
        v9 = 29;
      else
        v9 = 26;
      a1[12] += 9;
      goto LABEL_8;
    }
LABEL_4:
    if ( a3 )
      v9 = 30;
    else
      v9 = 27;
    a1[12] += 6;
LABEL_8:
    result = sub_391F94(a1, v9, 0, 0);
    *v8 = result;
    v8 = (int *)(result + 4);
    if ( !result )
      return result;
    v3 = (unsigned __int8 *)a1[3];
    v7 = *v3;
  }
  if ( v7 == 75 )
  {
    a1[3] = v11;
    goto LABEL_4;
  }
  v13 = a3 == 0;
  if ( !a3 )
    v13 = v7 == 70;
  if ( v13 && v8 != v5 )
  {
    do
    {
      v14 = (int *)*v5;
      v15 = *v14;
      if ( *v14 == 26 )
      {
        *v14 = 29;
      }
      else if ( v15 == 27 )
      {
        *v14 = 30;
      }
      else if ( v15 == 25 )
      {
        *v14 = 28;
      }
      v5 = v14 + 1;
    }
    while ( v8 != v5 );
  }
  return (int)v8;
}
