/*
 * func-name: _ZN19rglStrategic_entity20build_shadow_textureEv
 * func-address: 0x1d7d80
 * export-type: decompile
 * callers: 0x20489c
 * callees: 0x51b44, 0x51cd0, 0x107d64, 0x1d833c, 0x1d85f0, 0x1d899c, 0x1f6a64, 0x1fcb40, 0x20e1a0, 0x212d3c, 0x352b90
 */

rglTexture *__fastcall rglStrategic_entity::build_shadow_texture(rglStrategic_entity *this)
{
  int v2; // r1
  rglTexture *result; // r0
  int v4; // r6
  int working_shader; // r0
  int v6; // r5
  __int64 v7; // d17
  int v8; // r0
  int v9; // r0
  float v10; // s0
  int v11; // r0
  _DWORD *v12; // r1
  _DWORD *v13; // r5
  unsigned int v14; // r3
  unsigned int v15; // r2
  unsigned int v16; // r3
  rglTexture *v17; // r7
  int *v18; // r2
  unsigned int v19; // r1
  _DWORD *v20; // r3
  int v21; // t1
  char v22[16]; // [sp+8h] [bp-1B0h] BYREF
  _QWORD v23[8]; // [sp+18h] [bp-1A0h] BYREF
  _QWORD v24[44]; // [sp+58h] [bp-160h] BYREF

  v2 = *((_DWORD *)this + 164);
  if ( !v2 )
  {
    result = (rglTexture *)rglResource_manager::get_free_render_target_material(&rgl_rm, 256, 256, 28, 0);
    *((_DWORD *)this + 164) = result;
    if ( !result )
      return result;
    rglString::operator=((int)result + 168, "shadow_shader");
    v4 = *((_DWORD *)this + 164);
    working_shader = rglResource_manager::get_working_shader(
                       (rglResource_manager *)&rgl_rm,
                       (const rglString *)(v4 + 168));
    *(_DWORD *)(v4 + 332) = working_shader;
    if ( !working_shader )
      _assert2();
    *(_DWORD *)(*((_DWORD *)this + 164) + 164) = 264;
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 164) + 336) + 172) = 540016640;
    v2 = *((_DWORD *)this + 164);
  }
  result = *(rglTexture **)(v2 + 336);
  if ( !*((_BYTE *)result + 160) )
  {
    result = (rglTexture *)rglTexture::restore(result);
    v2 = *((_DWORD *)this + 164);
  }
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 165) )
    {
      v6 = operator new(0x2A4u);
      *(_QWORD *)(v6 + 16) = 0;
      *(_DWORD *)(v6 + 24) = 0;
      *(_QWORD *)(v6 + 64) = 0;
      *(_QWORD *)(v6 + 72) = 0;
      *(_DWORD *)(v6 + 80) = 0;
      *(_DWORD *)(v6 + 84) = 1065353216;
      *(_DWORD *)(v6 + 88) = -1;
      *(_QWORD *)(v6 + 92) = 0;
      *(_QWORD *)(v6 + 100) = 0;
      *(_DWORD *)(v6 + 108) = 0;
      *(_DWORD *)(v6 + 112) = 1065353216;
      *(_DWORD *)(v6 + 116) = -1;
      *(_DWORD *)(v6 + 320) = 1065353216;
      *(_DWORD *)(v6 + 324) = 0;
      *(_DWORD *)(v6 + 328) = 0;
      *(_DWORD *)(v6 + 336) = 0;
      *(_DWORD *)(v6 + 340) = 1065353216;
      *(_DWORD *)(v6 + 344) = 0;
      *(_DWORD *)(v6 + 352) = 0;
      *(_DWORD *)(v6 + 356) = 0;
      *(_DWORD *)(v6 + 360) = 1065353216;
      *(_DWORD *)(v6 + 368) = 0;
      *(_DWORD *)(v6 + 372) = 0;
      *(_DWORD *)(v6 + 376) = 0;
      *(_BYTE *)(v6 + 120) = 1;
      *(_BYTE *)(v6 + 121) = 0;
      *(_DWORD *)(v6 + 384) = -1082130432;
      *(_DWORD *)(v6 + 388) = 1065353216;
      *(_DWORD *)(v6 + 392) = 1065353216;
      *(_DWORD *)(v6 + 396) = -1082130432;
      *(_DWORD *)(v6 + 400) = 1065353216;
      *(_DWORD *)(v6 + 404) = 1148846080;
      rglCamera::compute_clip_planes((rglCamera *)(v6 + 120));
      *(_DWORD *)(v6 + 484) = 0;
      *(_DWORD *)(v6 + 488) = 0;
      *(_DWORD *)(v6 + 492) = 0;
      *(_DWORD *)(v6 + 512) = 0;
      *(_DWORD *)(v6 + 516) = 0;
      *(_DWORD *)(v6 + 520) = 0;
      *(_DWORD *)(v6 + 528) = 0;
      *(_DWORD *)(v6 + 532) = 0;
      *(_DWORD *)(v6 + 536) = 0;
      *(_DWORD *)(v6 + 32) = 0;
      *(_DWORD *)(v6 + 48) = 0;
      *(_DWORD *)(v6 + 480) = 0;
      *(_BYTE *)(v6 + 421) = 0;
      *(_BYTE *)(v6 + 417) = 0;
      *(_BYTE *)(v6 + 420) = 0;
      *(_BYTE *)(v6 + 423) = 0;
      *(_BYTE *)(v6 + 422) = 0;
      *(_BYTE *)(v6 + 416) = 0;
      *(_BYTE *)(v6 + 419) = 0;
      *(_BYTE *)(v6 + 418) = 0;
      *(_QWORD *)(v6 + 428) = 0;
      *(_QWORD *)(v6 + 436) = 0;
      *(_DWORD *)(v6 + 444) = 1065353216;
      *(_DWORD *)(v6 + 448) = 1065353216;
      *(_DWORD *)(v6 + 452) = 1065353216;
      *(_DWORD *)(v6 + 456) = 1065353216;
      v7 = *(_QWORD *)(v6 + 452);
      *(_QWORD *)(v6 + 460) = *(_QWORD *)(v6 + 444);
      *(_QWORD *)(v6 + 468) = v7;
      *(_DWORD *)(v6 + 524) = 0;
      *(_DWORD *)(v6 + 476) = 0;
      *(_BYTE *)(v6 + 424) = 0;
      *(_DWORD *)(v6 + 508) = 0;
      *(_BYTE *)(v6 + 497) = 0;
      *(_BYTE *)(v6 + 425) = 0;
      *(_BYTE *)(v6 + 426) = 0;
      *(_BYTE *)(v6 + 504) = 1;
      *(_BYTE *)(v6 + 505) = 1;
      *(_DWORD *)(v6 + 28) = 0;
      *(_DWORD *)(v6 + 36) = 0;
      *(_BYTE *)(v6 + 496) = 0;
      *(_BYTE *)(v6 + 44) = 0;
      *(_DWORD *)(v6 + 52) = 0;
      *(_DWORD *)(v6 + 56) = 0;
      *(_DWORD *)(v6 + 544) = 0;
      *(_DWORD *)(v6 + 60) = 0;
      *(_DWORD *)(v6 + 540) = 0;
      *(_QWORD *)v6 = 0;
      *(_QWORD *)(v6 + 8) = 0;
      *(_DWORD *)(v6 + 40) = -1;
      *((_DWORD *)this + 165) = v6;
      *(_DWORD *)(v6 + 500) = 0x2000;
      if ( rgl_HLSL_mode )
      {
        *(_QWORD *)(v6 + 64) = 0;
        v8 = *((_DWORD *)this + 164);
        *(_DWORD *)(v6 + 72) = *(_DWORD *)(*(_DWORD *)(v8 + 336) + 180);
        *(_DWORD *)(v6 + 76) = *(_DWORD *)(*(_DWORD *)(v8 + 336) + 184);
        *(_DWORD *)(v6 + 88) = *(_DWORD *)(*(_DWORD *)(v8 + 336) + 184);
        *(_BYTE *)(v6 + 497) = 0;
      }
      else
      {
        *(_DWORD *)(v6 + 64) = 1;
        *(_DWORD *)(v6 + 68) = 1;
        v9 = *((_DWORD *)this + 164);
        *(_DWORD *)(v6 + 72) = *(_DWORD *)(*(_DWORD *)(v9 + 336) + 180) - 2;
        *(_DWORD *)(v6 + 76) = *(_DWORD *)(*(_DWORD *)(v9 + 336) + 184) - 2;
        *(_BYTE *)(v6 + 497) = 1;
        *(_QWORD *)(v6 + 92) = 0;
        *(_DWORD *)(v6 + 100) = *(_DWORD *)(*(_DWORD *)(v9 + 336) + 180);
        *(_DWORD *)(v6 + 104) = *(_DWORD *)(*(_DWORD *)(v9 + 336) + 184);
        *(_DWORD *)(v6 + 108) = 0;
        *(_DWORD *)(v6 + 112) = 1065353216;
      }
      *(_DWORD *)(v6 + 80) = 0;
      *(_DWORD *)(*((_DWORD *)this + 165) + 84) = 1065353216;
      *(_DWORD *)(*((_DWORD *)this + 165) + 420) = 1;
      *(_DWORD *)(*((_DWORD *)this + 165) + 476) = 33537;
      *(_DWORD *)(*((_DWORD *)this + 165) + 480) = 0;
    }
    v24[25] = 1065353216;
    LODWORD(v24[26]) = 0;
    v24[27] = 0x3F80000000000000LL;
    LODWORD(v24[28]) = 0;
    v24[29] = 0;
    LODWORD(v24[30]) = 1065353216;
    memset(&v24[31], 0, 12);
    LOWORD(v24[0]) = 1;
    v24[33] = 0x3F800000BF800000LL;
    v24[34] = 0xBF8000003F800000LL;
    v24[35] = 0x447A00003F800000LL;
    rglCamera::compute_clip_planes((rglCamera *)v24);
    v10 = *((float *)this + 47);
    LOBYTE(v24[0]) = 0;
    LODWORD(v24[35]) = 1008981770;
    *((float *)&v24[35] + 1) = v10 * 5.0;
    *(float *)&v24[33] = -v10;
    *((float *)&v24[33] + 1) = v10;
    *((float *)&v24[34] + 1) = -v10;
    *(float *)&v24[34] = v10;
    rglCamera::compute_clip_planes((rglCamera *)v24);
    rglStrategic_entity::get_sun_frame(this, v23, v22);
    v24[31] = v23[6];
    v24[32] = v23[7];
    v24[29] = v23[4];
    v24[30] = v23[5];
    v24[27] = v23[2];
    v24[28] = v23[3];
    v24[25] = v23[0];
    v24[26] = v23[1];
    rglCamera::compute_clip_planes((rglCamera *)v24);
    qmemcpy((void *)(*((_DWORD *)this + 165) + 120), v24, 0x128u);
    *(_DWORD *)(*((_DWORD *)this + 165) + 28) = *(_DWORD *)(*((_DWORD *)this + 164) + 336);
    v11 = *((_DWORD *)this + 174);
    if ( v11 )
      rglSkeleton::render(v11, *((_DWORD *)this + 165), (char *)this + 88, (char *)this + 292);
    rglEntity::render(this, *((_DWORD *)this + 165));
    result = (rglTexture *)*((_DWORD *)this + 168);
    if ( (int)result >= 0 )
    {
      v12 = (_DWORD *)*((_DWORD *)this + 1);
      v13 = 0;
      v14 = v12[36];
      v15 = v12[37];
      if ( v14 >= v15 )
        goto LABEL_24;
      v16 = v14 + 4;
      v13 = 0;
      do
      {
        v17 = *(rglTexture **)(*(_DWORD *)(v16 - 4) + 8);
        if ( v17 == result )
          v13 = *(_DWORD **)(v16 - 4);
        if ( v16 >= v15 )
          break;
        v16 += 4;
      }
      while ( v17 != result );
      if ( v17 != result )
      {
LABEL_24:
        v18 = (int *)v12[39];
        v19 = v12[40];
        while ( (unsigned int)v18 < v19 )
        {
          v21 = *v18++;
          v20 = (_DWORD *)v21;
          if ( *(rglTexture **)(v21 + 8) == result )
            v13 = v20;
        }
      }
      if ( v13 )
      {
        result = (rglTexture *)(*(int (__fastcall **)(_DWORD *))(*v13 + 8))(v13);
        if ( result == (rglTexture *)byte_9 )
        {
          result = (rglTexture *)v13[174];
          if ( result )
            return (rglTexture *)rglSkeleton::render(result, *((_DWORD *)this + 165), v13 + 22, (char *)this + 292);
        }
      }
    }
  }
  return result;
}
