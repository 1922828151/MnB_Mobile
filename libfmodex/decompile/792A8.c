/*
 * func-name: sub_792A8
 * func-address: 0x792a8
 * export-type: decompile
 * callers: 0x3b440
 * callees: 0xa9238
 */

int __fastcall sub_792A8(int a1, int a2)
{
  int v4; // r1
  int i; // r6
  _DWORD *v6; // r3
  int result; // r0

  if ( *(_DWORD *)(a1 + 12) )
  {
    sub_A9238(a2, 0, 0x8000, 4 * *(_DWORD *)(a1 + 8));
    v4 = *(_DWORD *)(a1 + 8);
    if ( v4 > 0 )
    {
      for ( i = 0; i < v4; ++i )
      {
        v6 = *(_DWORD **)(*(_DWORD *)(a1 + 12) + 4 * i);
        if ( v6 )
        {
          switch ( v6[56] )
          {
            case 1:
            case 2:
            case 6:
            case 8:
              result = (*(int (__fastcall **)(_DWORD, int))(*v6 + 8))(*(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * i), a2);
              if ( result )
                return result;
              v4 = *(_DWORD *)(a1 + 8);
              break;
            default:
              continue;
          }
        }
      }
    }
  }
  return 0;
}
