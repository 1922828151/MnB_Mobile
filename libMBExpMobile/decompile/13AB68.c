/*
 * func-name: _ZN21rglCombo_label_widget11set_value_iEi
 * func-address: 0x13ab68
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCombo_label_widget::set_value_i(int this, int a2)
{
  int v2; // r12
  int v3; // r3
  int v4; // r2
  int v5; // [sp+0h] [bp-10h] BYREF

  v2 = *(_DWORD *)(this + 692);
  v3 = *(_DWORD *)(this + 696);
  v4 = v2;
  if ( v3 > a2 )
  {
    if ( v2 > a2 )
      a2 = v3 - 1;
    v4 = a2;
  }
  if ( v4 < v3 && v4 >= v2 )
  {
    *(_DWORD *)(this + 688) = v4;
    return (*(int (__fastcall **)(int *))(**(_DWORD **)(this + 884) + 204))(&v5);
  }
  return this;
}
