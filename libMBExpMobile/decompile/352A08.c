/*
 * func-name: sub_352A08
 * func-address: 0x352a08
 * export-type: decompile
 * callers: 0x54fa8
 * callees: 0x51898
 */

int __fastcall sub_352A08(int a1)
{
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 4) )
      pthread_key_delete(*(_DWORD *)a1);
    *(_BYTE *)(a1 + 4) = 0;
  }
  return a1;
}
