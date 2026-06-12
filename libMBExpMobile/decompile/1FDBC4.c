/*
 * func-name: _ZN19rglResource_manager26get_detailed_cylinder_meshEv
 * func-address: 0x1fdbc4
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xad160, 0x10d82c, 0x11e954, 0x11f068, 0x1f7274, 0x20ddf0, 0x20df1c
 */

int __fastcall rglResource_manager::get_detailed_cylinder_mesh(rglResource_manager *this)
{
  int result; // r0
  rglMesh *mesh; // r0
  float *v4; // r5
  float v5; // s0
  float v6; // s2
  float v7[4]; // [sp+0h] [bp-C8h] BYREF
  float v8[4]; // [sp+10h] [bp-B8h] BYREF
  _BYTE v9[148]; // [sp+20h] [bp-A8h] BYREF

  result = *((_DWORD *)this + 317);
  if ( !result )
  {
    rglString::rglString((rglString *)v9, "physics_cylinder_detailed");
    mesh = (rglMesh *)rglResource_manager::get_mesh(this, (const rglString *)v9);
    *((_DWORD *)this + 317) = rglMesh::create_copy(mesh);
    rglString::~rglString((rglString *)v9);
    rglMesh::recompute_bounding_box(*((rglMesh **)this + 317));
    v4 = (float *)*((_DWORD *)this + 317);
    v5 = (float)(v4[183] + v4[187]) * -0.5;
    v6 = (float)(v4[184] + v4[188]) * -0.5;
    v8[0] = (float)(v4[182] + v4[186]) * -0.5;
    v8[1] = v5;
    v8[2] = v6;
    rglMesh::translate_vertices((int)v4, v8);
    v7[0] = 2.0 / (float)(v4[186] - v4[182]);
    v7[1] = 2.0 / (float)(v4[187] - v4[183]);
    v7[2] = 1.0 / (float)(v4[188] - v4[184]);
    rglMesh::scale_vertices(*((_DWORD *)this + 317), v7, 0, 1.0);
    return *((_DWORD *)this + 317);
  }
  return result;
}
