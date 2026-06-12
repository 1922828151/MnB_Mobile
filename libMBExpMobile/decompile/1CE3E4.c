/*
 * func-name: _ZN4Game15get_track_frameER5Track
 * func-address: 0x1ce3e4
 * export-type: decompile
 * callers: 0x1bf240, 0x1cd5bc, 0x30daa4
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x1b197c
 */

int __fastcall Game::get_track_frame(int a1, int a2)
{
  __int64 v3; // d17
  float v4; // s16
  __int64 v5; // d17
  int quad_at_point; // r0
  _QWORD *v7; // r0
  __int64 v8; // d17
  float v9; // r6
  float v10; // r0
  float v11; // s0
  float v12; // s2
  float v13; // s4
  float v14; // s0
  float v15; // s2
  float v16; // s14
  float v17; // s4
  float v18; // s6
  float v19; // s10
  float v20; // s8
  float v21; // s12
  float v22; // s4
  float v23; // s2
  float v24; // r0
  float v25; // s2
  float v26; // s0
  float v27; // s4
  float v28; // s0
  float v29; // s2
  float v30; // s4
  float v31; // s6
  float v32; // s14
  float v33; // s8
  float v34; // s10
  float v35; // s4
  float v36; // s8
  float v37; // s0
  float v38; // s4
  float v39; // s2
  float v40; // r0
  int result; // r0
  float v42; // s6
  _QWORD v43[5]; // [sp+0h] [bp-28h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v43[0] = *(_QWORD *)a2;
  v43[1] = v3;
  v4 = *(float *)(a2 + 16);
  *(_DWORD *)(a2 + 28) = 1065353216;
  *(_DWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 36) = 0;
  *(_DWORD *)(a2 + 44) = 0;
  *(_DWORD *)(a2 + 48) = 1065353216;
  *(_DWORD *)(a2 + 52) = 0;
  *(_DWORD *)(a2 + 60) = 0;
  *(_DWORD *)(a2 + 64) = 0;
  *(_DWORD *)(a2 + 68) = 1065353216;
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 76) = *(_QWORD *)a2;
  *(_QWORD *)(a2 + 84) = v5;
  quad_at_point = Game::get_quad_at_point(a2 + 76, (float *)v43, 0);
  if ( quad_at_point )
  {
    *(float *)(a2 + 84) = (float)(*(float *)(quad_at_point + 76)
                                - (float)((float)((float)((float)(*(float *)v43 - *(float *)(quad_at_point + 68))
                                                        * *(float *)(quad_at_point + 196))
                                                + (float)((float)(*((float *)v43 + 1) - *(float *)(quad_at_point + 72))
                                                        * *(float *)(quad_at_point + 200)))
                                        / *(float *)(quad_at_point + 204)))
                        + 0.01;
    v7 = (_QWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * *(_DWORD *)(quad_at_point + 4) + 84);
    v8 = v7[1];
    *(_QWORD *)(a2 + 60) = *v7;
    *(_QWORD *)(a2 + 68) = v8;
    v9 = sinf(v4);
    v10 = cosf(v4);
    v11 = *(float *)(a2 + 44);
    v12 = *(float *)(a2 + 48);
    v13 = v10 * v11;
    v14 = (float)(v9 * v11) + (float)(v10 * v12);
    v15 = v13 - (float)(v9 * v12);
    *(float *)(a2 + 44) = v15;
    *(float *)(a2 + 48) = v14;
    v16 = *(float *)(a2 + 68);
    v17 = *(float *)(a2 + 52);
    v18 = *(float *)(a2 + 60);
    v19 = v16 * v15;
    v20 = *(float *)(a2 + 64);
    v21 = v17 * v18;
    v22 = (float)(v14 * v16) - (float)(v17 * v20);
    v23 = (float)(v20 * v15) - (float)(v14 * v18);
    *(float *)(a2 + 28) = v22;
    *(float *)(a2 + 32) = v21 - v19;
    *(float *)(a2 + 36) = v23;
    v24 = sqrtf((float)((float)(v22 * v22) + (float)((float)(v21 - v19) * (float)(v21 - v19))) + (float)(v23 * v23));
    v25 = 1.0;
    if ( v24 <= 1.0e-10 )
    {
      v26 = 0.0;
      *(_DWORD *)(a2 + 28) = 0;
      v27 = 0.0;
      *(_DWORD *)(a2 + 32) = 1065353216;
    }
    else
    {
      v26 = (float)(1.0 / v24) * *(float *)(a2 + 28);
      *(float *)(a2 + 28) = v26;
      v25 = (float)(1.0 / v24) * *(float *)(a2 + 32);
      *(float *)(a2 + 32) = v25;
      v27 = (float)(1.0 / v24) * *(float *)(a2 + 36);
    }
    *(float *)(a2 + 36) = v27;
    v31 = *(float *)(a2 + 60);
    v32 = *(float *)(a2 + 68);
    v33 = *(float *)(a2 + 64);
    v34 = v27 * v31;
    v35 = v27 * v33;
    v36 = v33 * v26;
    v37 = (float)(v32 * v26) - v34;
    v38 = v35 - (float)(v32 * v25);
    v39 = (float)(v25 * v31) - v36;
    *(float *)(a2 + 44) = v38;
    *(float *)(a2 + 48) = v37;
    *(float *)(a2 + 52) = v39;
    v40 = sqrtf((float)(v39 * v39) + (float)((float)(v38 * v38) + (float)(v37 * v37)));
    v29 = 1.0;
    if ( v40 <= 1.0e-10 )
    {
      v28 = 0.0;
      *(_DWORD *)(a2 + 44) = 0;
      v30 = 0.0;
      *(_DWORD *)(a2 + 48) = 1065353216;
    }
    else
    {
      v28 = (float)(1.0 / v40) * *(float *)(a2 + 44);
      *(float *)(a2 + 44) = v28;
      v29 = (float)(1.0 / v40) * *(float *)(a2 + 48);
      *(float *)(a2 + 48) = v29;
      v30 = (float)(1.0 / v40) * *(float *)(a2 + 52);
    }
    *(float *)(a2 + 52) = v30;
  }
  else
  {
    v28 = *(float *)(a2 + 44);
    v29 = *(float *)(a2 + 48);
    v30 = *(float *)(a2 + 52);
  }
  result = (unsigned __int8)*(_DWORD *)(a2 + 24);
  v42 = (float)((float)result * 0.01) + 0.5;
  if ( v42 > 2.5 )
    v42 = 2.5;
  *(float *)(a2 + 28) = *(float *)(a2 + 28) * v42;
  *(float *)(a2 + 32) = *(float *)(a2 + 32) * v42;
  *(float *)(a2 + 36) = *(float *)(a2 + 36) * v42;
  *(float *)(a2 + 44) = v28 * v42;
  *(float *)(a2 + 48) = v29 * v42;
  *(float *)(a2 + 52) = v42 * v30;
  *(float *)(a2 + 60) = v42 * *(float *)(a2 + 60);
  *(float *)(a2 + 64) = v42 * *(float *)(a2 + 64);
  *(float *)(a2 + 68) = v42 * *(float *)(a2 + 68);
  return result;
}
