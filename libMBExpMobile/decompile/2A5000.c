/*
 * func-name: _ZN23Graphics_options_window5checkEf
 * func-address: 0x2a5000
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512bc, 0x512f8, 0x5167c, 0x519e8, 0x51bb0, 0x51c64, 0x76c44, 0x76c70, 0xb28d4, 0xb32fc, 0xe4d28, 0x127690, 0x12e258, 0x12e458, 0x141060, 0x150c68, 0x1549d0, 0x1db084, 0x1db0b8, 0x1dbb74, 0x1fc628, 0x1fc754, 0x1fd7a8, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e270, 0x20e318, 0x20ff5c, 0x21012c, 0x210340, 0x2430e4, 0x2a6fa0, 0x2a7320
 */

int __fastcall Graphics_options_window::check(Graphics_options_window *this, float a2)
{
  Graphics_options_window *v2; // r8
  int v4; // r0
  float v5; // s2
  float v6; // s0
  float v7; // s12
  float v8; // s4
  int v9; // r4
  unsigned __int8 v10; // r7
  int v11; // r0
  int v12; // r5
  int v13; // r1
  int v14; // r2
  int v15; // r11
  _DWORD *v16; // r4
  int *text; // r5
  int v18; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r9
  int v22; // r5
  rglString *v23; // r6
  _BOOL4 v24; // r0
  char *v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r1
  int v31; // r0
  int v32; // r0
  int *v33; // r0
  char *v34; // r0
  char *v35; // r0
  int v36; // r7
  void (__fastcall *v37)(int *, int, _BYTE *); // r5
  char *v38; // r0
  char *v39; // r0
  int v40; // r7
  void (__fastcall *v41)(int *, int, _BYTE *); // r5
  int v42; // r0
  int v43; // r0
  int v44; // r1
  int v45; // r0
  float v46; // r4
  int v47; // r0
  float v48; // s16
  float v49; // s18
  float v50; // s0
  int v51; // r4
  char *v52; // r0
  char *v53; // r0
  int v54; // r6
  void (__fastcall *v55)(int *, int, _BYTE *); // r5
  _DWORD *v56; // r4
  int v57; // r0
  char *v58; // r0
  char *v59; // r0
  unsigned int v60; // r2
  int v61; // r4
  int v62; // r11
  int v63; // r5
  int v64; // r10
  bool v65; // zf
  FILE *v66; // r4
  _DWORD *v67; // r9
  int *v68; // r5
  unsigned int v69; // r0
  unsigned int v70; // r0
  unsigned int v71; // r1
  unsigned int v72; // r0
  int v73; // r0
  bool v74; // zf
  int *i; // r1
  int v76; // t1
  int v77; // r0
  int v78; // r1
  int v79; // r1
  int v80; // r4
  void (__fastcall *v81)(int, char *); // r7
  char *v82; // r0
  int v83; // r0
  unsigned int v84; // r7
  int v85; // r4
  void (__fastcall *v86)(int, _BYTE *); // r6
  void (*v87)(void); // r2
  int v88; // r0
  unsigned int v89; // r7
  int v90; // r6
  Graphics_options_window *v91; // r9
  void (__fastcall *v92)(int, _BYTE *); // r8
  int v93; // r0
  int v94; // r1
  int v95; // r0
  int v96; // r0
  int v97; // r1
  int v98; // r0
  int v99; // r1
  bool v100; // zf
  int v102; // [sp+8h] [bp-DE0h]
  int v103; // [sp+Ch] [bp-DDCh]
  int v104; // [sp+10h] [bp-DD8h]
  int v105; // [sp+14h] [bp-DD4h]
  unsigned __int8 v106; // [sp+18h] [bp-DD0h]
  _BYTE v107[144]; // [sp+20h] [bp-DC8h] BYREF
  _BYTE v108[144]; // [sp+B0h] [bp-D38h] BYREF
  _BYTE v109[144]; // [sp+140h] [bp-CA8h] BYREF
  _BYTE v110[144]; // [sp+1D0h] [bp-C18h] BYREF
  int v111[36]; // [sp+260h] [bp-B88h] BYREF
  unsigned int v112; // [sp+2F0h] [bp-AF8h] BYREF
  unsigned int v113; // [sp+2F4h] [bp-AF4h] BYREF
  int v114[66]; // [sp+2F8h] [bp-AF0h] BYREF
  int v115; // [sp+524h] [bp-8C4h] BYREF
  _BYTE v116[148]; // [sp+528h] [bp-8C0h] BYREF
  int v117; // [sp+5BCh] [bp-82Ch] BYREF
  _BYTE v118[64]; // [sp+5C0h] [bp-828h] BYREF
  char v119; // [sp+653h] [bp-795h] BYREF
  int v120; // [sp+654h] [bp-794h] BYREF
  char v121; // [sp+65Bh] [bp-78Dh] BYREF
  int v122; // [sp+65Ch] [bp-78Ch] BYREF
  _BYTE v123[8]; // [sp+660h] [bp-788h] BYREF
  int v124; // [sp+668h] [bp-780h] BYREF
  _BYTE v125[144]; // [sp+670h] [bp-778h] BYREF
  _BYTE v126[144]; // [sp+700h] [bp-6E8h] BYREF
  _BYTE v127[8]; // [sp+790h] [bp-658h] BYREF
  int v128; // [sp+798h] [bp-650h] BYREF
  _BYTE v129[96]; // [sp+7A0h] [bp-648h] BYREF
  _BYTE v130[144]; // [sp+830h] [bp-5B8h] BYREF
  _BYTE v131[8]; // [sp+8C0h] [bp-528h] BYREF
  int v132; // [sp+8C8h] [bp-520h] BYREF
  _BYTE v133[144]; // [sp+8D0h] [bp-518h] BYREF
  _BYTE v134[144]; // [sp+960h] [bp-488h] BYREF
  _BYTE v135[8]; // [sp+9F0h] [bp-3F8h] BYREF
  int v136; // [sp+9F8h] [bp-3F0h] BYREF
  _BYTE v137[144]; // [sp+A00h] [bp-3E8h] BYREF
  _BYTE v138[144]; // [sp+A90h] [bp-358h] BYREF
  _BYTE v139[8]; // [sp+B20h] [bp-2C8h] BYREF
  int v140; // [sp+B28h] [bp-2C0h] BYREF
  _BYTE v141[148]; // [sp+B30h] [bp-2B8h] BYREF
  int v142; // [sp+BC4h] [bp-224h] BYREF
  _BYTE v143[56]; // [sp+BC8h] [bp-220h] BYREF
  int v144[37]; // [sp+C58h] [bp-190h] BYREF
  char v145[32]; // [sp+CECh] [bp-FCh] BYREF
  char v146[32]; // [sp+D0Ch] [bp-DCh] BYREF
  char v147[188]; // [sp+D2Ch] [bp-BCh] BYREF

  v2 = this;
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0xEu);
  v105 = *((_DWORD *)v2 + 103);
  if ( dword_3EA920 )
  {
    v4 = *(_DWORD *)(*((_DWORD *)v2 + 169) + 1852);
    if ( v4 )
    {
      v5 = *(float *)(v4 + 704);
      v6 = *(float *)(v4 + 708);
      v7 = *(float *)(v4 + 4 * *(_DWORD *)(v4 + 1584) + 428);
      v8 = v5
         + (float)((float)(v6 - v5)
                 * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v4 + 1588)) / v7)
                                 + (float)((float)((float)(*(float *)(v4 + 700) - v5) / (float)(v6 - v5))
                                         * (float)(v7 - *(float *)(v4 + 1588))))
                         / (float)(v7 - *(float *)(v4 + 1588))));
      *(float *)(v4 + 700) = v8;
      if ( v8 >= v5 )
      {
        if ( v8 > v6 )
          *(float *)(v4 + 700) = v6;
      }
      else
      {
        *(float *)(v4 + 700) = v5;
      }
    }
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)v2 + 169) + 1852) + 96))(
      *(_DWORD *)(*((_DWORD *)v2 + 169) + 1852),
      0x10000);
  }
  v9 = (unsigned __int8)rgl_HDR_mode_selected;
  v10 = rgl_HDR_mode_selected | rgl_DOF_mode_selected;
  v11 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 140) + 92))(*((_DWORD *)v2 + 140), 0x10000);
  v12 = 113;
  if ( !v9 )
    v12 = 21;
  if ( v11 == 1 )
  {
    v13 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 140) + 72))(*((_DWORD *)v2 + 140));
    if ( dword_45110C != v13 )
    {
      v14 = v10;
      if ( v10 )
        v14 = 1;
      dword_45110C = v13;
      Graphics_options_window::auto_set_options(v2, v13, v14, v12);
    }
  }
  v104 = v12;
  if ( off_7B8FDC && cur_mission )
    Mission::tick((Mission *)cur_mission, a2, 1);
  v15 = 0;
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 121) + 92))(*((_DWORD *)v2 + 121), 0x10000) == 1 )
  {
    dword_451120 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 121) + 72))(*((_DWORD *)v2 + 121));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  v106 = v10;
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 141) + 92))(*((_DWORD *)v2 + 141), 0x10000) == 1 )
  {
    v16 = (_DWORD *)dword_7BAADC[0];
    rglString::rglString((rglString *)v144, "DirectX");
    rglString::rglString((rglString *)v143, "ui_change_directx_explanation");
    text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v143);
    rglString::operator=(v16 + 202, v144);
    rglString::operator=(v16 + 7, text);
    if ( byte_44F2C0 )
    {
      Basic_game::subprocess_text_for_ru();
      Basic_game::subprocess_text_for_ru();
    }
    v16[122] = 0;
    v16[123] = 0;
    v16[126] = 0;
    v16[199] = 0;
    v16[1] = 0;
    rglString::~rglString((rglString *)v143);
    rglString::~rglString((rglString *)v144);
    Game_screen::push_active_window((Game_screen *)game_screen, 0);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 159) + 92))(*((_DWORD *)v2 + 159), 0x10000) == 1 )
  {
    dword_451124 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 159) + 72))(*((_DWORD *)v2 + 159));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 160) + 92))(*((_DWORD *)v2 + 160), 0x10000) == 1 )
  {
    dword_45112C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 160) + 72))(*((_DWORD *)v2 + 160));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 161) + 92))(*((_DWORD *)v2 + 161), 0x10000) == 1 )
  {
    v15 = 1;
    dword_451130 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 161) + 72))(*((_DWORD *)v2 + 161));
    *((_BYTE *)v2 + 724) = 1;
    Graphics_options_window::calculate_estimated_performance(v2);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 122) + 92))(*((_DWORD *)v2 + 122), 0x10000) == 1 )
  {
    v15 = 1;
    dword_451188 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 122) + 72))(*((_DWORD *)v2 + 122));
    *((_BYTE *)v2 + 724) = 1;
    Graphics_options_window::calculate_estimated_performance(v2);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 163) + 92))(*((_DWORD *)v2 + 163), 0x10000) == 1 )
  {
    dword_451128 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 163) + 72))(*((_DWORD *)v2 + 163));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 164) + 92))(*((_DWORD *)v2 + 164), 0x10000) == 1 )
  {
    dword_45113C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 164) + 72))(*((_DWORD *)v2 + 164));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 165) + 92))(*((_DWORD *)v2 + 165), 0x10000) == 1 )
  {
    v15 = 1;
    dword_4511D0 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 165) + 72))(*((_DWORD *)v2 + 165));
    *((_BYTE *)v2 + 724) = 1;
    Graphics_options_window::calculate_estimated_performance(v2);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 129) + 92))(*((_DWORD *)v2 + 129), 0x10000) == 1 )
  {
    v18 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 129) + 72))(*((_DWORD *)v2 + 129));
    if ( rgl_DOF_mode_selected )
    {
      v19 = 0;
      if ( v18 <= 0 )
        goto LABEL_45;
    }
    else
    {
      if ( !rgl_HDR_mode_selected )
      {
        v19 = 0;
        if ( v18 >= 1 )
          v19 = *(_DWORD *)(dword_450BB4 + 4 * v18 - 4);
        rgl_need_to_reset_device = 1;
        goto LABEL_51;
      }
      v19 = 0;
      if ( v18 < 1 )
      {
LABEL_45:
        if ( dword_3E5A88 != v19 )
        {
          dword_3E5A88 = v19;
          if ( !dword_3E4F68 )
            dword_3E4F68 = 2;
        }
LABEL_51:
        dword_4511FC = v19;
        dword_451200 = 0;
        dword_451204 = v19 != 0;
        Graphics_options_window::calculate_estimated_performance(v2);
        goto LABEL_52;
      }
    }
    v19 = *(_DWORD *)(dword_450BA8 + 4 * v18 - 4);
    goto LABEL_45;
  }
