/*
 * func-name: _ZN15rglScene_widget29get_screen_pos_from_world_posERK7rglVec3
 * func-address: 0x1971d4
 * export-type: decompile
 * callers: 0x1555e0, 0x32f6fc, 0x33009c
 * callees: none
 */

float *__fastcall rglScene_widget::get_screen_pos_from_world_pos(float *result, int a2, float *a3)
{
  float v3; // s4
  float v4; // s6
  float v5; // s8
  float v6; // s0
  float v7; // s2
  float v8; // s4
  float v9; // s6
  float v10; // s6
  float v11; // s10
  float v12; // s0
  float v13; // s6

  v3 = a3[1] - *(float *)(a2 + 1092);
  v4 = *a3 - *(float *)(a2 + 1088);
  v5 = a3[2] - *(float *)(a2 + 1096);
  v6 = (float)((float)(v4 * *(float *)(a2 + 1056)) + (float)(v3 * *(float *)(a2 + 1060)))
     + (float)(v5 * *(float *)(a2 + 1064));
  v7 = (float)((float)(v4 * *(float *)(a2 + 1040)) + (float)(v3 * *(float *)(a2 + 1044)))
     + (float)(v5 * *(float *)(a2 + 1048));
  if ( *(_BYTE *)(a2 + 840) )
  {
    v8 = (float)((float)(v4 * *(float *)(a2 + 1072)) + (float)(v3 * *(float *)(a2 + 1076)))
       + (float)(v5 * *(float *)(a2 + 1080));
    if ( v8 <= 0.0 )
    {
      v9 = *(float *)(a2 + 1120);
      v6 = (float)-(float)(v6 * v9) / v8;
      v7 = (float)-(float)(v7 * v9) / v8;
    }
    else
    {
      v6 = -1.0;
      v7 = -1.0;
    }
  }
  v10 = *(float *)(a2 + 1116);
  v11 = *(float *)(a2 + 432);
  v12 = v6 - v10;
  v13 = *(float *)(a2 + 1112) - v10;
  *result = *(float *)(a2 + 412)
          + (float)((float)(*(float *)(a2 + 428) * (float)(v7 - *(float *)(a2 + 1104)))
                  / (float)(*(float *)(a2 + 1108) - *(float *)(a2 + 1104)));
  result[1] = *(float *)(a2 + 416) + (float)((float)(v11 * v12) / v13);
  return result;
}
