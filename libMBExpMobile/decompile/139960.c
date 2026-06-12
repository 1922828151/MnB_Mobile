/*
 * func-name: _ZN11rglText_box14focus_obtainedEv
 * func-address: 0x139960
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglText_box::focus_obtained(rglText_box *this)
{
  __int64 v2; // r0
  int v3; // r6

  v2 = (unsigned int)dword_3E6194;
  if ( dword_3E6194 )
  {
    if ( (rglText_box *)dword_3E6194 != this )
    {
      (*(void (**)(void))(*(_DWORD *)dword_3E6194 + 180))();
      LODWORD(v2) = rgl_window_manager;
    }
    HIDWORD(v2) = dword_3E6194;
  }
  if ( (rglText_box *)HIDWORD(v2) != this )
  {
    LODWORD(v2) = 1;
    *((_BYTE *)this + 737) = 1;
    v3 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 180)]);
    *((_DWORD *)this + 182) = rgl_cur_msec[*((_DWORD *)this + 180)];
    *((_DWORD *)this + 183) = v3;
    dword_3E6194 = (int)this;
    byte_3EA91C = 1;
  }
  return v2;
}