LABEL_52:
  v20 = *((_DWORD *)v2 + 130);
  if ( v20 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v20 + 92))(v20, 0x10000) == 1 )
  {
    HIDWORD(dbl_451220) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 130) + 72))(*((_DWORD *)v2 + 130));
    rgl_HDR_mode_selected = HIDWORD(dbl_451220) != 0;
    Graphics_options_window::calculate_estimated_performance(v2);
    if ( rgl_HDR_mode_selected )
    {
      rglString::rglString((rglString *)v141, "options_window_text_color");
      v21 = 0;
      v22 = -1;
      v23 = (rglString *)game_variables_ini;
      v114[0] = 0;
      while ( ++v22 < (int)off_7B1498 )
      {
        v24 = rglString::same_as(v23, (const rglString *)v141);
        v23 = (rglString *)((char *)v23 + 288);
        if ( v24 )
        {
          if ( v22 >= 0 )
          {
            v25 = rglString::char_p((rglString *)((char *)v23 - 144));
            sscanf(v25, "%x", v114);
            v21 = v114[0];
          }
          break;
        }
      }
      rglString::~rglString((rglString *)v141);
      v142 = v21;
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 132) + 232))(*((_DWORD *)v2 + 132));
      (*(void (__fastcall **)(_DWORD, int *))(**((_DWORD **)v2 + 132) + 192))(*((_DWORD *)v2 + 132), &v142);
      (*(void (__fastcall **)(int *))(**((_DWORD **)v2 + 132) + 188))(&v140);
    }
    else
    {
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 132) + 228))(*((_DWORD *)v2 + 132));
      (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v2 + 132) + 188))(v139);
    }
    v15 = 1;
  }
  v26 = *((_DWORD *)v2 + 131);
  if ( v26 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v26 + 92))(v26, 0x10000) == 1 )
  {
    LODWORD(dbl_451220) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 131) + 72))(*((_DWORD *)v2 + 131));
    rgl_DOF_mode_selected = LODWORD(dbl_451220) != 0;
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  v27 = *((_DWORD *)v2 + 132);
  if ( v27 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v27 + 92))(v27, 0x10000) == 1 )
  {
    dword_451228 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 132) + 72))(*((_DWORD *)v2 + 132));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  v28 = *((_DWORD *)v2 + 138);
  if ( v28 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v28 + 92))(v28, 0x10000) == 1 )
  {
    dword_451234 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 138) + 72))(*((_DWORD *)v2 + 138));
    Graphics_options_window::calculate_estimated_performance(v2);
  }
  v29 = *((_DWORD *)v2 + 126);
  if ( v29 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v29 + 92))(v29, 0x10000) == 1 )
  {
    dword_45121C = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 126) + 72))(*((_DWORD *)v2 + 126));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 124) + 92))(*((_DWORD *)v2 + 124), 0x10000) == 1 )
  {
    dword_451214 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 124) + 72))(*((_DWORD *)v2 + 124));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
    *((_BYTE *)v2 + 724) = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 119) + 92))(*((_DWORD *)v2 + 119), 0x10000) == 1 )
  {
    rgl_config = 5 - (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 119) + 72))(*((_DWORD *)v2 + 119));
    switch ( rgl_config )
    {
      case 0:
        v30 = 0;
        goto LABEL_84;
      case 1:
        v30 = 5;
        goto LABEL_84;
      case 2:
        v30 = 10;
        goto LABEL_84;
      case 3:
        v30 = 20;
        goto LABEL_84;
      case 4:
        v30 = 40;
LABEL_84:
        dword_451140 = v30;
        break;
      case 5:
        v31 = (int)(float)(rgl_pc_performance_ratio * 100.0);
        if ( v31 > 150 )
          v31 = 150;
        if ( v31 < 80 )
          v31 = 80;
        dword_451140 = v31;
        break;
      default:
        break;
    }
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 120) + 92))(*((_DWORD *)v2 + 120), 0x10000) == 1 )
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 120) + 72))(*((_DWORD *)v2 + 120));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  v32 = *((_DWORD *)v2 + 114);
  if ( v32 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v32 + 92))(v32, 0x10000) == 1 )
  {
    LODWORD(flt_45118C) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 114) + 80))(*((_DWORD *)v2 + 114));
    sprintf(v147, "%d", (int)(float)(flt_45118C * 100.0));
    rglString::rglString((rglString *)v114, v147);
    rglString::rglString((rglString *)v138, ".");
    rglString::insert((rglString *)v114, 1, (const rglString *)v138);
    rglString::~rglString((rglString *)v138);
    if ( rglString::operator==((int)v114, "2.20") )
    {
      rglString::rglString((rglString *)v137, "ui_default");
      v33 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v137);
      rglString::operator=(v114, v33);
      rglString::~rglString((rglString *)v137);
    }
    (*(void (__fastcall **)(int *, _DWORD, int *))(**((_DWORD **)v2 + 149) + 204))(&v136, *((_DWORD *)v2 + 149), v114);
    (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v2 + 149) + 188))(v135);
    rglString::~rglString((rglString *)v114);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 118) + 92))(*((_DWORD *)v2 + 118), 0x10000) == 1 )
  {
    dword_451138 = (int)(*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 118) + 80))(*((_DWORD *)v2 + 118));
    rglString::rglString((rglString *)v134, "ui_percentage_value");
    v34 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v134);
    v35 = rglString::char_p((rglString *)v34);
    rgl_snprintf((char *)v114, 0x80u, v35, dword_451138);
    rglString::~rglString((rglString *)v134);
    v36 = *((_DWORD *)v2 + 151);
    v37 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v36 + 204);
    rglString::rglString((rglString *)v133, (const char *)v114);
    v37(&v132, v36, v133);
    rglString::~rglString((rglString *)v133);
    (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v2 + 151) + 188))(v131);
    v15 = 1;
    *((_BYTE *)v2 + 724) = 1;
    Graphics_options_window::calculate_estimated_performance(v2);
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 115) + 92))(*((_DWORD *)v2 + 115), 0x10000) == 1 )
  {
    dword_451190 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 115) + 80))(*((_DWORD *)v2 + 115));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 116) + 92))(*((_DWORD *)v2 + 116), 0x10000) == 1 )
  {
    LODWORD(flt_451194) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 116) + 80))(*((_DWORD *)v2 + 116));
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 117) + 92))(*((_DWORD *)v2 + 117), 0x10000) == 1 )
  {
    dword_4511A4 = (int)(*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 117) + 80))(*((_DWORD *)v2 + 117));
    rglString::rglString((rglString *)v130, "ui_percentage_value");
    v38 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v130);
    v39 = rglString::char_p((rglString *)v38);
    rgl_snprintf((char *)v114, 0x80u, v39, dword_4511A4);
    rglString::~rglString((rglString *)v130);
    v40 = *((_DWORD *)v2 + 143);
    v41 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v40 + 204);
    rglString::rglString((rglString *)v129, (const char *)v114);
    v41(&v128, v40, v129);
    rglString::~rglString((rglString *)v129);
    (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v2 + 143) + 188))(v127);
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 133) + 92))(*((_DWORD *)v2 + 133), 0x10000) == 1 )
  {
    v42 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 133) + 72))(*((_DWORD *)v2 + 133));
    v65 = (rgl_HLSL_mode | v42) == 0;
    v43 = 2 - v42;
    if ( v65 )
      v43 = 3;
    dword_451230 = v43;
    if ( v43 < 0 )
    {
      v44 = 0;
    }
    else
    {
      if ( v43 < 4 )
        goto LABEL_114;
      v44 = 3;
    }
    dword_451230 = v44;
