/*
 * func-name: _ZN19rglStrategic_entity4tickEf
 * func-address: 0x20363c
 * export-type: decompile
 * callers: none
 * callees: 0x88afc, 0x122710, 0x1de9dc, 0x1e2208, 0x1e6fa8, 0x1f6d60, 0x2096cc
 */

int __fastcall rglStrategic_entity::tick(rglStrategic_entity *this, float a2)
{
  int v3; // r0
  int v4; // r0
  int v5; // r3
  int v6; // r1
  bool v7; // zf
  float v8; // s4
  float v9; // s2
  __int64 v10; // d16
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19
  __int64 v14; // d20
  __int64 v15; // d21
  __int64 v16; // d23
  _QWORD *v17; // r0
  __int64 v18; // d17
  _QWORD *v19; // r0
  __int64 v20; // d17
  int *i; // r7
  rglSkeleton *v22; // r0
  int *j; // r7
  int v24; // t1
  int *k; // r7
  int v26; // t1
  __int64 v27; // d16
  __int64 v28; // d17
  _QWORD *v29; // r5
  __int64 v30; // d20
  __int64 v31; // d21
  __int64 v32; // d23
  __int64 v33; // d18
  __int64 v34; // d19
  int v35; // r0
  unsigned int v36; // r7
  int v37; // r0
  __int64 v38; // d17
  _QWORD *v39; // r0
  int v40; // r0
  __int64 v41; // d21
  __int64 v42; // d16
  __int64 v43; // d17
  __int64 v44; // d18
  __int64 v45; // d19
  __int64 v46; // d22
  __int64 v47; // d23
  int result; // r0
  int v49; // r1
  __int64 v50; // [sp+0h] [bp-A0h] BYREF
  int v51; // [sp+8h] [bp-98h]
  int v52; // [sp+Ch] [bp-94h]
  __int64 v53; // [sp+10h] [bp-90h]
  int v54; // [sp+18h] [bp-88h]
  int v55; // [sp+1Ch] [bp-84h]
  __int64 v56; // [sp+20h] [bp-80h]
  int v57; // [sp+28h] [bp-78h]
  int v58; // [sp+2Ch] [bp-74h]
  __int64 v59; // [sp+30h] [bp-70h]
  __int64 v60; // [sp+38h] [bp-68h]
  float v61; // [sp+44h] [bp-5Ch] BYREF
  _QWORD v62[11]; // [sp+48h] [bp-58h] BYREF

  v61 = a2;
  v3 = *((_DWORD *)this + 38);
  if ( v3 )
  {
    v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 8))(v3);
    v6 = *(_DWORD *)(*((_DWORD *)this + 38) + 8);
    if ( v4 != 3 || rgl_disable_moveable_flag_optimization )
      goto LABEL_8;
    v7 = dword_4511BC == 0;
    if ( !dword_4511BC )
      v7 = (v6 & 0x8E0000) == 0;
    if ( !v7 )
    {
LABEL_8:
      if ( (v6 & 0x800000) == 0 || (*(int (__fastcall **)(rglStrategic_entity *))(*(_DWORD *)this + 72))(this) == 1 )
      {
        v8 = *((float *)this + 75);
        v9 = *((float *)this + 76);
        if ( v8 == 1.0 && *((float *)this + 77) == 1.0 )
        {
          (*(void (__fastcall **)(_DWORD, char *, _DWORD, int, _DWORD, _DWORD, int, int, _DWORD, _DWORD, int, int, _DWORD, _DWORD, int, int))(**((_DWORD **)this + 38) + 36))(
            *((_DWORD *)this + 38),
            (char *)this + 88,
            *(_DWORD *)(**((_DWORD **)this + 38) + 36),
            v5,
            v50,
            HIDWORD(v50),
            v51,
            v52,
            v53,
            HIDWORD(v53),
            v54,
            v55,
            v56,
            HIDWORD(v56),
            v57,
            v58);
        }
        else
        {
          v10 = *((_QWORD *)this + 13);
          v11 = *((_QWORD *)this + 14);
          v12 = *((_QWORD *)this + 11);
          v13 = *((_QWORD *)this + 12);
          v14 = *((_QWORD *)this + 15);
          v15 = *((_QWORD *)this + 16);
          v16 = *((_QWORD *)this + 18);
          v59 = *((_QWORD *)this + 17);
          v60 = v16;
          v56 = v14;
          v53 = v10;
          v50 = v12;
          (*(void (__fastcall **)(_DWORD, __int64 *, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 38) + 36))(
            *((_DWORD *)this + 38),
            &v50,
            *(_DWORD *)(**((_DWORD **)this + 38) + 36),
            v5,
            (float)(1.0 / v8) * *(float *)&v12,
            (float)(1.0 / v8) * *((float *)&v12 + 1),
            (float)(1.0 / v8) * *(float *)&v13,
            HIDWORD(v13),
            (float)(1.0 / v9) * *(float *)&v10,
            (float)(1.0 / v9) * *((float *)&v10 + 1),
            (float)(1.0 / v9) * *(float *)&v11,
            HIDWORD(v11),
            (float)(1.0 / *((float *)this + 77)) * *(float *)&v14,
            (float)(1.0 / *((float *)this + 77)) * *((float *)&v14 + 1),
            (float)(1.0 / *((float *)this + 77)) * *(float *)&v15,
            HIDWORD(v15));
        }
      }
    }
    v17 = (_QWORD *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 38) + 48))(*((_DWORD *)this + 38));
    v18 = v17[1];
    *(_QWORD *)((char *)this + 172) = *v17;
    *(_QWORD *)((char *)this + 180) = v18;
    v19 = (_QWORD *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 38) + 44))(*((_DWORD *)this + 38));
    v20 = v19[1];
    *(_QWORD *)((char *)this + 156) = *v19;
    *(_QWORD *)((char *)this + 164) = v20;
  }
  for ( i = (int *)*((_DWORD *)this + 170); i != *((int **)this + 171); ++i )
  {
    rglParticle_system::tick(*i, &v61, (float *)this + 22);
    if ( *(float *)(*(int (__fastcall **)(rglStrategic_entity *))(*(_DWORD *)this + 24))(this) < *(float *)(*i + 424) )
      (*(void (__fastcall **)(rglStrategic_entity *, int, int))(*(_DWORD *)this + 28))(this, *i + 424, 1);
  }
  v22 = (rglSkeleton *)*((_DWORD *)this + 174);
  if ( v22 )
    rglSkeleton::tick(v22);
  for ( j = (int *)*((_DWORD *)this + 64); (unsigned int)j < *((_DWORD *)this + 65); ++j )
  {
    v24 = *j;
    rglMesh::tick_particle_systems(v24, (int)this, (int)&v61, (float *)this + 22);
  }
  for ( k = (int *)*((_DWORD *)this + 61); (unsigned int)k < *((_DWORD *)this + 62); ++k )
  {
    v26 = *k;
    rglMeta_mesh::tick_particle_systems(v26, (int)this, (int)&v61, (float *)this + 22);
  }
  if ( (*(int (__fastcall **)(rglStrategic_entity *))(*(_DWORD *)this + 72))(this) )
  {
    v27 = *((_QWORD *)this + 13);
    v28 = *((_QWORD *)this + 14);
    v29 = (_QWORD *)((char *)this + 88);
    v30 = *((_QWORD *)this + 15);
    v31 = *((_QWORD *)this + 16);
    v32 = *((_QWORD *)this + 18);
    v33 = *((_QWORD *)this + 11);
    v34 = *((_QWORD *)this + 12);
    v62[6] = *((_QWORD *)this + 17);
    v62[7] = v32;
    v62[4] = v30;
    v62[5] = v31;
    v62[2] = v27;
    v62[3] = v28;
    v62[0] = v33;
    v62[1] = v34;
    rglMat3::ortogonalize((rglMat3 *)v62);
    v35 = *((_DWORD *)this + 67);
    if ( *((_DWORD *)this + 68) != v35 )
    {
      v36 = 0;
      do
      {
        (*(void (__fastcall **)(_DWORD, _QWORD *))(**(_DWORD **)(v35 + 4 * v36) + 36))(*(_DWORD *)(v35 + 4 * v36), v62);
        rglScene_map::relocate_body(*((rglScene_map **)this + 1), *(rglBody_part **)(*((_DWORD *)this + 67) + 4 * v36));
        v35 = *((_DWORD *)this + 67);
        ++v36;
      }
      while ( v36 < (*((_DWORD *)this + 68) - v35) >> 2 );
    }
    v37 = *((_DWORD *)this + 169);
    if ( v37 )
    {
      v38 = *((_QWORD *)this + 18);
      v39 = (_QWORD *)(v37 + 36);
      *v39 = *((_QWORD *)this + 17);
      v39[1] = v38;
    }
    v40 = *((_DWORD *)this + 79);
    if ( v40 )
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v40 + 96))(v40, (char *)this + 88);
  }
  else
  {
    v29 = (_QWORD *)((char *)this + 88);
  }
  v41 = v29[1];
  v42 = v29[4];
  v43 = v29[5];
  v44 = v29[2];
  v45 = v29[3];
  v46 = v29[6];
  v47 = v29[7];
  *((_QWORD *)this + 3) = *v29;
  *((_QWORD *)this + 4) = v41;
  *((_QWORD *)this + 9) = v46;
  *((_QWORD *)this + 10) = v47;
  *((_QWORD *)this + 7) = v42;
  *((_QWORD *)this + 8) = v43;
  *((_QWORD *)this + 5) = v44;
  *((_QWORD *)this + 6) = v45;
  result = *((unsigned __int8 *)this + 289);
  *((_BYTE *)this + 290) = result;
  *((_BYTE *)this + 289) = 0;
  v49 = *((_DWORD *)this + 164);
  if ( v49 )
  {
    result = *((_DWORD *)this + 94);
    if ( !result )
    {
      rglResource_manager::return_render_target_material((int)rgl_rm, v49);
      result = 0;
      *((_DWORD *)this + 164) = 0;
    }
  }
  *((_DWORD *)this + 173) = 0;
  *((_DWORD *)this + 94) = 0;
  return result;
}
