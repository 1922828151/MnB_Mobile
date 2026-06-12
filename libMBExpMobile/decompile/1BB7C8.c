/*
 * func-name: _ZN22Presentation_container19add_text_object_auxERK9rglStringi
 * func-address: 0x1bb7c8
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x107d64, 0x133480, 0x1b83d4, 0x1bd1ec, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e59c, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_text_object_aux(
        Presentation_container *this,
        const rglString *a2,
        unsigned int a3)
{
  int v6; // r9
  __int64 v7; // r0
  int v8; // r1
  __int64 *v9; // r7
  int v10; // r1
  bool v11; // cf
  void (__fastcall *v12)(int, unsigned int *); // r2
  void (__fastcall *v13)(int, _DWORD *); // r2
  _DWORD *v14; // r0
  int v15; // r1
  int v16; // r7
  __int64 v17; // r0
  int v18; // r1
  __int64 *v19; // r6
  int v20; // r1
  rglString *v21; // r0
  int v22; // r6
  int v23; // r8
  __int64 v24; // d17
  rglContainer_widget *v25; // r4
  int v26; // r7
  int v27; // r0
  int v28; // r0
  __int64 v29; // r0
  int v30; // r1
  int v31; // r0
  void (__fastcall *v32)(int, _DWORD *); // r2
  int v33; // r0
  _DWORD *v34; // r0
  _DWORD *v35; // r7
  void *v36; // r8
  char *v37; // r5
  signed int v38; // r7
  __int64 v39; // r0
  unsigned int v40; // r4
  char *v41; // r9
  char *v42; // r0
  void *v43; // r8
  char *v44; // r6
  signed int v45; // r7
  __int64 v46; // r0
  unsigned int v47; // r5
  char *v48; // r4
  int v50; // [sp+8h] [bp-9A0h]
  int v51; // [sp+Ch] [bp-99Ch]
  int v52; // [sp+10h] [bp-998h]
  int v53; // [sp+14h] [bp-994h]
  int v54; // [sp+18h] [bp-990h]
  int v55; // [sp+1Ch] [bp-98Ch]
  int v56; // [sp+20h] [bp-988h]
  _DWORD *v57; // [sp+24h] [bp-984h]
  __int64 v58; // [sp+30h] [bp-978h] BYREF
  _BYTE v59[144]; // [sp+38h] [bp-970h] BYREF
  _BYTE v60[144]; // [sp+C8h] [bp-8E0h] BYREF
  _BYTE v61[144]; // [sp+158h] [bp-850h] BYREF
  _BYTE v62[144]; // [sp+1E8h] [bp-7C0h] BYREF
  _DWORD v63[2]; // [sp+278h] [bp-730h] BYREF
  _BYTE v64[144]; // [sp+280h] [bp-728h] BYREF
  _BYTE v65[144]; // [sp+310h] [bp-698h] BYREF
  _BYTE v66[144]; // [sp+3A0h] [bp-608h] BYREF
  _BYTE v67[144]; // [sp+430h] [bp-578h] BYREF
  _BYTE v68[144]; // [sp+4C0h] [bp-4E8h] BYREF
  _BYTE v69[144]; // [sp+550h] [bp-458h] BYREF
  _BYTE v70[144]; // [sp+5E0h] [bp-3C8h] BYREF
  _BYTE v71[144]; // [sp+670h] [bp-338h] BYREF
  _BYTE v72[144]; // [sp+700h] [bp-2A8h] BYREF
  _BYTE v73[112]; // [sp+790h] [bp-218h] BYREF
  _BYTE v74[144]; // [sp+820h] [bp-188h] BYREF
  _BYTE v75[144]; // [sp+8B0h] [bp-F8h] BYREF
  char v76[8]; // [sp+940h] [bp-68h] BYREF
  _DWORD v77[3]; // [sp+948h] [bp-60h] BYREF
  unsigned int v78; // [sp+954h] [bp-54h] BYREF
  _DWORD v79[2]; // [sp+958h] [bp-50h] BYREF
  _DWORD v80[18]; // [sp+960h] [bp-48h] BYREF

  v6 = operator new(0x2D0u);
  *(_DWORD *)v6 = off_3D36A8;
  *(_DWORD *)(v6 + 8) = 0;
  v7 = rgl_cur_msec[0];
  *(_QWORD *)(v6 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 24) = 0;
  *(_QWORD *)(v6 + 32) = v7;
  *(_DWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 48) = v7;
  *(_DWORD *)(v6 + 56) = 0;
  *(_QWORD *)(v6 + 64) = v7;
  *(_DWORD *)(v6 + 72) = 0;
  *(_QWORD *)(v6 + 80) = v7;
  *(_DWORD *)(v6 + 88) = 0;
  *(_QWORD *)(v6 + 96) = v7;
  *(_DWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 112) = v7;
  rglString::rglString((rglString *)(v6 + 232));
  *(_DWORD *)(v6 + 384) = 0;
  v8 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v6 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 396) = v8;
  rglString::rglString((rglString *)(v6 + 504));
  *(_BYTE *)(v6 + 400) = 1;
  v9 = &rgl_cur_msec[*(_DWORD *)(v6 + 8)];
  v10 = *((_DWORD *)v9 + 1);
  v11 = __CFADD__(*(_DWORD *)v9, -100000);
  *(_DWORD *)(v6 + 16) = *(_DWORD *)v9 - 100000;
  *(_DWORD *)(v6 + 20) = v10 - !v11;
  *(_DWORD *)(v6 + 680) = 0;
  *(_QWORD *)(v6 + 412) = 0;
  *(_QWORD *)(v6 + 420) = 0;
  *(_WORD *)(v6 + 496) = 0;
  *(_WORD *)(v6 + 494) = 0;
  *(_WORD *)(v6 + 492) = 0;
  *(_WORD *)(v6 + 490) = 0;
  *(_QWORD *)(v6 + 476) = 0;
  *(_QWORD *)(v6 + 484) = 0;
  *(_QWORD *)(v6 + 460) = 0;
  *(_QWORD *)(v6 + 468) = 0;
  *(_QWORD *)(v6 + 444) = 0;
  *(_QWORD *)(v6 + 452) = 0;
  *(_BYTE *)(v6 + 488) = 1;
  *(_BYTE *)(v6 + 492) = 1;
  *(_DWORD *)(v6 + 500) = 0;
  *(_DWORD *)(v6 + 668) = 17;
  *(_DWORD *)(v6 + 652) = 0;
  *(_DWORD *)(v6 + 648) = 1000593162;
  *(_DWORD *)(v6 + 660) = 1019517862;
  *(_DWORD *)(v6 + 656) = 1019517862;
  *(_DWORD *)(v6 + 672) = -16777216;
  *(_DWORD *)(v6 + 676) = -16777216;
  *(_BYTE *)(v6 + 664) = 0;
  *(_DWORD *)(v6 + 684) = 0;
  *(_DWORD *)(v6 + 688) = 0;
  *(_DWORD *)(v6 + 692) = 0;
  *(_QWORD *)(v6 + 216) = 0;
  *(_QWORD *)(v6 + 224) = 0;
  *(_DWORD *)(v6 + 696) = 1;
  *(_DWORD *)(v6 + 700) = 0;
  *(_DWORD *)(v6 + 704) = 0;
  *(_DWORD *)(v6 + 708) = 1065353216;
  *(_BYTE *)(v6 + 498) = 0;
  *(_BYTE *)(v6 + 499) = 0;
  v57 = (_DWORD *)(v6 + 428);
  *(_QWORD *)(v6 + 428) = 0;
  *(_QWORD *)(v6 + 436) = 0;
  *(_DWORD *)(v6 + 120) = -1082130432;
  *(_DWORD *)(v6 + 124) = -1082130432;
  *(_DWORD *)(v6 + 128) = -1082130432;
  *(_DWORD *)(v6 + 132) = -1082130432;
  *(_DWORD *)(v6 + 136) = -1082130432;
  *(_DWORD *)(v6 + 140) = -1082130432;
  *(_BYTE *)(v6 + 213) = 0;
  *(_BYTE *)(v6 + 212) = 0;
  *(_BYTE *)(v6 + 209) = 0;
  *(_BYTE *)(v6 + 208) = 0;
  *(_BYTE *)(v6 + 211) = 0;
  *(_BYTE *)(v6 + 210) = 0;
  *(_DWORD *)(v6 + 408) = 1065353216;
  *(_DWORD *)(v6 + 404) = 1065353216;
  *(_DWORD *)(v6 + 376) = 0;
  *(_DWORD *)(v6 + 712) = 0;
  v79[0] = 0;
  v79[1] = 0;
  rglWidget_base::set_position(v6, v79);
  v12 = *(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)v6 + 136);
  v78 = ((a3 >> 7) & 0x100 | a3 & (unsigned int)"achelsERKf") ^ 0x300;
  v12(v6, &v78);
  v13 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v6 + 120);
  v77[0] = 1063675494;
  v77[1] = 1061158912;
  v13(v6, v77);
  (*(void (__fastcall **)(char *, int, const rglString *))(*(_DWORD *)v6 + 204))(v76, v6, a2);
  v50 = a3 & 0x2000;
  if ( (a3 & 0x20000) == 0 && (a3 & 0x2000) == 0 )
  {
    v14 = (_DWORD *)*((_DWORD *)this + 1);
    if ( v14 != *((_DWORD **)this + 2) )
    {
      v15 = 0;
      if ( v14 )
      {
        *v14 = v6;
LABEL_20:
        v15 = *((_DWORD *)this + 1);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
    v43 = *(void **)this;
    v44 = 0;
    v45 = (signed int)v14 - *(_DWORD *)this;
    v46 = 0x100000001LL;
    if ( v45 >> 2 )
      HIDWORD(v46) = v45 >> 2;
    v47 = HIDWORD(v46) + (v45 >> 2);
    if ( !(v47 >> 30) )
      LODWORD(v46) = v47 >> 30;
    HIDWORD(v46) = v47 < v45 >> 2;
    if ( v46 )
      v47 = 0x3FFFFFFF;
    if ( !v47 )
      goto LABEL_47;
    if ( v47 < 0x40000000 )
    {
      v44 = (char *)operator new(4 * v47);
LABEL_47:
      v48 = &v44[4 * (v45 >> 2)];
      if ( v48 )
        *(_DWORD *)v48 = v6;
      if ( v45 >> 2 )
        memmove(v44, v43, v45);
      v35 = v48 + 4;
      if ( v43 )
        operator delete(v43);
      v42 = &v44[4 * v47];
      *(_DWORD *)this = v44;
LABEL_54:
      *((_DWORD *)this + 1) = v35;
      *((_DWORD *)this + 2) = v42;
      return (((int)v35 - *(_DWORD *)this) >> 2) - 1;
    }
LABEL_56:
    sub_3890B0();
  }
  v16 = operator new(0x648u);
  *(_DWORD *)v16 = off_3D36A8;
  *(_DWORD *)(v16 + 8) = 0;
  v17 = rgl_cur_msec[0];
  *(_QWORD *)(v16 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v16 + 24) = 0;
  *(_QWORD *)(v16 + 32) = v17;
  *(_DWORD *)(v16 + 40) = 0;
  *(_QWORD *)(v16 + 48) = v17;
  *(_DWORD *)(v16 + 56) = 0;
  *(_QWORD *)(v16 + 64) = v17;
  *(_DWORD *)(v16 + 72) = 0;
  *(_QWORD *)(v16 + 80) = v17;
  *(_DWORD *)(v16 + 88) = 0;
  *(_QWORD *)(v16 + 96) = v17;
  *(_DWORD *)(v16 + 104) = 0;
  *(_QWORD *)(v16 + 112) = v17;
  rglString::rglString((rglString *)(v16 + 232));
  *(_DWORD *)(v16 + 384) = 0;
  v18 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v16 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v16 + 396) = v18;
  rglString::rglString((rglString *)(v16 + 504));
  *(_BYTE *)(v16 + 400) = 1;
  v19 = &rgl_cur_msec[*(_DWORD *)(v16 + 8)];
  v20 = *((_DWORD *)v19 + 1);
  v11 = __CFADD__(*(_DWORD *)v19, -100000);
  *(_DWORD *)(v16 + 16) = *(_DWORD *)v19 - 100000;
  *(_DWORD *)(v16 + 20) = v20 - !v11;
  *(_DWORD *)(v16 + 680) = 0;
  *(_QWORD *)(v16 + 412) = 0;
  *(_QWORD *)(v16 + 420) = 0;
  *(_WORD *)(v16 + 496) = 0;
  *(_WORD *)(v16 + 494) = 0;
  *(_WORD *)(v16 + 492) = 0;
  *(_WORD *)(v16 + 490) = 0;
  *(_QWORD *)(v16 + 476) = 0;
  *(_QWORD *)(v16 + 484) = 0;
  *(_QWORD *)(v16 + 460) = 0;
  *(_QWORD *)(v16 + 468) = 0;
  *(_QWORD *)(v16 + 444) = 0;
  *(_QWORD *)(v16 + 452) = 0;
  *(_BYTE *)(v16 + 488) = 1;
  *(_BYTE *)(v16 + 492) = 1;
  *(_DWORD *)(v16 + 500) = 0;
  *(_DWORD *)(v16 + 668) = 17;
  *(_DWORD *)(v16 + 652) = 0;
  *(_DWORD *)(v16 + 648) = 1000593162;
  *(_DWORD *)(v16 + 660) = 1019517862;
  *(_DWORD *)(v16 + 656) = 1019517862;
  *(_DWORD *)(v16 + 672) = -16777216;
  *(_DWORD *)(v16 + 676) = -16777216;
  *(_BYTE *)(v16 + 664) = 0;
  *(_DWORD *)(v16 + 684) = 0;
  *(_DWORD *)(v16 + 688) = 0;
  *(_DWORD *)(v16 + 692) = 0;
  *(_QWORD *)(v16 + 216) = 0;
  *(_QWORD *)(v16 + 224) = 0;
  *(_DWORD *)(v16 + 696) = 1;
  *(_DWORD *)(v16 + 700) = 0;
  *(_DWORD *)(v16 + 704) = 0;
  *(_DWORD *)(v16 + 708) = 1065353216;
  *(_BYTE *)(v16 + 498) = 0;
  *(_BYTE *)(v16 + 499) = 0;
  *(_QWORD *)(v16 + 428) = 0;
  *(_QWORD *)(v16 + 436) = 0;
  *(_DWORD *)(v16 + 120) = -1082130432;
  *(_DWORD *)(v16 + 124) = -1082130432;
  *(_DWORD *)(v16 + 128) = -1082130432;
  *(_DWORD *)(v16 + 132) = -1082130432;
  *(_DWORD *)(v16 + 136) = -1082130432;
  *(_DWORD *)(v16 + 140) = -1082130432;
  *(_BYTE *)(v16 + 213) = 0;
  *(_BYTE *)(v16 + 212) = 0;
  *(_BYTE *)(v16 + 209) = 0;
  *(_BYTE *)(v16 + 208) = 0;
  *(_BYTE *)(v16 + 211) = 0;
  *(_BYTE *)(v16 + 210) = 0;
  *(_DWORD *)(v16 + 408) = 1065353216;
  *(_DWORD *)(v16 + 404) = 1065353216;
  *(_DWORD *)(v16 + 376) = 0;
  *(_DWORD *)(v16 + 712) = 0;
  *(_DWORD *)v16 = off_3D3038;
  v54 = v16 + 720;
  rglString::rglString((rglString *)(v16 + 720));
  v55 = v16 + 864;
  rglString::rglString((rglString *)(v16 + 864));
  v56 = v16 + 1008;
  rglString::rglString((rglString *)(v16 + 1008));
  v53 = v16 + 1152;
  rglString::rglString((rglString *)(v16 + 1152));
  v52 = v16 + 1296;
  rglString::rglString((rglString *)(v16 + 1296));
  v51 = v16 + 1440;
  rglString::rglString((rglString *)(v16 + 1440));
  *(_DWORD *)(v16 + 716) = 0;
  *(_DWORD *)(v16 + 1584) = 0;
  *(_DWORD *)(v16 + 1588) = 1036831949;
  *(_DWORD *)(v16 + 1592) = -1082130432;
  *(_DWORD *)(v16 + 700) = 1065353216;
  *(_QWORD *)(v16 + 1596) = 0;
  if ( v50 )
  {
    rglString::rglString((rglString *)v75, "slidebar_new_light");
    rglString::rglString((rglString *)v74, "slidebar_new_mid");
    rglString::rglString((rglString *)v73, "slidebar_new_dark");
    rglString::rglString((rglString *)v72, "scrollbar_new_light");
    rglString::rglString((rglString *)v71, "scrollbar_new_mid");
    rglString::rglString((rglString *)v70, "scrollbar_new_dark");
    *(_DWORD *)(v16 + 716) = 1050059106;
    rglString::operator=(v54, v75);
    rglString::operator=(v55, v74);
    rglString::operator=(v56, v73);
    rglString::operator=(v53, v72);
    rglString::operator=(v52, v71);
    rglString::operator=(v51, v70);
    rglString::~rglString((rglString *)v70);
    rglString::~rglString((rglString *)v71);
    rglString::~rglString((rglString *)v72);
    rglString::~rglString((rglString *)v73);
    rglString::~rglString((rglString *)v74);
    v21 = (rglString *)v75;
  }
  else
  {
    rglString::rglString((rglString *)v69, "mp_imgame_scrollrail_up");
    rglString::rglString((rglString *)v68, "mp_imgame_scrollrail_mid");
    rglString::rglString((rglString *)v67, "mp_imgame_scrollrail_bottom");
    rglString::rglString((rglString *)v66, "mp_imgame_scrollbutton_up");
    rglString::rglString((rglString *)v65, "mp_imgame_scrollbutton_mid");
    rglString::rglString((rglString *)v64, "mp_imgame_scrollbutton_down");
    *(_DWORD *)(v16 + 716) = 1040187392;
    rglString::operator=(v54, v69);
    rglString::operator=(v55, v68);
    rglString::operator=(v56, v67);
    rglString::operator=(v53, v66);
    rglString::operator=(v52, v65);
    rglString::operator=(v51, v64);
    rglString::~rglString((rglString *)v64);
    rglString::~rglString((rglString *)v65);
    rglString::~rglString((rglString *)v66);
    rglString::~rglString((rglString *)v67);
    rglString::~rglString((rglString *)v68);
    v21 = (rglString *)v69;
  }
  rglString::~rglString(v21);
  *(_DWORD *)(v16 + 1584) = 1;
  v63[0] = 0;
  v63[1] = 0;
  rglWidget_base::set_position(v16, v63);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 11) + 252))(*((_DWORD *)this + 11), v16);
  v22 = operator new(0x760u);
  v23 = *((_DWORD *)this + 11);
  rglString::rglString((rglString *)v61, "_s");
  rglString::operator+(v62, v23 + 716, v61);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v22, (const rglString *)v62);
  *(_DWORD *)v22 = off_3D2F28;
  *(_DWORD *)(v22 + 892) = 0;
  *(_DWORD *)(v22 + 896) = 0;
  *(_DWORD *)(v22 + 900) = 0;
  *(_QWORD *)(v22 + 940) = 0;
  *(_QWORD *)(v22 + 948) = 0;
  *(_DWORD *)(v22 + 956) = 0;
  *(_DWORD *)(v22 + 960) = 1065353216;
  *(_DWORD *)(v22 + 964) = -1;
  *(_QWORD *)(v22 + 968) = 0;
  *(_QWORD *)(v22 + 976) = 0;
  *(_DWORD *)(v22 + 984) = 0;
  *(_DWORD *)(v22 + 988) = 1065353216;
  *(_DWORD *)(v22 + 992) = -1;
  *(_DWORD *)(v22 + 1196) = 1065353216;
  *(_DWORD *)(v22 + 1200) = 0;
  *(_DWORD *)(v22 + 1204) = 0;
  *(_DWORD *)(v22 + 1212) = 0;
  *(_DWORD *)(v22 + 1216) = 1065353216;
  *(_DWORD *)(v22 + 1220) = 0;
  *(_DWORD *)(v22 + 1228) = 0;
  *(_DWORD *)(v22 + 1232) = 0;
  *(_DWORD *)(v22 + 1236) = 1065353216;
  *(_DWORD *)(v22 + 1244) = 0;
  *(_DWORD *)(v22 + 1248) = 0;
  *(_DWORD *)(v22 + 1252) = 0;
  *(_BYTE *)(v22 + 996) = 1;
  *(_BYTE *)(v22 + 997) = 0;
  *(_DWORD *)(v22 + 1260) = -1082130432;
  *(_DWORD *)(v22 + 1264) = 1065353216;
  *(_DWORD *)(v22 + 1268) = 1065353216;
  *(_DWORD *)(v22 + 1272) = -1082130432;
  *(_DWORD *)(v22 + 1276) = 1065353216;
  *(_DWORD *)(v22 + 1280) = 1148846080;
  rglCamera::compute_clip_planes((rglCamera *)(v22 + 996));
  *(_DWORD *)(v22 + 1360) = 0;
  *(_DWORD *)(v22 + 1364) = 0;
  *(_DWORD *)(v22 + 1368) = 0;
  *(_DWORD *)(v22 + 1388) = 0;
  *(_DWORD *)(v22 + 1392) = 0;
  *(_DWORD *)(v22 + 1396) = 0;
  *(_DWORD *)(v22 + 1404) = 0;
  *(_DWORD *)(v22 + 1408) = 0;
  *(_DWORD *)(v22 + 1412) = 0;
  *(_DWORD *)(v22 + 1376) = 1;
  *(_DWORD *)(v22 + 908) = 0;
  *(_DWORD *)(v22 + 924) = 0;
  *(_DWORD *)(v22 + 1356) = 0;
  *(_BYTE *)(v22 + 1296) = 0;
  *(_BYTE *)(v22 + 1299) = 0;
  *(_BYTE *)(v22 + 1298) = 0;
  *(_BYTE *)(v22 + 1292) = 0;
  *(_BYTE *)(v22 + 1295) = 0;
  *(_BYTE *)(v22 + 1294) = 0;
  *(_BYTE *)(v22 + 1297) = 0;
  *(_BYTE *)(v22 + 1293) = 0;
  *(_QWORD *)(v22 + 1304) = 0;
  *(_QWORD *)(v22 + 1312) = 0;
  *(_DWORD *)(v22 + 1320) = 1065353216;
  *(_DWORD *)(v22 + 1324) = 1065353216;
  *(_DWORD *)(v22 + 1328) = 1065353216;
  *(_DWORD *)(v22 + 1332) = 1065353216;
  v24 = *(_QWORD *)(v22 + 1328);
  *(_QWORD *)(v22 + 1336) = *(_QWORD *)(v22 + 1320);
  *(_QWORD *)(v22 + 1344) = v24;
  *(_DWORD *)(v22 + 912) = 0;
  *(_DWORD *)(v22 + 1400) = 0;
  *(_DWORD *)(v22 + 1352) = 0;
  *(_BYTE *)(v22 + 1300) = 0;
  *(_DWORD *)(v22 + 1384) = 0;
  *(_BYTE *)(v22 + 1373) = 0;
  *(_BYTE *)(v22 + 1302) = 0;
  *(_BYTE *)(v22 + 1301) = 0;
  *(_BYTE *)(v22 + 1381) = 1;
  *(_BYTE *)(v22 + 1380) = 1;
  rglRender_context::reset_rc((rglRender_context *)(v22 + 876));
  *(_BYTE *)(v22 + 920) = 0;
  *(_DWORD *)(v22 + 928) = 0;
  *(_DWORD *)(v22 + 932) = 0;
  *(_DWORD *)(v22 + 1420) = 0;
  *(_DWORD *)(v22 + 936) = 0;
  *(_DWORD *)(v22 + 1416) = 0;
  *(_QWORD *)(v22 + 876) = 0;
  *(_QWORD *)(v22 + 884) = 0;
  *(_DWORD *)(v22 + 916) = -1;
  *(_DWORD *)(v22 + 1752) = 1065353216;
  *(_DWORD *)(v22 + 1756) = 0;
  *(_DWORD *)(v22 + 1760) = 0;
  *(_DWORD *)(v22 + 1768) = 0;
  *(_DWORD *)(v22 + 1772) = 1065353216;
  *(_DWORD *)(v22 + 1776) = 0;
  *(_DWORD *)(v22 + 1784) = 0;
  *(_DWORD *)(v22 + 1788) = 0;
  *(_DWORD *)(v22 + 1792) = 1065353216;
  *(_DWORD *)(v22 + 1800) = 0;
  *(_DWORD *)(v22 + 1804) = 0;
  *(_DWORD *)(v22 + 1808) = 0;
  *(_BYTE *)(v22 + 1552) = 1;
  *(_BYTE *)(v22 + 1553) = 0;
  *(_DWORD *)(v22 + 1816) = -1082130432;
  *(_DWORD *)(v22 + 1820) = 1065353216;
  *(_DWORD *)(v22 + 1824) = 1065353216;
  *(_DWORD *)(v22 + 1828) = -1082130432;
  *(_DWORD *)(v22 + 1832) = 1065353216;
  *(_DWORD *)(v22 + 1836) = 1148846080;
  rglCamera::compute_clip_planes((rglCamera *)(v22 + 1552));
  *(_QWORD *)(v22 + 1864) = 0;
  *(_QWORD *)(v22 + 1872) = 0;
  *(_QWORD *)(v22 + 1848) = 0;
  *(_QWORD *)(v22 + 1856) = 0;
  *(_DWORD *)(v22 + 1880) = 0;
  rglString::~rglString((rglString *)v62);
  rglString::~rglString((rglString *)v61);
  *(_DWORD *)(v22 + 1852) = v16;
  v25 = (rglContainer_widget *)operator new(0x370u);
  v26 = *((_DWORD *)this + 11);
  rglString::rglString((rglString *)v59, "_t_c");
  rglString::operator+(v60, v26 + 716, v59);
  rglContainer_widget::rglContainer_widget(v25, (const rglString *)v60);
  rglString::~rglString((rglString *)v60);
  rglString::~rglString((rglString *)v59);
  *((_DWORD *)v25 + 105) = 0;
  *((_DWORD *)v25 + 106) = 0;
  v27 = *((_DWORD *)v25 + 170);
  if ( v27 )
  {
    (*(void (__fastcall **)(int, rglContainer_widget *))(*(_DWORD *)v27 + 112))(v27, v25);
  }
  else
  {
    *((_DWORD *)v25 + 103) = 0;
    *((_DWORD *)v25 + 104) = 0;
  }
  (*(void (__fastcall **)(rglContainer_widget *))(*(_DWORD *)v25 + 116))(v25);
  (*(void (__fastcall **)(rglContainer_widget *, _DWORD *))(*(_DWORD *)v25 + 120))(v25, v57);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)v25 + 252))(v25, v6);
  *(_DWORD *)(v22 + 1864) = v25;
  (*(void (__fastcall **)(int, rglContainer_widget *))(*(_DWORD *)v22 + 252))(v22, v25);
  *(_DWORD *)(v22 + 420) = 0;
  *(_DWORD *)(v22 + 424) = 0;
  v28 = *(_DWORD *)(v22 + 680);
  if ( v28 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v28 + 112))(v28, v22);
  }
  else
  {
    *(_DWORD *)(v22 + 412) = 0;
    *(_DWORD *)(v22 + 416) = 0;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 116))(v22);
  HIDWORD(v29) = 1036831949;
  LODWORD(v29) = *v57;
  v58 = v29;
  LODWORD(v29) = **(_DWORD **)(*(_DWORD *)(v22 + 1864) + 860);
  (*(void (__fastcall **)(_DWORD, __int64 *))(*(_DWORD *)v29 + 120))(v29, &v58);
  v30 = **(_DWORD **)(*(_DWORD *)(v22 + 1864) + 860);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v30 + 128))(v30, v30 + 656);
  *(_QWORD *)(v22 + 1876) = v58;
  v31 = *(_DWORD *)(v22 + 1852);
  v32 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v31 + 120);
  v80[0] = 1008981770;
  v80[1] = HIDWORD(v58);
  v32(v31, v80);
  *(float *)(*(_DWORD *)(v22 + 1852) + 1588) = (float)(*((float *)&v58 + 1) / 0.642) * 0.31;
  v33 = *(_DWORD *)(*(_DWORD *)(v22 + 1852) + 464);
  if ( v33 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v33 + 4))(v33);
    *(_DWORD *)(*(_DWORD *)(v22 + 1852) + 464) = 0;
  }
  rglScrollable_widget::do_updates_for_size_change((rglScrollable_widget *)v22);
  v34 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v34 == *((_DWORD **)this + 2) )
  {
    v36 = *(void **)this;
    v37 = 0;
    v38 = (signed int)v34 - *(_DWORD *)this;
    v39 = 0x100000001LL;
    if ( v38 >> 2 )
      HIDWORD(v39) = v38 >> 2;
    v40 = HIDWORD(v39) + (v38 >> 2);
    if ( !(v40 >> 30) )
      LODWORD(v39) = v40 >> 30;
    HIDWORD(v39) = v40 < v38 >> 2;
    if ( v39 )
      v40 = 0x3FFFFFFF;
    if ( v40 )
    {
      if ( v40 >= 0x40000000 )
        goto LABEL_56;
      v37 = (char *)operator new(4 * v40);
    }
    v41 = &v37[4 * (v38 >> 2)];
    if ( v41 )
      *(_DWORD *)v41 = v22;
    if ( v38 >> 2 )
      memmove(v37, v36, v38);
    v35 = v41 + 4;
    if ( v36 )
      operator delete(v36);
    v42 = &v37[4 * v40];
    *(_DWORD *)this = v37;
    goto LABEL_54;
  }
  v15 = 0;
  if ( v34 )
  {
    *v34 = v22;
    goto LABEL_20;
  }
LABEL_21:
  v35 = (_DWORD *)(v15 + 4);
  *((_DWORD *)this + 1) = v15 + 4;
  return (((int)v35 - *(_DWORD *)this) >> 2) - 1;
}
