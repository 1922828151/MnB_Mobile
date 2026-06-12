/*
 * func-name: sub_B8C64
 * func-address: 0xb8c64
 * export-type: decompile
 * callers: 0x4d984, 0xb8dac
 * callees: 0xb720c, 0xb7ba0
 */

int __fastcall sub_B8C64(int a1, _DWORD **a2)
{
  while ( 2 )
  {
    switch ( **a2 )
    {
      case 0:
        if ( sub_B720C(a1, (int)a2) )
          continue;
        return 0;
      case 1:
        if ( sub_B7BA0(a1, (int)a2) )
          continue;
        return 0;
      case 2:
      case 3:
      case 4:
      case 7:
        return 1;
      default:
        return 0;
    }
  }
}
