/*
 * func-name: _ZN14Mission_object16prune_after_secsERKf
 * func-address: 0x1221e8
 * export-type: decompile
 * callers: 0x843a8, 0x1555e0
 * callees: none
 */

int __fastcall Mission_object::prune_after_secs(int this, const float *a2)
{
  *(_BYTE *)(this + 624) = 1;
  *(_QWORD *)(this + 640) = rgl_cur_msec[*(_DWORD *)(this + 632)] - (int)(float)(*a2 * -100000.0);
  return this;
}
