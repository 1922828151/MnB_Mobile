/*
 * func-name: _ZN19rglStrategic_entity20render_simple_shadowEP17rglRender_contextbb
 * func-address: 0x20489c
 * export-type: decompile
 * callers: 0x203db8
 * callees: 0x512bc, 0x516b8, 0x51de4, 0xe43b4, 0x1d7d80, 0x1ddd80, 0x1f6840, 0x204cc8, 0x20539c, 0x20ddf0, 0x20df1c
 */

int __fastcall rglStrategic_entity::render_simple_shadow(rglMesh **this, rglRender_context *a2, int a3, int a4)
{
  __int64 v8; // d17
  int v9; // r0
  float v10; // s0
  int v11; // r1
  int v12; // r7
  rglMesh *v13; // r0
  rglMesh *v14; // r0
  float v16[16]; // [sp+8h] [bp-138h] BYREF
  float v17[16]; // [sp+48h] [bp-F8h] BYREF
  _BYTE v18[148]; // [sp+88h] [bp-B8h] BYREF

  if ( sqrtf(
         (float)((float)((float)(*((float *)this + 34) - *((float *)this + 160))
                       * (float)(*((float *)this + 34) - *((float *)this + 160)))
               + (float)((float)(*((float *)this + 35) - *((float *)this + 161))
                       * (float)(*((float *)this + 35) - *((float *)this + 161))))
       + (float)((float)(*((float *)this + 36) - *((float *)this + 162))
               * (float)(*((float *)this + 36) - *((float *)this + 162)))) > (float)(*((float *)this + 47) * 0.2) )
  {
    rglStrategic_entity::get_shadow_quads((rglStrategic_entity *)this);
    v8 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 80) = *((_QWORD *)this + 17);
    *((_QWORD *)this + 81) = v8;
  }
  if ( (float)((float)(rgl_cur_msec[(_DWORD)this[86]] - *((_QWORD *)this + 44)) / 100000.0) >= -0.0001 )
  {
    if ( a3 == 1 )
      rglStrategic_entity::build_shadow_mesh((rglStrategic_entity *)this, this + 70, 1);
    if ( a4 == 1 )
    {
      rglStrategic_entity::build_shadow_mesh((rglStrategic_entity *)this, this + 71, 0);
      v9 = dword_3E5FCC;
      if ( !dword_3E5FCC )
      {
        rglString::rglString((rglString *)v18, "shadow_default");
        dword_3E5FCC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v18);
        rglString::~rglString((rglString *)v18);
        v9 = dword_3E5FCC;
      }
      *((_DWORD *)this[71] + 77) = v9;
    }
  }
  if ( a3 == 1 )
  {
    if ( ((_BYTE)this[74] & 2) != 0
      && (float)((float)(rgl_cur_msec[(_DWORD)this[90]] - *((_QWORD *)this + 46)) / 100000.0) >= -0.0001 )
    {
      v10 = (float)(-1.0 / (float)(*((float *)this + 80) * 25.0))
          + (float)((float)((float)(((((unsigned int)&loc_269EC0
                                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
                                   & 0x7FFF)
                                  % 0x3DC9)
                          / -15817.0)
                  * 0.01);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((_QWORD *)this + 46) = rgl_cur_msec[(_DWORD)this[90]] - (int)(float)(v10 * 100000.0);
      rglStrategic_entity::build_shadow_texture((rglStrategic_entity *)this);
      v11 = (int)this[164];
      v12 = (int)this[70];
      if ( !v11 )
      {
        v11 = dword_3E5FCC;
        if ( !dword_3E5FCC )
        {
          rglString::rglString((rglString *)v18, "shadow_default");
          dword_3E5FCC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v18);
          rglString::~rglString((rglString *)v18);
          v11 = dword_3E5FCC;
        }
      }
      rglMesh::set_material(v12, v11);
    }
    v13 = this[70];
    v17[0] = 1.0;
    v17[1] = 0.0;
    v17[2] = 0.0;
    v17[4] = 0.0;
    v17[5] = 1.0;
    v17[6] = 0.0;
    v17[8] = 0.0;
    v17[9] = 0.0;
    v17[10] = 1.0;
    memset(&v17[12], 0, 12);
    rglMesh::render(v13, (int)a2, v17);
    this[94] = (rglMesh *)(&dword_0 + 1);
  }
  if ( a4 == 1 )
  {
    v14 = this[71];
    v16[0] = 1.0;
    v16[1] = 0.0;
    v16[2] = 0.0;
    v16[4] = 0.0;
    v16[5] = 1.0;
    v16[6] = 0.0;
    v16[8] = 0.0;
    v16[9] = 0.0;
    v16[10] = 1.0;
    memset(&v16[12], 0, 12);
    rglMesh::render(v14, (int)a2, v16);
  }
  return _stack_chk_guard;
}
