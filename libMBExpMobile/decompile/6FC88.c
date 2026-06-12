/*
 * func-name: _ZN5Agent24get_quick_body_obj_spaceER10rglCapsule
 * func-address: 0x6fc88
 * export-type: decompile
 * callers: 0x6f118, 0x90dd8
 * callees: none
 */

int __fastcall Agent::get_quick_body_obj_space(Agent *this, rglCapsule *a2)
{
  int v2; // r12
  float v3; // s0
  float v4; // s8
  float v5; // s10
  float v6; // s14
  float v7; // s6
  float v8; // s12
  float v9; // s2
  float *v10; // r2
  float v11; // s4
  int v12; // s1
  float v13; // s2
  int v14; // s0
  float v15; // s6
  float v16; // s4
  float v17; // s10
  float v18; // s3
  int v19; // r3
  float v20; // s6
  float v21; // s14
  float *v22; // r3
  float *v23; // r2
  float v24; // s3
  float v25; // s5
  bool v26; // zf

  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v3 = *((float *)this + 158);
    v4 = 0.0;
    v5 = v3 * 0.0;
    v6 = v3 * 1.15;
    v7 = v3 * 0.67;
    v8 = v3 * 1.05;
    v9 = v3 * -0.3;
    v10 = &flt_6FEB0;
    if ( *((_BYTE *)this + 23768) )
      v10 = &flt_6FEB4;
    v11 = v3 * 0.0;
    v12 = *(_DWORD *)v10;
    if ( v2 != 1 )
    {
      v25 = v3 * 1.05;
      v24 = v3 * 1.15;
      v14 = *(_DWORD *)v10;
      goto LABEL_20;
    }
    v14 = 0;
    v24 = -1000.1;
    v26 = *((_DWORD *)this + 12) == 1;
    v25 = -1000.0;
  }
  else
  {
    v13 = *((float *)this + 158);
    v14 = 0;
    if ( *((_DWORD *)this + 68) == -1 )
      v15 = 0.95;
    else
      v15 = 1.5;
    v16 = v13 * 0.0;
    v17 = v13 * -0.2;
    v18 = v13 * 0.5;
    v19 = *((_DWORD *)this + 318);
    v4 = (float)(v13 * 0.0) - *((float *)this + 168);
    v20 = (float)(v13 * v15) - *((float *)this + 169);
    v21 = (float)(v13 * 0.0) - *((float *)this + 167);
    v9 = v4 + (float)(v13 * 0.0);
    v8 = v20 + v17;
    v11 = v21 + v16;
    v6 = v20 + v18;
    if ( v19 )
    {
      v7 = v9;
      v5 = v11;
      if ( (*((_BYTE *)this + 854) & 0x80) != 0 )
      {
        v22 = *(float **)(*(_DWORD *)(v19 + 696) + 4);
        v6 = v22[1244];
        v11 = (float)(v22[311] + v22[710]) * 0.5;
        v4 = v22[1245];
        v5 = v22[1242];
        v8 = (float)(v22[313] + v22[712]) * 0.5;
        v7 = v22[1243];
        v9 = (float)(v22[312] + v22[711]) * 0.5;
      }
    }
    else
    {
      v7 = v9;
      v5 = v11;
    }
    v23 = &flt_6FEC0;
    if ( *((_BYTE *)this + 23768) )
      v23 = &flt_6FEC4;
    v12 = *(_DWORD *)v23;
    v24 = -1000.1;
    v25 = -1000.0;
    v26 = *((_DWORD *)this + 5981) == 2;
  }
  if ( v26 )
  {
    v14 = v12;
    v24 = v6;
    v25 = v8;
  }
LABEL_20:
  *((float *)a2 + 25) = v11;
  *((float *)a2 + 26) = v9;
  *((float *)a2 + 27) = v25;
  *((float *)a2 + 29) = v5;
  *((float *)a2 + 30) = v7;
  *((float *)a2 + 31) = v24;
  *((float *)a2 + 32) = v4;
  *((_DWORD *)a2 + 33) = v14;
  return (*(int (__fastcall **)(rglCapsule *))(*(_DWORD *)a2 + 60))(a2);
}
