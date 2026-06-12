/*
 * func-name: _ZN5Agent17set_special_classERKi
 * func-address: 0x7b7a4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Agent::set_special_class(int this, int *a2)
{
  unsigned int v2; // r2
  int v3; // r4
  int v4; // r3
  int v5; // r1
  int v6; // r2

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
  v3 = *(_DWORD *)(this + 1096);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)(cur_mission + 16 * v2 + 41620) + 4280 * v3;
    --*(_DWORD *)(v4 + 148);
  }
  v5 = *a2;
  *(_DWORD *)(this + 1096) = v5;
  v6 = *(_DWORD *)(cur_mission + 16 * v2 + 41620) + 4280 * v5;
  ++*(_DWORD *)(v6 + 148);
  *(_QWORD *)(this + 1112) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(this + 1104)] + 1500000LL;
  return this;
}
