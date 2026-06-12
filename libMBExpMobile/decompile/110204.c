/*
 * func-name: _ZN7Mission23add_agent_through_entryEi
 * func-address: 0x110204
 * export-type: decompile
 * callers: 0xe4b50
 * callees: 0xf3898, 0x110364
 */

int __fastcall Mission::add_agent_through_entry(Mission *this, int a2)
{
  int result; // r0
  int v5; // r2
  int v6; // r1
  int v7; // [sp+34h] [bp-3Ch] BYREF
  int v8; // [sp+38h] [bp-38h] BYREF
  int v9; // [sp+3Ch] [bp-34h] BYREF
  int v10; // [sp+40h] [bp-30h] BYREF
  int v11; // [sp+44h] [bp-2Ch] BYREF
  int v12; // [sp+48h] [bp-28h] BYREF

  Mission::get_entry_troop(this, a2, &v12, &v11, &v10, &v9, &v8, &v7);
  result = 0;
  if ( v10 >= 0 )
  {
    v5 = *(_DWORD *)(*(_DWORD *)(mission_templates + 472 * *((_DWORD *)this + 11508) + 436) + 132 * a2);
    v6 = Mission::add_agent((int)this, (int)this + 304 * v5 + 2744, v5, v10);
    result = 1;
    if ( v6 >= 0 )
      *(_DWORD *)(24240 * (v6 & 0xF)
                + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)v6 >> 2) & 0x3FFFFFFC))
                + 23688) = a2;
  }
  return result;
}
