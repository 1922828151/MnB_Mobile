/*
 * func-name: _ZN11rglSkeleton11deform_meshEP7rglMeshb
 * func-address: 0x20a3d4
 * export-type: decompile
 * callers: 0x9f26c, 0x1d85f0
 * callees: 0x20a438
 */

int __fastcall rglSkeleton::deform_mesh(rglSkeleton *this, rglMesh *a2, rglMesh *a3)
{
  int result; // r0

  rglSkeleton::deform_mesh_Imp(this, a2, a3);
  if ( a3 || *(int *)(*(_DWORD *)(*((_DWORD *)a2 + 77) + 332) + 160) < 0 )
  {
    result = *((_DWORD *)a2 + 130);
    if ( !result )
      return result;
    result = 0;
    *((_DWORD *)a2 + 130) = 0;
  }
  else
  {
    result = *((_DWORD *)a2 + 130);
    if ( result == 1 )
      return result;
    *((_DWORD *)a2 + 130) = 1;
    result = 0;
  }
  *((_BYTE *)a2 + 781) = 0;
  return result;
}
