/*
 * func-name: sub_6B65C
 * func-address: 0x6b65c
 * export-type: decompile
 * callers: 0x6bf1c, 0x6c218, 0x6c434
 * callees: 0x6b32c, 0xa483c, 0xa596c
 */

int __fastcall sub_6B65C(int a1, int a2, _DWORD *a3, int a4, int *a5)
{
  int result; // r0
  int v10; // r8
  int v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // r3
  int v15; // r0
  _BYTE v16[33]; // [sp+7h] [bp-21h] BYREF

  v16[0] = 0;
  result = sub_6B32C(a1, 0);
  if ( !result )
  {
    while ( 1 )
    {
      result = sub_A596C(*(_DWORD *)(a1 + 272), v16);
      if ( result )
        break;
      if ( v16[0] == 60 )
      {
        v10 = 0;
        while ( 1 )
        {
          result = sub_A596C(*(_DWORD *)(a1 + 272), v16);
          if ( result )
            break;
          v11 = v16[0];
          if ( v10 < *a3 )
            *(_BYTE *)(a2 + v10++) = v16[0];
          if ( v11 == 62 )
          {
            *a3 = v10 - 1;
            result = sub_6B32C(a1, 0);
            if ( !result )
            {
              v12 = 0;
              if ( a5 )
                v13 = *a5;
              else
                v13 = 0;
              while ( 1 )
              {
                result = sub_A596C(*(_DWORD *)(a1 + 272), v16);
                if ( result )
                  break;
                v14 = v16[0];
                if ( v12 < v13 )
                  *(_BYTE *)(a4 + v12++) = v16[0];
                if ( v14 == 60 )
                {
                  v15 = *(_DWORD *)(a1 + 272);
                  if ( a5 )
                    *a5 = v12 - 1;
                  result = sub_A596C(v15, v16);
                  if ( !result )
                  {
                    if ( v16[0] == 47 )
                    {
                      do
                        result = sub_A596C(*(_DWORD *)(a1 + 272), v16);
                      while ( !result && v16[0] != 62 );
                    }
                    else
                    {
                      return sub_A483C(*(_DWORD *)(a1 + 272), -2, 1);
                    }
                  }
                  return result;
                }
              }
            }
            return result;
          }
        }
        return result;
      }
    }
  }
  return result;
}
