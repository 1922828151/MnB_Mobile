/*
 * func-name: sub_2AF1C
 * func-address: 0x2af1c
 * export-type: decompile
 * callers: 0x36df4, 0x44910
 * callees: 0xaa2bc
 */

int __fastcall sub_2AF1C(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r6
  _DWORD *v8; // r7
  int v9; // r10
  _DWORD *v10; // r8
  int result; // r0
  int v12; // r3
  int v13; // r4
  bool v14; // zf
  int v15; // r12
  int v16; // r1
  int v17; // r2
  _DWORD *v18; // r3
  _DWORD *v19; // r6

  v4 = a3;
  if ( a3 < 0 )
  {
    if ( a2 )
    {
      v19 = (_DWORD *)*a1;
      if ( (_DWORD *)*a1 != a1 )
      {
        while ( 1 )
        {
          v10 = v19;
          if ( *((_BYTE *)v19 + 36) )
          {
            if ( !sub_AA2BC(v19[5], a2) )
              break;
          }
          v19 = (_DWORD *)*v19;
          if ( v19 == a1 )
            return 76;
        }
        goto LABEL_9;
      }
      return 76;
    }
    v18 = (_DWORD *)*a1;
    if ( (_DWORD *)*a1 == a1 )
      return 76;
    v10 = (_DWORD *)*a1;
    while ( !*((_BYTE *)v18 + 36) )
    {
      v18 = (_DWORD *)*v18;
      v10 = v18;
      if ( v18 == a1 )
        return 76;
    }
  }
  else
  {
    if ( a2 )
    {
      v8 = (_DWORD *)*a1;
      if ( (_DWORD *)*a1 != a1 )
      {
        v9 = 0;
        while ( 1 )
        {
          v10 = v8;
          if ( !sub_AA2BC(v8[5], a2) )
          {
            v14 = v9++ == v4;
            if ( v14 )
              break;
          }
          v8 = (_DWORD *)*v8;
          if ( v8 == a1 )
            return 76;
        }
        goto LABEL_9;
      }
      return 76;
    }
    v10 = (_DWORD *)*a1;
    if ( a1 == (_DWORD *)*a1 )
      return 76;
    if ( a3 )
    {
      do
      {
        v10 = (_DWORD *)*v10;
        if ( a1 == v10 )
          return 76;
      }
      while ( --v4 );
    }
    if ( !v10 )
      return 76;
  }
LABEL_9:
  result = *((unsigned __int8 *)v10 + 36);
  v12 = v10[8];
  v13 = v10[3];
  v14 = result == 0;
  v15 = v10[4];
  v16 = v10[5];
  v17 = v10[6];
  a4[5] = result;
  if ( result )
    result = 0;
  *a4 = v13;
  a4[1] = v15;
  a4[2] = v16;
  a4[3] = v17;
  a4[4] = v12;
  if ( !v14 )
    *((_BYTE *)v10 + 36) = result;
  return result;
}
