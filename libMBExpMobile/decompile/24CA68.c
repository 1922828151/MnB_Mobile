/*
 * func-name: _ZN19Mission_object_kind4readER12rglIO_Stream
 * func-address: 0x24ca68
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x516b8, 0x517fc, 0xce0cc, 0x101d0c, 0x1f75d4, 0x1f8764, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e2d8
 */

int __fastcall Mission_object_kind::read(Mission_object_kind *this, rglIO_Stream *a2)
{
  float *meta_mesh_copy; // r0
  float v5; // s22
  float v6; // s26
  float v7; // s20
  float v8; // s24
  float v9; // s16
  float v10; // s18
  float v11; // s0
  float v12; // s4
  float v13; // s2
  rglBody *body; // r0
  int entity_body_instance; // r0
  void (__fastcall *v16)(int, _DWORD *); // r2
  float *v17; // r0
  float v18; // s28
  float v19; // s17
  float v20; // s30
  float *v21; // r0
  float v22; // s4
  float v23; // s0
  float v24; // s2
  float v25; // s4
  float v26; // s8
  float v27; // s0
  float v28; // s4
  float v29; // s2
  char *v30; // r0
  int v31; // r7
  int v32; // r0
  int v33; // r2
  int v34; // r2
  int v35; // r3
  _DWORD v37[16]; // [sp+0h] [bp-3C0h] BYREF
  _BYTE v38[12]; // [sp+40h] [bp-380h] BYREF
  int v39; // [sp+4Ch] [bp-374h]
  _BYTE v40[12]; // [sp+D0h] [bp-2F0h] BYREF
  int v41; // [sp+DCh] [bp-2E4h]
  char s[512]; // [sp+164h] [bp-25Ch] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Mission_object_kind *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 72))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 152);
  if ( !*((_DWORD *)this + 38) )
    *((_DWORD *)this + 38) = 100;
  rglString::rglString((rglString *)v40);
  rglString::rglString((rglString *)v38);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v40);
  if ( v41 >= 2 && rglString::operator!=((int)v40, "none") == 1 )
  {
    meta_mesh_copy = (float *)rglResource_manager::create_meta_mesh_copy(
                                (rglResource_manager *)rgl_rm,
                                (const rglString *)v40,
                                1);
    *((_DWORD *)this + 49) = meta_mesh_copy;
    v5 = meta_mesh_copy[1];
    v6 = meta_mesh_copy[5];
    v7 = *meta_mesh_copy;
    v8 = meta_mesh_copy[4];
    v9 = meta_mesh_copy[2];
    v10 = meta_mesh_copy[6];
    v11 = (float)(v5 + v6) * 0.5;
    v12 = (float)(*meta_mesh_copy + v8) * 0.5;
    v13 = (float)(v9 + v10) * 0.5;
    *((float *)this + 52) = v12;
    *((float *)this + 53) = v11;
    *((float *)this + 54) = v13;
    *((float *)this + 56) = sqrtf(
                              (float)((float)((float)(v8 - v12) * (float)(v8 - v12))
                                    + (float)((float)(v6 - v11) * (float)(v6 - v11)))
                            + (float)((float)(v10 - v13) * (float)(v10 - v13)));
  }
  else
  {
    v10 = -10000.0;
    v9 = 10000.0;
    v6 = -10000.0;
    v5 = 10000.0;
    v7 = 10000.0;
    v8 = -10000.0;
  }
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v38);
  if ( v39 >= 2 )
  {
    body = (rglBody *)rglResource_manager::get_body((rglResource_manager *)rgl_rm, (const rglString *)v38);
    *((_DWORD *)this + 50) = body;
    if ( body )
    {
      entity_body_instance = rglBody::create_entity_body_instance(body);
      *((_DWORD *)this + 51) = entity_body_instance;
      v16 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)entity_body_instance + 36);
      v37[0] = 1065353216;
      v37[1] = 0;
      v37[2] = 0;
      v37[4] = 0;
      v37[5] = 1065353216;
      v37[6] = 0;
      v37[8] = 0;
      v37[9] = 0;
      v37[10] = 1065353216;
      memset(&v37[12], 0, 12);
      v16(entity_body_instance, v37);
      v17 = (float *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 51) + 48))(*((_DWORD *)this + 51));
      v18 = *v17;
      v19 = v17[1];
      v20 = v17[2];
      v21 = (float *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 51) + 44))(*((_DWORD *)this + 51));
      v22 = v21[1];
      v23 = *v21;
      v24 = v21[2];
      if ( v6 > v19 )
        v19 = v6;
      if ( v5 < v22 )
        v22 = v5;
      v25 = v19 + v22;
      if ( v8 > v18 )
        v18 = v8;
      if ( v7 < v23 )
        v23 = v7;
      v26 = v18 + v23;
      v27 = v25 * 0.5;
      v28 = v26 * 0.5;
      if ( v10 > v20 )
        v20 = v10;
      *((float *)this + 52) = v28;
      *((float *)this + 53) = v27;
      if ( v9 < v24 )
        v24 = v9;
      v29 = (float)(v20 + v24) * 0.5;
      *((float *)this + 54) = v29;
      *((float *)this + 56) = sqrtf(
                                (float)((float)((float)(v18 - v28) * (float)(v18 - v28))
                                      + (float)((float)(v19 - v27) * (float)(v19 - v27)))
                              + (float)((float)(v20 - v29) * (float)(v20 - v29)));
    }
  }
  v30 = rglString::char_p(this);
  snprintf(s, 0x200u, "Mission object %s", v30);
  v31 = 0;
  Simple_trigger_list::read((Mission_object_kind *)((char *)this + 228), a2, s, 0);
  if ( *((int *)this + 57) >= 1 )
  {
    v32 = 160;
    do
    {
      ++v31;
      v33 = *((_DWORD *)this + 58);
      *(_DWORD *)(v33 + v32) = 2;
      v34 = v33 + v32;
      v32 += 176;
      v35 = HIDWORD(qword_7B18C0);
      *(_DWORD *)(v34 + 8) = qword_7B18C0;
      *(_DWORD *)(v34 + 12) = v35;
    }
    while ( v31 < *((_DWORD *)this + 57) );
  }
  rglString::~rglString((rglString *)v38);
  rglString::~rglString((rglString *)v40);
  return _stack_chk_guard;
}
