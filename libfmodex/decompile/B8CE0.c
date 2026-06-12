/*
 * func-name: sub_B8CE0
 * func-address: 0xb8ce0
 * export-type: decompile
 * callers: 0x4d7f0, 0xb8dac
 * callees: 0xb55c0, 0xb5af8, 0xb720c, 0xb7ba0
 */

bool __fastcall sub_B8CE0(int a1, _DWORD *a2)
{
  int v5; // [sp+4h] [bp-14h] BYREF

  while ( 2 )
  {
    switch ( *(_DWORD *)*a2 )
    {
      case 0:
        if ( sub_B720C(a1, (int)a2) )
          continue;
        return 0;
      case 1:
        return sub_B7BA0(a1, (int)a2) != 0;
      case 2:
        if ( sub_B55C0(a1, (int)a2) )
          continue;
        return 1;
      case 3:
        if ( !sub_B5AF8(a1, a2, &v5, 1) )
          return 0;
        if ( !v5 )
          continue;
        return 1;
      case 4:
      case 7:
        return 1;
      default:
        return 0;
    }
  }
}
