/*
 * func-name: sub_C9DE4
 * func-address: 0xc9de4
 * export-type: decompile
 * callers: 0xc9eb8
 * callees: 0x12140, 0x12aa0
 */

int __fastcall sub_C9DE4(_BYTE *a1, char *s)
{
  size_t v4; // r5
  _BYTE *v5; // r3
  int v6; // r1
  bool v7; // zf
  int v8; // t1
  bool v9; // zf
  int v10; // r2
  _BYTE *v11; // r0
  int v12; // r1
  int v13; // r2
  bool v14; // zf
  int v15; // r0

  v4 = strlen(s);
  if ( a1 )
  {
LABEL_2:
    v5 = a1;
    while ( 1 )
    {
      v6 = (unsigned __int8)*v5;
      if ( !*v5 )
        break;
      v7 = v6 == 32;
      if ( v6 != 32 )
        v7 = v6 == 9;
      if ( !v7 )
        goto LABEL_15;
      do
      {
        v8 = (unsigned __int8)*++v5;
        v6 = v8;
        v9 = v8 == 32;
        if ( v8 != 32 )
          v9 = v6 == 9;
      }
      while ( v9 );
      v10 = v6;
      if ( v6 )
        v10 = 1;
      if ( v10 )
      {
LABEL_15:
        a1 = v5;
        if ( v6 == 9 )
        {
          v10 = 0;
        }
        else
        {
          v11 = v5;
          do
          {
            v13 = (int)(v11 + 1);
            v12 = (unsigned __int8)v11[1];
            v14 = v12 == 32;
            if ( v12 != 32 )
              v14 = v12 == 0;
            ++v11;
          }
          while ( !v14 && v12 != 9 );
          a1 = (_BYTE *)v13;
          v10 = v13 - (_DWORD)v5;
        }
      }
      else
      {
        a1 = v5;
      }
      if ( v4 != v10 )
        goto LABEL_2;
      v15 = memcmp(v5, s, v4);
      v5 = a1;
      if ( !v15 )
        return 1;
    }
  }
  return 0;
}
