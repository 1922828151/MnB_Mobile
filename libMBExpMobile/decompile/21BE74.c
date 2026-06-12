/*
 * func-name: _ZN17rglWindow_manager20refresh_overlay_meshEv
 * func-address: 0x21be74
 * export-type: decompile
 * callers: 0x213f84
 * callees: 0xacce0, 0x213f84, 0x352b90
 */

int __fastcall rglWindow_manager::refresh_overlay_mesh(rglWindow_manager *this)
{
  int v2; // r6
  _DWORD *v3; // r7
  rglMesh *v4; // r5
  int v5; // r0
  int v6; // r0
  int result; // r0
  int v8; // r4
  char *v9; // r7
  const rglString *v10; // r5

  v3 = (_DWORD *)((char *)this + 15840);
  v2 = *((_DWORD *)this + 3960);
  v4 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v4);
  v5 = rgl_cur_msec[*(v3 - 3262)];
  *(v3 - 3259) = HIDWORD(rgl_cur_msec[*(v3 - 3262)]);
  *(v3 - 3260) = v5;
  v6 = *(v3 - 3263);
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  if ( !v4 )
  {
    *((_DWORD *)this + 4567) = -1;
    *((_DWORD *)this + 4568) = -15724528;
  }
  result = 0;
  *v3 = 0;
  *((_DWORD *)this + 697) = v4;
  *((_DWORD *)this + 4576) = 0;
  if ( v2 >= 1 )
  {
    v8 = -15120;
    v9 = (char *)this + 15200;
    v10 = (rglWindow_manager *)((char *)this + 3600);
    do
    {
      result = rglWindow_manager::add_overlay_mesh_line(
                 this,
                 v10,
                 *(float *)v9,
                 *((_DWORD *)v9 + 80),
                 *((unsigned __int8 *)this - v8--));
      v9 += 4;
      v10 = (const rglString *)((char *)v10 + 144);
      --v2;
    }
    while ( v2 );
  }
  return result;
}
