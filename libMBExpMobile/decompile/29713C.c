/*
 * func-name: _ZN18Terrain_gen_window17handle_user_inputEf
 * func-address: 0x29713c
 * export-type: decompile
 * callers: 0x295acc
 * callees: 0x50ec0, 0x5113c
 */

int __fastcall Terrain_gen_window::handle_user_input(Terrain_gen_window *this, float a2)
{
  float v4; // s2
  float v5; // s4
  float v6; // r5
  float v7; // s18
  float v8; // r0
  float v9; // s4
  float v10; // s6
  float v11; // s0
  float v12; // s2
  float v13; // s4
  float v14; // s0
  int v15; // r0
  float v16; // s0
  int v17; // r0
  int result; // r0
  float v19; // s2
  float v20; // s0

  if ( rgl_keys[0] )
  {
    v4 = *((float *)this + 206) - (float)(a2 * 1.1);
    *((float *)this + 206) = v4;
    if ( rgl_keys[0] )
    {
      *((float *)this + 206) = (float)(a2 * 1.1) + v4;
      if ( rgl_keys[0] )
      {
        v5 = (float)((float)(a2 * 2.1) + 1.0) * *((float *)this + 207);
        *((float *)this + 207) = v5;
        if ( rgl_keys[0] )
          *((float *)this + 207) = (float)(1.0 - (float)(a2 * 2.1)) * v5;
      }
    }
  }
  v6 = *((float *)this + 205);
  v7 = sinf(COERCE_FLOAT(LODWORD(v6) ^ 0x80000000));
  v8 = cosf(v6);
  v9 = v8 + (float)(v7 * 0.0);
  v10 = v7 + (float)(v8 * 0.0);
  if ( dword_44FB1C )
  {
    *((float *)this + 201) = *((float *)this + 201) - (float)((float)(v9 * 50.0) * a2);
    *((float *)this + 202) = *((float *)this + 202) - (float)((float)(v10 * 50.0) * a2);
  }
  if ( dword_44FB28 )
  {
    *((float *)this + 201) = (float)((float)(v9 * 50.0) * a2) + *((float *)this + 201);
    *((float *)this + 202) = (float)((float)(v10 * 50.0) * a2) + *((float *)this + 202);
  }
  v11 = v8 - (float)(v7 * 0.0);
  v12 = (float)(v8 * 0.0) - v7;
  if ( dword_44FB74 )
  {
    *((float *)this + 201) = (float)((float)(v12 * 50.0) * a2) + *((float *)this + 201);
    *((float *)this + 202) = (float)((float)(v11 * 50.0) * a2) + *((float *)this + 202);
  }
  if ( dword_44FB64 )
  {
    v13 = v11 * 50.0;
    v14 = *((float *)this + 201) - (float)((float)(v12 * 50.0) * a2);
    *((float *)this + 201) = v14;
    *((float *)this + 202) = *((float *)this + 202) - (float)(v13 * a2);
  }
  else
  {
    v14 = *((float *)this + 201);
  }
  if ( v14 >= 0.0 )
  {
    if ( v14 <= 250.0 )
      goto LABEL_20;
    v15 = 1132068864;
  }
  else
  {
    v15 = 0;
  }
  *((_DWORD *)this + 201) = v15;
LABEL_20:
  v16 = *((float *)this + 202);
  if ( v16 < 0.0 )
  {
    v17 = 0;
LABEL_24:
    *((_DWORD *)this + 202) = v17;
    goto LABEL_25;
  }
  if ( v16 > 250.0 )
  {
    v17 = 1132068864;
    goto LABEL_24;
  }
LABEL_25:
  result = (int)&GLOBAL_OFFSET_TABLE_;
  if ( *(float *)&dword_3E6198 < 0.5 && (result = rgl_keys[0]) != 0 )
  {
    *((float *)this + 205) = *((float *)this + 205) + (float)((float)(a2 * 1.7) * (float)(int)qword_450984);
    v19 = *((float *)this + 206) - (float)((float)(a2 * 1.7) * (float)SHIDWORD(qword_450984));
    *((float *)this + 206) = v19;
    result = rgl_keys[0];
    if ( rgl_keys[0] )
    {
      result = (int)&qword_450984 + 4;
      *((float *)this + 207) = *((float *)this + 207)
                             * (float)((float)((float)((float)SHIDWORD(qword_450984) * 0.5) * a2) + 1.0);
    }
  }
  else
  {
    v19 = *((float *)this + 206);
  }
  if ( v19 >= 0.1 )
  {
    if ( v19 <= 1.5 )
      goto LABEL_35;
    result = 1069547520;
  }
  else
  {
    result = 1036831949;
  }
  *((_DWORD *)this + 206) = result;
LABEL_35:
  v20 = *((float *)this + 207);
  if ( v20 >= 1.5 )
  {
    if ( v20 <= 400.5 )
      return result;
    result = 1137197056;
  }
  else
  {
    result = 1069547520;
  }
  *((_DWORD *)this + 207) = result;
  return result;
}
