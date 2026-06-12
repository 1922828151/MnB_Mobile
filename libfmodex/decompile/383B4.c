/*
 * func-name: sub_383B4
 * func-address: 0x383b4
 * export-type: decompile
 * callers: 0x32e64, 0x34704
 * callees: 0x9ee08, 0xa9238
 */

int __fastcall sub_383B4(_DWORD *a1, int a2)
{
  _DWORD *v4; // r3
  _DWORD *v5; // r4
  int v6; // r3
  int v7; // r0
  int v8; // r4
  int v9; // r7
  _DWORD *v10; // r3
  int v11; // r3
  int result; // r0
  int v13; // r3
  int v14; // r2
  int v15; // r4
  int v16; // r2
  int v17; // r3

  sub_A9238(a2, 0, 512, 328);
  if ( a1[8] )
    sub_A9238(a2, 0, 2, 256);
  v4 = (_DWORD *)a1[65];
  if ( v4 )
  {
    v5 = (_DWORD *)*v4;
    if ( *v4 != a1[66] )
    {
      do
      {
        v6 = 292;
        v7 = a2;
        if ( !v5[4] )
        {
          v6 = 36;
          v7 = a2;
        }
        sub_A9238(v7, 0, 0x200000, v6);
        v5 = (_DWORD *)*v5;
      }
      while ( (_DWORD *)a1[66] != v5 );
    }
    sub_A9238(a2, 0, 0x200000, 72);
  }
  if ( !(*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
  {
    v8 = a1[16];
    goto LABEL_23;
  }
  v9 = a1[16];
  if ( v9 )
  {
    v10 = (_DWORD *)a1[37];
    if ( v10 )
    {
      if ( a1 != v10 )
      {
        v8 = v10[16];
        if ( v9 == v8 )
        {
LABEL_23:
          if ( v8 )
          {
            v13 = a1[37];
            if ( !v13 || *(_DWORD *)(v13 + 64) != v8 )
            {
              if ( a2 )
              {
                if ( !*(_BYTE *)(v8 + 60) )
                {
                  result = sub_9EE08(v8, a2);
                  if ( result )
                    return result;
                  *(_BYTE *)(v8 + 60) = 1;
                }
              }
              else
              {
                result = sub_9EE08(v8, 0);
                if ( result )
                  return result;
                *(_BYTE *)(v8 + 60) = 0;
              }
            }
          }
          goto LABEL_17;
        }
      }
    }
    if ( a2 )
    {
      if ( !*(_BYTE *)(v9 + 60) )
      {
        result = sub_9EE08(a1[16], a2);
        if ( result )
          return result;
        *(_BYTE *)(v9 + 60) = 1;
      }
    }
    else
    {
      result = sub_9EE08(a1[16], 0);
      if ( result )
        return result;
      *(_BYTE *)(v9 + 60) = 0;
    }
  }
LABEL_17:
  v11 = a1[35];
  if ( v11 )
  {
    v14 = a1[33];
    if ( v14 )
    {
      if ( a1[36] && v11 > 0 )
      {
        v15 = 0;
        while ( 1 )
        {
          v16 = *(_DWORD *)(v14 + 4 * v15++);
          if ( v16 && v16 != a1[34] )
          {
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v16 + 4))(v16, a2);
            v11 = a1[35];
          }
          if ( v11 <= v15 )
            break;
          v14 = a1[33];
        }
      }
      sub_A9238(a2, 0, 512, 4 * v11);
      v17 = a1[34];
      if ( v17 )
        (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v17 + 4))(a1[34], a2);
    }
  }
  if ( a1[68] )
    sub_A9238(a2, 0, 512, 4);
  result = a1[39];
  if ( result )
  {
    sub_A9238(a2, 0, 512, 8 * a1[40]);
    return 0;
  }
  return result;
}