LABEL_114:
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
    if ( !rgl_HLSL_mode )
    {
      v15 = 1;
      *((_BYTE *)v2 + 724) = 1;
    }
  }
  v45 = *((_DWORD *)v2 + 135);
  if ( v45 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v45 + 92))(v45, 0x10000) == 1 )
  {
    v46 = COERCE_FLOAT((*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 135) + 80))(*((_DWORD *)v2 + 135)));
    dword_45122C = LODWORD(v46);
    v47 = *((_DWORD *)v2 + 135);
    v48 = *(float *)(v47 + 704);
    v49 = *(float *)(v47 + 708);
    rglString::rglString((rglString *)v126, "ui_percentage_value");
    v50 = (float)((float)(v46 - v48) * (float)(75.0 / (float)(v49 - v48))) + 25.0;
    v51 = (int)v50;
    if ( v50 > 100.0 )
      v51 = 100;
    v52 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v126);
    v53 = rglString::char_p((rglString *)v52);
    rgl_snprintf((char *)v114, 0x80u, v53, v51);
    rglString::~rglString((rglString *)v126);
    v54 = *((_DWORD *)v2 + 137);
    v55 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v54 + 204);
    rglString::rglString((rglString *)v125, (const char *)v114);
    v55(&v124, v54, v125);
    rglString::~rglString((rglString *)v125);
    (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)v2 + 137) + 188))(v123);
    Graphics_options_window::calculate_estimated_performance(v2);
    v15 = 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 123) + 92))(*((_DWORD *)v2 + 123), 0x10000) == 1 )
  {
    v56 = (_DWORD *)*((_DWORD *)v2 + 123);
    v57 = (*(int (__fastcall **)(_DWORD *))(*v56 + 72))(v56);
    rglString::rglString((rglString *)v114, (const rglString *)(v56[183] + 144 * v57));
    v121 = 120;
    v122 = rglString::search_char((rglString *)v114, &v121, 0);
    v119 = 32;
    v120 = rglString::search_char((rglString *)v114, &v119, 0);
    v117 = 0;
    rglString::get_substring((rglString *)v118, v114, &v117, &v122);
    v58 = rglString::char_p((rglString *)v118);
    LODWORD(dbl_4511F0) = atoi(v58);
    rglString::~rglString((rglString *)v118);
    v115 = v122 + 1;
    rglString::get_substring((rglString *)v116, v114, &v115, &v120);
    v59 = rglString::char_p((rglString *)v116);
    HIDWORD(dbl_4511F0) = atoi(v59);
    rglString::~rglString((rglString *)v116);
    change_fullscreen_size_requested = 0;
    rgl_need_to_reset_device = 1;
    Graphics_options_window::calculate_estimated_performance(v2);
    rglString::~rglString((rglString *)v114);
  }
  else if ( v15 != 1 )
  {
    goto LABEL_125;
  }
  dword_45110C = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v2 + 140) + 68))(*((_DWORD *)v2 + 140), 0);
