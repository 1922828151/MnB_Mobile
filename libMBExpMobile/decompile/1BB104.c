/*
 * func-name: _ZN21rglFill_slider_widget13update_handleEv
 * func-address: 0x1bb104
 * export-type: decompile
 * callers: none
 * callees: 0xad160, 0x11e954
 */

int __fastcall rglFill_slider_widget::update_handle(rglFill_slider_widget *this)
{
  int result; // r0
  rglMesh *v3; // r0
  int copy; // r0
  __int64 v5; // d17
  _QWORD v6[3]; // [sp+0h] [bp-18h] BYREF

  result = *((_DWORD *)this + 115);
  if ( result )
  {
    if ( *((float *)this + 186) == *((float *)this + 175) )
      return result;
    (*(void (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  }
  v3 = (rglMesh *)*((_DWORD *)this + 184);
  if ( v3 )
  {
    copy = rglMesh::create_copy(v3);
    *((_DWORD *)this + 115) = copy;
    v5 = *(_QWORD *)((char *)this + 756);
    v6[0] = *(_QWORD *)((char *)this + 748);
    v6[1] = v5;
    *((float *)v6 + *((_DWORD *)this + 179)) = *((float *)v6 + *((_DWORD *)this + 179))
                                             * (float)((float)((float)(1.0 / *((float *)this + 107))
                                                             * *((float *)this + 180))
                                                     + (float)((float)((float)(*((float *)this + 175)
                                                                             - *((float *)this + 176))
                                                                     / (float)(*((float *)this + 177)
                                                                             - *((float *)this + 176)))
                                                             * (float)((float)((float)((float)(1.0
                                                                                             / *((float *)this + 107))
                                                                                     * -2.0)
                                                                             * *((float *)this + 180))
                                                                     + 1.0)));
    rglMesh::scale_vertices(copy, (float *)v6, 0, 1.0);
    *(_DWORD *)(*((_DWORD *)this + 115) + 324) = *(_DWORD *)(*((_DWORD *)this + 115) + 324) & 0xFFFFFF
                                               | *((_DWORD *)this + 191);
    *((float *)this + 180) = (float)((float)(*((float *)this + 187) * 0.008) * 0.642) * 4.0;
  }
  result = *((_DWORD *)this + 175);
  *((_DWORD *)this + 186) = result;
  return result;
}
