/*
 * func-name: _ZN5Agent19check_for_sprintingEv
 * func-address: 0x7baf0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::check_for_sprinting(int this)
{
  if ( !*(_DWORD *)(this + 40)
    && *(int *)(this + 23632) >= 1
    && *(int *)(this + 272) < 0
    && *(_DWORD *)(this + 880) == -1
    && (unsigned int)(*(_DWORD *)(this + 832) - 3) >= 4
    && (*(_BYTE *)(this + 24229) & 1) == 0 )
  {
    *(_BYTE *)(this + 709) = 1;
    if ( !*(_BYTE *)(this + 708) )
      *(_QWORD *)(this + 736) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(this + 728)] + 200000LL;
  }
  return this;
}
