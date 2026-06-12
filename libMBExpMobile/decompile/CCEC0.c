/*
 * func-name: _ZN17Fading_out_entity10set_entityEP19rglStrategic_entityb
 * func-address: 0xccec0
 * export-type: decompile
 * callers: 0x9e7ec, 0xf1918, 0xf1e18, 0x1555e0
 * callees: none
 */

int __fastcall Fading_out_entity::set_entity(int a1, _DWORD *a2, int a3)
{
  *(_DWORD *)(a1 + 16) = a2;
  if ( a3 == 1 )
  {
    a2[4] = 0;
    a2 = *(_DWORD **)(a1 + 16);
  }
  return (*(int (__fastcall **)(_DWORD *, _DWORD))(*a2 + 84))(a2, 0);
}
