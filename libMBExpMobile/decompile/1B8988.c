/*
 * func-name: _ZN20rglScrollable_widget21presentation_set_textERK9rglString
 * func-address: 0x1b8988
 * export-type: decompile
 * callers: 0x19992c, 0x292d90
 * callees: 0x516b8, 0x1b83d4
 */

int __fastcall rglScrollable_widget::presentation_set_text(rglScrollable_widget *this, const rglString *a2)
{
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v8; // [sp+0h] [bp-28h] BYREF
  _BYTE v9[4]; // [sp+8h] [bp-20h] BYREF
  float v10; // [sp+Ch] [bp-1Ch]
  char v11; // [sp+10h] [bp-18h] BYREF

  v4 = **(_DWORD **)(*((_DWORD *)this + 466) + 860);
  (*(void (__fastcall **)(char *, int, const rglString *))(*(_DWORD *)v4 + 204))(&v11, v4, a2);
  if ( sqrtf(
         (float)(*((float *)this + 469) * *((float *)this + 469))
       + (float)(*((float *)this + 470) * *((float *)this + 470))) > 0.0 )
  {
    v5 = **(_DWORD **)(*((_DWORD *)this + 466) + 860);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 120))(v5, (char *)this + 1876);
    (*(void (__fastcall **)(_BYTE *))(***(_DWORD ***)(*((_DWORD *)this + 466) + 860) + 188))(v9);
    v6 = **(_DWORD **)(*((_DWORD *)this + 466) + 860);
    (*(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v6 + 120))(v6, v9);
    *(float *)(**(_DWORD **)(*((_DWORD *)this + 466) + 860) + 652) = (float)(v10
                                                                           + (float)(*((float *)this + 165) * -0.63))
                                                                   + -0.001;
    (*(void (__fastcall **)(int *))(***(_DWORD ***)(*((_DWORD *)this + 466) + 860) + 188))(&v8);
  }
  return rglScrollable_widget::do_updates_for_size_change(this);
}
