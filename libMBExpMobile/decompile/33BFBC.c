/*
 * func-name: curl_multi_setopt
 * func-address: 0x33bfbc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall curl_multi_setopt(int a1, unsigned int a2, int a3)
{
  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  if ( a2 == 10002 )
  {
    *(_DWORD *)(a1 + 80) = a3;
    return 0;
  }
  else if ( a2 > 0x2712 )
  {
    switch ( a2 )
    {
      case 0x4E21u:
        *(_DWORD *)(a1 + 76) = a3;
        return 0;
      case 0x4E24u:
        *(_DWORD *)(a1 + 112) = a3;
        return 0;
      case 0x2715u:
        *(_DWORD *)(a1 + 116) = a3;
        return 0;
      default:
        return 6;
    }
  }
  else if ( a2 == 3 )
  {
    *(_BYTE *)(a1 + 96) = a3 != 0;
    return 0;
  }
  else
  {
    if ( a2 != 6 )
      return 6;
    *(_DWORD *)(a1 + 104) = a3;
    return 0;
  }
}
