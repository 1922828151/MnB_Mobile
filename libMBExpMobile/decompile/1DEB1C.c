/*
 * func-name: _ZN11rglMesh_lod6renderEP17rglRender_contextRK15rglMatrix_frame
 * func-address: 0x1deb1c
 * export-type: decompile
 * callers: none
 * callees: 0x1ddd80
 */

rglMesh *__fastcall rglMesh_lod::render(rglMesh *result, int a2, float *a3)
{
  rglMesh *v3; // r6
  rglMesh **v5; // r7
  unsigned int v7; // r1

  v3 = result;
  v5 = *(rglMesh ***)result;
  v7 = *((_DWORD *)result + 1);
  while ( (unsigned int)v5 < v7 )
  {
    result = *v5;
    if ( *v5 )
    {
      result = (rglMesh *)rglMesh::render(result, a2, a3);
      v7 = *((_DWORD *)v3 + 1);
    }
    ++v5;
  }
  return result;
}
