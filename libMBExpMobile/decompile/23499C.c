/*
 * func-name: _ZN16Tableau_material15garbage_collectEv
 * func-address: 0x23499c
 * export-type: decompile
 * callers: 0x234670
 * callees: 0x1f6d60, 0x234a74
 */

int __fastcall Tableau_material::garbage_collect(Tableau_material *this)
{
  int result; // r0
  int *v3; // r5
  int v4; // r7
  int v5; // r4
  int v6; // r1
  int v8; // r1
  unsigned int v9; // r2
  int v10; // r1

  v3 = (int *)((char *)this + 340);
  result = *((_DWORD *)this + 85);
  v4 = ((v3[1] - result) >> 2) - 1;
  if ( v4 >= 0 )
  {
    v5 = 0;
    do
    {
      while ( 1 )
      {
        v6 = *(_DWORD *)(result + 4 * v5);
        if ( *(int *)(v6 + 364) <= 0 )
          break;
        if ( v5++ >= v4 )
          goto LABEL_8;
      }
      *(_DWORD *)(v6 + 356) = -1;
      *(_DWORD *)(*(_DWORD *)(*v3 + 4 * v5) + 360) = -1;
      rglResource_manager::return_render_target_material((int)rgl_rm, *(_DWORD *)(*v3 + 4 * v5));
      v8 = *(_DWORD *)(*v3 + 4 * v4--);
      *(_DWORD *)(*v3 + 4 * v5) = v8;
      result = *v3;
    }
    while ( v5 <= v4 );
  }
LABEL_8:
  v9 = (*((_DWORD *)this + 86) - result) >> 2;
  v10 = v4 + 1;
  if ( v9 < v4 + 1 )
    return std::vector<rglMaterial *>::_M_default_append(v3, v10 - v9);
  if ( v9 > v4 + 1 )
  {
    result += 4 * v10;
    *((_DWORD *)this + 86) = result;
  }
  return result;
}
