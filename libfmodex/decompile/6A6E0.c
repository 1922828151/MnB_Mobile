/*
 * func-name: sub_6A6E0
 * func-address: 0x6a6e0
 * export-type: decompile
 * callers: 0x6ab84
 * callees: 0x9f1e0, 0xaa180, 0xc15d8
 */

int __fastcall sub_6A6E0(int a1)
{
  int v2; // r0
  _DWORD *v3; // r5
  int v4; // r1
  int i; // r4
  _BYTE *v6; // r9
  int v7; // r3
  bool v8; // zf
  int v9; // t1
  bool v10; // zf
  int result; // r0

  v2 = sub_C15D8(a1 + 280, -1);
  v3 = (_DWORD *)v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(v2 + 8);
    if ( v4 > 0 )
    {
      for ( i = 0; v4 > i; ++i )
      {
        if ( *(_DWORD *)(v3[1] + 4 * i) )
        {
          v6 = *(_BYTE **)(*v3 + 4 * i);
          v7 = (unsigned __int8)*v6;
          v8 = v7 == 61;
          if ( v7 != 61 )
            v8 = v7 == 0;
          if ( !v8 )
          {
            do
            {
              v9 = (unsigned __int8)*++v6;
              v7 = v9;
              v10 = v9 == 61;
              if ( v9 != 61 )
                v10 = v7 == 0;
            }
            while ( !v10 );
          }
          if ( v7 == 61 )
          {
            *v6 = 0;
            sub_AA180(v6 + 1);
            result = sub_9F1E0(a1);
            if ( result )
              return result;
            v4 = v3[2];
          }
        }
      }
    }
  }
  return 0;
}
