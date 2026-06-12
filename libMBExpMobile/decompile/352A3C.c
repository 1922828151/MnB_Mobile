/*
 * func-name: sub_352A3C
 * func-address: 0x352a3c
 * export-type: decompile
 * callers: 0x54fa8
 * callees: 0x51e2c
 */

void __fastcall sub_352A3C(int *a1)
{
  int v2; // r0
  int v3; // r4

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      do
      {
        v3 = *(_DWORD *)(v2 + 16);
        Unwind_DeleteException();
        v2 = v3;
      }
      while ( v3 );
    }
    free(a1);
  }
}
