/*
 * func-name: _ZN20rglScrollable_widget14update_slidersEv
 * func-address: 0x1b85dc
 * export-type: decompile
 * callers: 0x1b83d4, 0x2185dc, 0x218960, 0x2194d0, 0x26c880, 0x2816d0, 0x28dd90, 0x292d90, 0x2a83c0, 0x2a9690, 0x2af904, 0x2b2a90, 0x2b54ac, 0x2f6e40, 0x2f931c, 0x2fad9c
 * callees: none
 */

int __fastcall rglScrollable_widget::update_sliders(rglScrollable_widget *this)
{
  int v2; // r0
  float v3; // s16
  int v4; // r0
  float v5; // s16
  _DWORD *v6; // r4
  int v7; // r0

  *((_DWORD *)this + 464) = 0;
  v2 = *((_DWORD *)this + 462);
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 220))(v2);
    v3 = *(float *)(*((_DWORD *)this + 466) + 428) - *(float *)(*((_DWORD *)this + 466) + 436);
    if ( v3 > *((float *)this + 107) && v3 > 0.0000001 )
    {
      *((_DWORD *)this + 464) = 1;
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 462) + 224))(*((_DWORD *)this + 462));
      if ( *((_DWORD *)this + 464) )
        (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 462) + 244))(
          *((_DWORD *)this + 462),
          *((float *)this + 107) / v3);
    }
  }
  *((_DWORD *)this + 465) = 0;
  v4 = *((_DWORD *)this + 463);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 220))(v4);
    v5 = *(float *)(*((_DWORD *)this + 466) + 432) - *(float *)(*((_DWORD *)this + 466) + 440);
    if ( v5 > *((float *)this + 108) && v5 > 0.0000001 )
    {
      *((_DWORD *)this + 465) = 1;
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 463) + 224))(*((_DWORD *)this + 463));
      if ( *((_DWORD *)this + 465) )
        (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 463) + 244))(
          *((_DWORD *)this + 463),
          *((float *)this + 108) / v5);
    }
  }
  v6 = (_DWORD *)*((_DWORD *)this + 466);
  v6[105] = 0;
  v6[106] = 0;
  v7 = v6[170];
  if ( v7 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v7 + 112))(v7, v6);
  }
  else
  {
    v6[103] = 0;
    v6[104] = 0;
  }
  return (*(int (__fastcall **)(_DWORD *))(*v6 + 116))(v6);
}