LABEL_125:
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 111) + 92))(*((_DWORD *)v2 + 111), 0x10000) == 1 )
  {
    *((_BYTE *)v2 + 725) = 1;
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
      && *(_DWORD *)dword_7BAE08
      && (*((_DWORD *)v2 + 173) != dword_451120 || *((_DWORD *)v2 + 174) != dword_451128) )
    {
      MPL_event::MPL_event((MPL_event *)v114);
      v60 = dword_451120;
      if ( !dword_4511CC )
        v60 = 0;
      v113 = v60;
      v112 = dword_451128;
      Network_manager::get_change_graphics_options_event(
        (Network_manager *)network_manager,
        (MPL_event *)v114,
        &v113,
        &v112);
      Network_player::add_event_to_send(dword_7BAE08, (const MPL_event *)v114);
    }
    v61 = *((_DWORD *)v2 + 172);
    v62 = *((_DWORD *)v2 + 175);
    v63 = dword_4511A4;
    v64 = HIDWORD(dbl_451220);
    v103 = *((unsigned __int8 *)v2 + 708);
    v102 = (unsigned __int8)rgl_DOF_mode_selected;
    if ( dword_45121C != *((_DWORD *)v2 + 176) || dword_451234 != *((_DWORD *)v2 + 178) )
      rglResource_manager::update_shader_quality((rglResource_manager *)rgl_rm);
    v65 = v61 == v63;
    if ( v61 == v63 )
      v65 = v62 == v64;
    if ( !v65 )
    {
      rglResource_manager::delete_image_textures_for_newconfig((rglResource_manager *)rgl_rm, v61 != v63, v62 != v64);
      rglResource_manager::init_image_textures((rglResource_manager *)rgl_rm, 0);
    }
    v66 = (FILE *)Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "w");
    rglConfig::write((int)&rgl_config, v66);
    fclose(v66);
    if ( *((_BYTE *)v2 + 724) )
    {
      v67 = (_DWORD *)dword_7BAADC[0];
      rglString::rglString((rglString *)v111, "");
      rglString::rglString((rglString *)v110, "ui_change_graphics_settings_explanation");
      v68 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v110);
      rglString::operator=(v67 + 202, v111);
      rglString::operator=(v67 + 7, v68);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v67[122] = 0;
      v67[123] = 0;
      v67[126] = 0;
      v67[199] = 0;
      v67[1] = 0;
      rglString::~rglString((rglString *)v110);
      rglString::~rglString((rglString *)v111);
      Game_screen::push_active_window((Game_screen *)game_screen, 0);
    }
    if ( v62 != v64 || v103 != v102 )
      rgl_need_to_reset_device = 1;
    if ( *((_DWORD *)v2 + 179) != dword_45113C )
    {
      __dmb(0xBu);
      do
        v69 = __ldrex(directx_buffer_cs);
      while ( __strex(v69 + 1, directx_buffer_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
      __dmb(0xBu);
      do
        v70 = __ldrex(directx_cs);
      while ( __strex(v70 - 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
      __dmb(0xBu);
      do
        v71 = __ldrex(directx_buffer_cs);
      while ( __strex(v71 - 1, directx_buffer_cs) );
      __dmb(0xBu);
      rglGraphics_context::restore_sampler_states((rglGraphics_context *)&rgl_gc);
      __dmb(0xBu);
      do
        v72 = __ldrex(directx_cs);
      while ( __strex(v72 + 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
    }
    if ( *((_DWORD *)v2 + 180) != dword_451230 )
    {
      v73 = cur_mission;
      v74 = cur_mission == 0;
      if ( cur_mission )
      {
        v73 = *(_DWORD *)cur_mission;
        v74 = *(_DWORD *)cur_mission == 0;
      }
      if ( !v74 )
      {
        for ( i = *(int **)(v73 + 168);
              (unsigned int)i < *(_DWORD *)(v73 + 172);
              *(_DWORD *)(v76 + 296) |= 16 * dword_451230 + 16 )
        {
          *(_DWORD *)(*i + 296) &= 0xFFFFFF0F;
          v76 = *i++;
        }
      }
    }
  }
  if ( rgl_DOF_mode_selected )
  {
    if ( !v106 )
      goto LABEL_172;
    v77 = (unsigned __int8)rgl_HDR_mode_selected;
  }
  else
  {
    v77 = (unsigned __int8)rgl_HDR_mode_selected;
    v78 = (unsigned __int8)rgl_HDR_mode_selected;
    if ( rgl_HDR_mode_selected )
      v78 = 1;
    if ( (v106 != 0) != v78 )
    {
LABEL_172:
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 129) + 276))(*((_DWORD *)v2 + 129));
      v80 = *((_DWORD *)v2 + 129);
      v81 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v80 + 264);
      rglString::rglString((rglString *)v109, "ui_none");
      v82 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v109);
      v81(v80, v82);
      rglString::~rglString((rglString *)v109);
      if ( __PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) )
      {
        rglGraphics_context::update_supported_postfx_msaa_array((rglGraphics_context *)&rgl_gc);
        v83 = dword_450BA8;
        if ( dword_450BAC != dword_450BA8 )
        {
          v84 = 0;
          do
          {
            rgl_snprintf(v146, 0x20u, "%dx", *(_DWORD *)(v83 + 4 * v84));
            v85 = *((_DWORD *)v2 + 129);
            v86 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v85 + 264);
            rglString::rglString((rglString *)v108, v146);
            v86(v85, v108);
            rglString::~rglString((rglString *)v108);
            ++v84;
            v83 = dword_450BA8;
          }
          while ( v84 < (dword_450BAC - dword_450BA8) >> 2 );
        }
        v87 = *(void (**)(void))(**((_DWORD **)v2 + 129) + 68);
      }
      else
      {
        rglGraphics_context::update_supported_pure_msaa_array((rglGraphics_context *)&rgl_gc);
        v88 = dword_450BB4;
        if ( dword_450BB8 != dword_450BB4 )
        {
          v89 = 0;
          do
          {
            rgl_snprintf(v145, 0x20u, "%dx", *(_DWORD *)(v88 + 4 * v89));
            v90 = *((_DWORD *)v2 + 129);
            v91 = v2;
            v92 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v90 + 264);
            rglString::rglString((rglString *)v107, v145);
            v92(v90, v107);
            v2 = v91;
            rglString::~rglString((rglString *)v107);
            ++v89;
            v88 = dword_450BB4;
          }
          while ( v89 < (dword_450BB8 - dword_450BB4) >> 2 );
        }
        v87 = *(void (**)(void))(**((_DWORD **)v2 + 129) + 68);
      }
      v87();
      v93 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 129) + 72))(*((_DWORD *)v2 + 129));
      if ( rgl_DOF_mode_selected )
      {
        v94 = 0;
        if ( v93 <= 0 )
          goto LABEL_187;
      }
      else
      {
        if ( !rgl_HDR_mode_selected )
        {
          v94 = 0;
          if ( v93 >= 1 )
            v94 = *(_DWORD *)(dword_450BB4 + 4 * v93 - 4);
          rgl_need_to_reset_device = 1;
          goto LABEL_193;
        }
        v94 = 0;
        if ( v93 < 1 )
        {
LABEL_187:
          if ( dword_3E5A88 != v94 )
          {
            dword_3E5A88 = v94;
            if ( !dword_3E4F68 )
              dword_3E4F68 = 2;
          }
LABEL_193:
          dword_4511FC = v94;
          dword_451200 = 0;
          dword_451204 = v94 != 0;
          Graphics_options_window::calculate_estimated_performance(v2);
          goto LABEL_194;
        }
      }
      v94 = *(_DWORD *)(dword_450BA8 + 4 * v93 - 4);
      goto LABEL_187;
    }
  }
  v79 = 113;
  if ( !v77 )
    v79 = 21;
  if ( v104 != v79 )
    goto LABEL_172;
