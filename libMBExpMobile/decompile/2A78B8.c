/*
 * func-name: _ZN23Graphics_options_window14update_widgetsEb10_D3DFORMATii
 * func-address: 0x2a78b8
 * export-type: decompile
 * callers: 0x2a6fa0
 * callees: 0x512bc, 0x51c64, 0x76c44, 0x76c70, 0x1db084, 0x1db0b8, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2a7320
 */

int __fastcall Graphics_options_window::update_widgets(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // r10
  int v7; // r0
  int v8; // r7
  rglString *v9; // r5
  int v10; // r4
  _BOOL4 v11; // r0
  char *v12; // r0
  int v13; // r0
  char v14; // r1
  int v15; // r0
  int v16; // r0
  int v17; // r0
  char *text; // r0
  char *v19; // r0
  int v20; // r7
  void (__fastcall *v21)(int *, int, _BYTE *); // r5
  char *v22; // r0
  char *v23; // r0
  int v24; // r6
  void (__fastcall *v25)(_BYTE *, int, _BYTE *); // r7
  int v26; // r0
  int v27; // r0
  float v28; // s16
  float v29; // s18
  float v30; // s20
  float v31; // s0
  int v32; // r4
  char *v33; // r0
  char *v34; // r0
  int v35; // r5
  void (__fastcall *v36)(_BYTE *, int, _BYTE *); // r7
  int v37; // r0
  int v38; // r1
  int v39; // r1
  int v40; // r4
  void (__fastcall *v41)(int, char *); // r7
  char *v42; // r0
  int v43; // r0
  unsigned int v44; // r7
  int v45; // r4
  void (__fastcall *v46)(int, _BYTE *); // r6
  void (*v47)(void); // r2
  int v48; // r0
  unsigned int v49; // r7
  int v50; // r6
  int v51; // r8
  void (__fastcall *v52)(int, _BYTE *); // r10
  int v53; // r0
  int v54; // r1
  _BYTE v58[144]; // [sp+10h] [bp-6C8h] BYREF
  _BYTE v59[144]; // [sp+A0h] [bp-638h] BYREF
  _BYTE v60[144]; // [sp+130h] [bp-5A8h] BYREF
  _BYTE v61[8]; // [sp+1C0h] [bp-518h] BYREF
  _BYTE v62[8]; // [sp+1C8h] [bp-510h] BYREF
  _BYTE v63[144]; // [sp+1D0h] [bp-508h] BYREF
  _BYTE v64[144]; // [sp+260h] [bp-478h] BYREF
  _BYTE v65[8]; // [sp+2F0h] [bp-3E8h] BYREF
  _BYTE v66[8]; // [sp+2F8h] [bp-3E0h] BYREF
  _BYTE v67[144]; // [sp+300h] [bp-3D8h] BYREF
  _BYTE v68[112]; // [sp+390h] [bp-348h] BYREF
  _BYTE v69[8]; // [sp+420h] [bp-2B8h] BYREF
  int v70; // [sp+428h] [bp-2B0h] BYREF
  _BYTE v71[144]; // [sp+430h] [bp-2A8h] BYREF
  _BYTE v72[144]; // [sp+4C0h] [bp-218h] BYREF
  _BYTE v73[8]; // [sp+550h] [bp-188h] BYREF
  int v74; // [sp+558h] [bp-180h] BYREF
  _BYTE v75[144]; // [sp+560h] [bp-178h] BYREF
  int v76; // [sp+5F0h] [bp-E8h] BYREF
  char v77[32]; // [sp+5F4h] [bp-E4h] BYREF
  char v78[128]; // [sp+614h] [bp-C4h] BYREF

  v5 = a1;
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 484) + 68))(*(_DWORD *)(a1 + 484), dword_451120);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 636) + 68))(*(_DWORD *)(v5 + 636), dword_451124);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 640) + 68))(*(_DWORD *)(v5 + 640), dword_45112C);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 644) + 68))(*(_DWORD *)(v5 + 644), dword_451130);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 488) + 68))(*(_DWORD *)(v5 + 488), dword_451188);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 652) + 68))(*(_DWORD *)(v5 + 652), dword_451128);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 656) + 68))(*(_DWORD *)(v5 + 656), dword_45113C);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 660) + 68))(*(_DWORD *)(v5 + 660), dword_4511D0);
  v7 = *(_DWORD *)(v5 + 520);
  if ( v7 )
  {
    (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v7 + 68))(v7, HIDWORD(dbl_451220));
    if ( HIDWORD(dbl_451220) )
    {
      rgl_HDR_mode_selected = 1;
      rglString::rglString((rglString *)v75, "options_window_text_color");
      v8 = -1;
      v9 = (rglString *)game_variables_ini;
      v10 = 0;
      *(_DWORD *)v78 = 0;
      while ( ++v8 < (int)off_7B1498 )
      {
        v11 = rglString::same_as(v9, (const rglString *)v75);
        v9 = (rglString *)((char *)v9 + 288);
        if ( v11 )
        {
          if ( v8 >= 0 )
          {
            v12 = rglString::char_p((rglString *)((char *)v9 - 144));
            sscanf(v12, "%x", v78);
            v10 = *(_DWORD *)v78;
          }
          break;
        }
      }
      rglString::~rglString((rglString *)v75);
      v76 = v10;
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 528) + 232))(*(_DWORD *)(v5 + 528));
      (*(void (__fastcall **)(_DWORD, int *))(**(_DWORD **)(v5 + 528) + 192))(*(_DWORD *)(v5 + 528), &v76);
      (*(void (__fastcall **)(int *))(**(_DWORD **)(v5 + 528) + 188))(&v74);
    }
    else
    {
      rgl_HDR_mode_selected = 0;
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 528) + 228))(*(_DWORD *)(v5 + 528));
      (*(void (__fastcall **)(_BYTE *))(**(_DWORD **)(v5 + 528) + 188))(v73);
    }
  }
  v13 = *(_DWORD *)(v5 + 524);
  if ( v13 )
    (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v13 + 68))(v13, LODWORD(dbl_451220));
  v14 = LOBYTE(dbl_451220);
  if ( LODWORD(dbl_451220) )
    v14 = 1;
  rgl_DOF_mode_selected = v14;
  v15 = *(_DWORD *)(v5 + 528);
  if ( v15 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v15 + 68))(v15, dword_451228);
  v16 = *(_DWORD *)(v5 + 552);
  if ( v16 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v16 + 68))(v16, dword_451234);
  v17 = *(_DWORD *)(v5 + 504);
  if ( v17 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v17 + 68))(v17, dword_45121C);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 496) + 68))(*(_DWORD *)(v5 + 496), dword_451214);
  if ( a4 >= 0 )
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 476) + 68))(*(_DWORD *)(v5 + 476), 5 - a4);
  if ( a5 >= 0 )
    (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 480) + 68))(*(_DWORD *)(v5 + 480), 5 - a5);
  (*(void (__fastcall **)(_DWORD, float))(**(_DWORD **)(v5 + 472) + 76))(*(_DWORD *)(v5 + 472), (float)dword_451138);
  rglString::rglString((rglString *)v72, "ui_percentage_value");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v72);
  v19 = rglString::char_p((rglString *)text);
  rgl_snprintf(v78, 0x80u, v19, dword_451138);
  rglString::~rglString((rglString *)v72);
  v20 = *(_DWORD *)(v5 + 604);
  v21 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v20 + 204);
  rglString::rglString((rglString *)v71, v78);
  v21(&v70, v20, v71);
  rglString::~rglString((rglString *)v71);
  (*(void (__fastcall **)(_BYTE *))(**(_DWORD **)(v5 + 604) + 188))(v69);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 460) + 76))(*(_DWORD *)(v5 + 460), dword_451190);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(v5 + 464) + 76))(*(_DWORD *)(v5 + 464), LODWORD(flt_451194));
  (*(void (__fastcall **)(_DWORD, float))(**(_DWORD **)(v5 + 468) + 76))(*(_DWORD *)(v5 + 468), (float)dword_4511A4);
  rglString::rglString((rglString *)v68, "ui_percentage_value");
  v22 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v68);
  v23 = rglString::char_p((rglString *)v22);
  rgl_snprintf(v78, 0x80u, v23, dword_4511A4);
  rglString::~rglString((rglString *)v68);
  v24 = *(_DWORD *)(v5 + 572);
  v25 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v24 + 204);
  rglString::rglString((rglString *)v67, v78);
  v25(v66, v24, v67);
  rglString::~rglString((rglString *)v67);
  (*(void (__fastcall **)(_BYTE *))(**(_DWORD **)(v5 + 572) + 188))(v65);
  (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v5 + 532) + 68))(*(_DWORD *)(v5 + 532), 2 - dword_451230);
  v26 = *(_DWORD *)(v5 + 540);
  if ( v26 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v26 + 76))(v26, dword_45122C);
    v27 = *(_DWORD *)(v5 + 540);
    v28 = *(float *)&dword_45122C;
    v29 = *(float *)(v27 + 704);
    v30 = *(float *)(v27 + 708);
    rglString::rglString((rglString *)v64, "ui_percentage_value");
    v31 = (float)((float)(v28 - v29) * (float)(75.0 / (float)(v30 - v29))) + 25.0;
    v32 = (int)v31;
    if ( v31 > 100.0 )
      v32 = 100;
    v33 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v64);
    v34 = rglString::char_p((rglString *)v33);
    rgl_snprintf(v78, 0x80u, v34, v32);
    rglString::~rglString((rglString *)v64);
    v35 = *(_DWORD *)(v5 + 548);
    v36 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v35 + 204);
    rglString::rglString((rglString *)v63, v78);
    v36(v62, v35, v63);
    rglString::~rglString((rglString *)v63);
    (*(void (__fastcall **)(_BYTE *))(**(_DWORD **)(v5 + 548) + 188))(v61);
  }
  if ( rgl_DOF_mode_selected )
  {
    if ( a2 != 1 )
      goto LABEL_37;
    v37 = (unsigned __int8)rgl_HDR_mode_selected;
  }
  else
  {
    v37 = (unsigned __int8)rgl_HDR_mode_selected;
    v38 = (unsigned __int8)rgl_HDR_mode_selected;
    if ( rgl_HDR_mode_selected )
      v38 = 1;
    if ( v38 != a2 )
    {
LABEL_37:
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 516) + 276))(*(_DWORD *)(v5 + 516));
      v40 = *(_DWORD *)(v5 + 516);
      v41 = *(void (__fastcall **)(int, char *))(*(_DWORD *)v40 + 264);
      rglString::rglString((rglString *)v60, "ui_none");
      v42 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v60);
      v41(v40, v42);
      rglString::~rglString((rglString *)v60);
      if ( __PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) )
      {
        rglGraphics_context::update_supported_postfx_msaa_array((rglGraphics_context *)&rgl_gc);
        v43 = dword_450BA8;
        if ( dword_450BAC != dword_450BA8 )
        {
          v44 = 0;
          do
          {
            rgl_snprintf(v77, 0x20u, "%dx", *(_DWORD *)(v43 + 4 * v44));
            v45 = *(_DWORD *)(v5 + 516);
            v46 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v45 + 264);
            rglString::rglString((rglString *)v59, v77);
            v46(v45, v59);
            rglString::~rglString((rglString *)v59);
            ++v44;
            v43 = dword_450BA8;
          }
          while ( v44 < (dword_450BAC - dword_450BA8) >> 2 );
        }
        v47 = *(void (**)(void))(**(_DWORD **)(v5 + 516) + 68);
      }
      else
      {
        rglGraphics_context::update_supported_pure_msaa_array((rglGraphics_context *)&rgl_gc);
        v48 = dword_450BB4;
        if ( dword_450BB8 != dword_450BB4 )
        {
          v49 = 0;
          do
          {
            rgl_snprintf(v77, 0x20u, "%dx", *(_DWORD *)(v48 + 4 * v49));
            v50 = *(_DWORD *)(v5 + 516);
            v51 = v5;
            v52 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v50 + 264);
            rglString::rglString((rglString *)v58, v77);
            v52(v50, v58);
            v5 = v51;
            rglString::~rglString((rglString *)v58);
            ++v49;
            v48 = dword_450BB4;
          }
          while ( v49 < (dword_450BB8 - dword_450BB4) >> 2 );
        }
        v47 = *(void (**)(void))(**(_DWORD **)(v5 + 516) + 68);
      }
      v47();
      v53 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 516) + 72))(*(_DWORD *)(v5 + 516));
      if ( rgl_DOF_mode_selected )
      {
        v54 = 0;
        if ( v53 <= 0 )
          goto LABEL_52;
      }
      else
      {
        if ( !rgl_HDR_mode_selected )
        {
          v54 = 0;
          if ( v53 >= 1 )
            v54 = *(_DWORD *)(dword_450BB4 + 4 * v53 - 4);
          rgl_need_to_reset_device = 1;
          goto LABEL_58;
        }
        v54 = 0;
        if ( v53 < 1 )
        {
LABEL_52:
          if ( dword_3E5A88 != v54 )
          {
            dword_3E5A88 = v54;
            if ( !dword_3E4F68 )
              dword_3E4F68 = 2;
          }
LABEL_58:
          dword_4511FC = v54;
          dword_451200 = 0;
          dword_451204 = v54 != 0;
          Graphics_options_window::calculate_estimated_performance((Graphics_options_window *)v5);
          return _stack_chk_guard;
        }
      }
      v54 = *(_DWORD *)(dword_450BA8 + 4 * v53 - 4);
      goto LABEL_52;
    }
  }
  v39 = 113;
  if ( !v37 )
    v39 = 21;
  if ( v39 != a3 )
    goto LABEL_37;
  return _stack_chk_guard;
}
