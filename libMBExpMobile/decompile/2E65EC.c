/*
 * func-name: _ZN21rglProgressbar_widget13update_handleEv
 * func-address: 0x2e65ec
 * export-type: decompile
 * callers: none
 * callees: 0xad160, 0x11e954
 */

rglMesh *__fastcall rglProgressbar_widget::update_handle(rglProgressbar_widget *this)
{
  rglMesh *result; // r0
  int copy; // r0
  __int64 v4; // d17
  float v5; // r3
  int v6; // r0
  _QWORD v7[4]; // [sp+0h] [bp-20h] BYREF

  result = (rglMesh *)*((_DWORD *)this + 116);
  if ( result )
  {
    if ( !*((_BYTE *)this + 728) )
      return result;
    (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)result + 4))(result);
  }
  result = (rglMesh *)*((_DWORD *)this + 181);
  if ( result )
  {
    copy = rglMesh::create_copy(result);
    *((_DWORD *)this + 116) = copy;
    v4 = *(_QWORD *)((char *)this + 740);
    v7[0] = *(_QWORD *)((char *)this + 732);
    v7[1] = v4;
    v5 = *((float *)this + 175);
    *((float *)v7 + *((_DWORD *)this + 179)) = v5 * *((float *)v7 + *((_DWORD *)this + 179));
    rglMesh::scale_vertices(copy, (float *)v7, 1, v5);
    v6 = *((_DWORD *)this + 116);
    if ( *(_DWORD *)(v6 + 520) != 1 )
    {
      *(_DWORD *)(v6 + 520) = 1;
      *(_BYTE *)(v6 + 781) = 0;
    }
    result = 0;
    *((_BYTE *)this + 728) = 0;
  }
  return result;
}
