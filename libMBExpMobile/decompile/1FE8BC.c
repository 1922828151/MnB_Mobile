/*
 * func-name: _Z25rgl_compare_meshes_to_abcPK7rglMeshS1_
 * func-address: 0x1fe8bc
 * export-type: decompile
 * callers: 0x1fe61c
 * callees: 0x51e20, 0x20dff4
 */

unsigned int __fastcall rgl_compare_meshes_to_abc(const rglMesh *a1, const rglMesh *a2)
{
  const char *v3; // r5
  const char *v4; // r0

  v3 = (const char *)rglString::char_p((const rglMesh *)((char *)a1 + 4));
  v4 = (const char *)rglString::char_p((const rglMesh *)((char *)a2 + 4));
  return (unsigned int)strcmp(v3, v4) >> 31;
}
