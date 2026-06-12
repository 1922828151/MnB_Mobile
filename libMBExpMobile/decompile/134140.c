/*
 * func-name: _ZN14rglWidget_base12set_raw_meshE19rglWidget_mesh_kindP7rglMesh
 * func-address: 0x134140
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::set_raw_mesh(int a1, int a2, int a3)
{
  int v3; // r5
  int result; // r0
  _DWORD *v6; // r5
  int v7; // t1

  v3 = a1 + 4 * a2;
  v7 = *(_DWORD *)(v3 + 448);
  v6 = (_DWORD *)(v3 + 448);
  result = v7;
  if ( v7 )
    result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  *v6 = a3;
  return result;
}
