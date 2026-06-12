/*
 * func-name: _ZN19rglResource_manager21update_meshes_orderedEv
 * func-address: 0x1fe61c
 * export-type: decompile
 * callers: 0x1fde6c, 0x2486b8
 * callees: 0x1149e4, 0x1fe8f4, 0x1feb20, 0x20e020
 */

int __fastcall rglResource_manager::update_meshes_ordered(char **this)
{
  _DWORD *v2; // r11
  char *v3; // r6
  char *v4; // r7
  char *v5; // r0
  int v6; // r0
  int v7; // r4
  int v8; // r8
  int v9; // r10
  int v10; // r7
  int v11; // r6
  int v12; // r5
  char **v13; // r0
  int v14; // r1
  int result; // r0

  v2 = this + 12;
  std::vector<rglMesh *>::operator=((int)(this + 12), this + 9);
  v3 = this[12];
  v4 = this[13];
  if ( v3 == v4 )
  {
    v5 = this[12];
  }
  else
  {
    std::__introsort_loop<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,int,bool (*)(rglMesh const*,rglMesh const*)>(
      this[12],
      this[13],
      2 * (31 - __clz((v4 - v3) >> 2)),
      rgl_compare_meshes_to_abc);
    std::__final_insertion_sort<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
      v3,
      v4,
      rgl_compare_meshes_to_abc);
    v3 = this[12];
    v5 = this[13];
  }
  v6 = v5 - v3;
  v7 = 0;
  v8 = (v6 >> 2) - 2;
  v9 = (v6 >> 2) - 1;
  do
  {
    v10 = v9;
    v11 = 0;
    if ( v8 >= 1 )
    {
      do
      {
        v12 = v10 + v11;
        if ( *(unsigned __int8 *)rglString::operator[](*(_DWORD *)(*v2 + 4 * ((v10 + v11) >> 1)) + 4) < v7 )
          v11 = v12 >> 1;
        else
          v10 = v12 >> 1;
      }
      while ( v11 < v10 - 1 );
    }
    v13 = &this[v7++];
    v14 = v11 + 1;
    if ( v11 <= 0 )
      v14 = 0;
    v13[15] = (char *)v14;
  }
  while ( v7 != 256 );
  result = 1;
  *((_BYTE *)this + 1084) = 1;
  return result;
}
