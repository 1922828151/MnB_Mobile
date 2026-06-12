/*
 * func-name: sub_952C0
 * func-address: 0x952c0
 * export-type: decompile
 * callers: 0x8eff8, 0x952c0
 * callees: 0x952c0
 */

int __fastcall sub_952C0(int a1, int a2)
{
  _DWORD *v3; // r4
  _DWORD *v4; // r5

  *(_DWORD *)(a1 + 272) = a2;
  v4 = (_DWORD *)(a1 + 44);
  v3 = *(_DWORD **)(a1 + 44);
  if ( v3 != (_DWORD *)(a1 + 44) )
  {
    do
    {
      sub_952C0(*(_DWORD *)(v3[2] + 112), a2);
      v3 = (_DWORD *)*v3;
    }
    while ( v3 != v4 );
  }
  return 0;
}
