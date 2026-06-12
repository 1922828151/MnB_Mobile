/*
 * func-name: _ZN5Agent19clear_special_classEv
 * func-address: 0xa6d80
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::clear_special_class(int this)
{
  int v1; // lr
  unsigned int v2; // r2
  int v3; // r1

  v1 = *(_DWORD *)(this + 1096);
  if ( v1 >= 0 )
  {
    v2 = *(_DWORD *)(this + 1092);
    if ( off_7B8FDC )
    {
      if ( v2 > 0xFA )
        v2 = 250;
    }
    else if ( v2 > 7 )
    {
      v2 = 7;
    }
    v3 = *(_DWORD *)(cur_mission + 16 * v2 + 41620) + 4280 * v1;
    --*(_DWORD *)(v3 + 148);
  }
  *(_DWORD *)(this + 1096) = -1;
  return this;
}
