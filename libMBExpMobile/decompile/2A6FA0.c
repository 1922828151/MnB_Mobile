/*
 * func-name: _ZN23Graphics_options_window16auto_set_optionsEib10_D3DFORMAT
 * func-address: 0x2a6fa0
 * export-type: decompile
 * callers: 0x29f534, 0x2a5000
 * callees: 0x2a7320, 0x2a78b8
 */

int __fastcall Graphics_options_window::auto_set_options(Graphics_options_window *a1, int a2, int a3, int a4)
{
  int v4; // r9
  int v5; // s2
  float v7; // s0
  int v8; // r11
  int v9; // r3
  int v10; // lr
  int v11; // r8
  int v12; // r7
  int v13; // r0
  int v14; // r12
  unsigned int v15; // kr0C_4
  int v16; // kr14_4
  int v17; // kr2C_4
  int v18; // s2
  int v19; // kr00_4
  int v20; // r9
  int v21; // r4
  int v22; // r1
  int v23; // r1
  int v24; // r0
  char v25; // r7

  v7 = 0.0;
  v15 = a2 - 1;
  v16 = v4;
  v17 = v5;
  v19 = a2 - 1;
  v18 = 1120403456;
  v11 = 0;
  v8 = 3;
  v10 = 50;
  v9 = 70;
  v14 = 1;
  v20 = 1;
  v12 = 0;
  v13 = 1;
  v21 = 1;
  v22 = 1;
  switch ( v19 )
  {
    case 0:
      v20 = 3;
      v10 = 0;
      v18 = 1117126656;
      v9 = 30;
      v8 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      if ( rgl_HLSL_mode )
        v20 = 2;
      goto LABEL_7;
    case 1:
      goto LABEL_14;
    case 2:
      v7 = 1.0;
      v11 = 1;
      v18 = 1123680256;
      v8 = 5;
      v9 = 100;
      v22 = 2;
      v20 = 0;
      v10 = 100;
      v12 = 0;
      v13 = 1;
      if ( !dword_45141C )
        v13 = 2;
      goto LABEL_13;
    case 3:
      v7 = 1.0;
      v11 = 1;
      v18 = 1125515264;
      v8 = 5;
      v9 = 100;
      v22 = 2;
      v20 = 0;
      v10 = 100;
      v12 = 1;
      v13 = 1;
      if ( !dword_45141C )
        v13 = 2;
LABEL_13:
      v14 = 0;
      v21 = 1;
      goto LABEL_14;
    default:
      v18 = v17;
      v20 = v16;
      v8 = -1;
      if ( v15 > 3 )
        goto LABEL_27;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
LABEL_7:
      v21 = 0;
      v22 = 0;
LABEL_14:
      dword_451120 = v22;
      dword_451124 = v21;
      dword_45112C = v21;
      dword_451130 = v21;
      dword_451188 = v22;
      dword_451128 = v21;
      dword_45113C = v21;
      dword_4511D0 = v14;
      dword_45121C = v22;
      LODWORD(dbl_451220) = v12;
      HIDWORD(dbl_451220) = v13;
      dword_451228 = v11;
      dword_451214 = v22;
      rgl_config = v8;
      switch ( v8 )
      {
        case 0:
          v23 = 0;
          goto LABEL_20;
        case 1:
          v23 = 5;
          goto LABEL_20;
        case 2:
          v23 = 10;
          goto LABEL_20;
        case 3:
          v23 = 20;
          goto LABEL_20;
        case 4:
          v23 = 40;
LABEL_20:
          dword_451140 = v23;
          break;
        case 5:
          v24 = (int)(float)(rgl_pc_performance_ratio * 100.0);
          if ( v24 > 150 )
            v24 = 150;
          if ( v24 < 80 )
            v24 = 80;
          dword_451140 = v24;
          break;
        default:
          break;
      }
      dword_451138 = v10;
      dword_451190 = LODWORD(v7);
      flt_451194 = v7;
      dword_4511A4 = v9;
      dword_45122C = v18;
      dword_451230 = v20;
      *((_BYTE *)a1 + 724) = 1;
LABEL_27:
      v25 = BYTE4(dbl_451220);
      if ( HIDWORD(dbl_451220) )
        v25 = 1;
      rgl_HDR_mode_selected = v25;
      rgl_DOF_mode_selected = LODWORD(dbl_451220) != 0;
      Graphics_options_window::update_widgets(a1, a3, a4, v8, v8);
      return Graphics_options_window::calculate_estimated_performance(a1);
  }
}