LABEL_194:
  v95 = *((_DWORD *)v2 + 138);
  if ( v95 && !dword_451234 && (*(int (__fastcall **)(int))(*(_DWORD *)v95 + 72))(v95) )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 138) + 68))(*((_DWORD *)v2 + 138));
  v96 = *((unsigned __int8 *)v2 + 725);
  if ( !*((_BYTE *)v2 + 725) )
    goto LABEL_204;
  v97 = dword_7BAB74;
  if ( dword_7BAB74 == dword_7BAB78 )
    v97 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
  if ( *(_DWORD *)(v97 - 4) )
  {
    Game_screen::set_active_window((Game_screen *)game_screen, *((_DWORD *)v2 + 6));
    v96 = *((unsigned __int8 *)v2 + 725);
  }
  if ( !v96 )
  {
LABEL_204:
    v98 = *((_DWORD *)v2 + 112);
    if ( v98 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v98 + 92))(v98, 0x10000) == 1 )
    {
      *(_DWORD *)(dword_7BAADC[*(_DWORD *)(*((_DWORD *)v2 + 112) + 896)] + 24) = *(_DWORD *)(dword_7BAADC[*(_DWORD *)(*((_DWORD *)v2 + 112) + 892)]
                                                                                           + 24);
      Game_screen::set_active_window((Game_screen *)game_screen, *(_DWORD *)(*((_DWORD *)v2 + 112) + 896));
    }
  }
  if ( (unsigned int)(v105 - 103) <= 1 )
  {
    *(_DWORD *)(dword_7BAB18 + 24) = *(_DWORD *)(*(_DWORD *)&game_screen[4 * *(_DWORD *)(*((_DWORD *)v2 + 112) + 892)
                                                                       + 4]
                                               + 24);
    v99 = 15;
LABEL_214:
    Game_screen::set_active_window((Game_screen *)game_screen, v99);
    return _stack_chk_guard;
  }
  v100 = v105 == 102;
  if ( v105 != 102 )
    v100 = v105 == 105;
  if ( v100 )
  {
    *(_DWORD *)(dword_7BAB10 + 24) = *(_DWORD *)(*(_DWORD *)&game_screen[4 * *(_DWORD *)(*((_DWORD *)v2 + 112) + 892)
                                                                       + 4]
                                               + 24);
    v99 = 13;
    goto LABEL_214;
  }
  return _stack_chk_guard;
}
