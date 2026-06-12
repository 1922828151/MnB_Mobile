/*
 * func-name: sub_27874
 * func-address: 0x27874
 * export-type: decompile
 * callers: 0x278b0
 * callees: 0x28a0c
 */

int __fastcall sub_27874(int a1)
{
  int v1; // r3
  int v2; // r4

  v1 = *(_DWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 352) = 0;
  if ( v1 )
  {
    do
    {
      v2 = *(_DWORD *)(v1 + 260);
      *(_DWORD *)(v1 + 260) = 0;
      *(_BYTE *)(v1 + 264) = 0;
      sub_28A0C(v1);
      v1 = v2;
    }
    while ( v2 );
  }
  return 0;
}
