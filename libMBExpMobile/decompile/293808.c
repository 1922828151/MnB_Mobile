/*
 * func-name: _ZN18Terrain_gen_window8activateEv
 * func-address: 0x293808
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x510dc, 0x512bc, 0x51b44, 0x85124, 0xad160, 0xdd3c4, 0x107880, 0x107d64, 0x133480, 0x1f7274, 0x200d6c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x2150bc, 0x21da90, 0x26bf50, 0x26c03c, 0x273e1c, 0x296780, 0x296c58, 0x2985ac, 0x2987c8, 0x298b7c, 0x298e08, 0x299984, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Terrain_gen_window::activate(Terrain_gen_window *this)
{
  Terrain_gen_window *v1; // r11
  unsigned int v2; // r5
  unsigned int v3; // r3
  int v4; // r5
  int v5; // r0
  void (**v6)(rglPopup *__hidden); // r0
  void (__fastcall *v7)(int, _QWORD *); // r2
  rglContainer_widget *v8; // r6
  int v9; // r7
  _DWORD *v10; // r5
  int v11; // r0
  int v12; // r0
  void (__fastcall *v13)(int, _DWORD *); // r2
  rglMesh *mesh; // r0
  int copy; // r6
  int v16; // r8
  int v17; // r5
  void (__fastcall *v18)(int *, int, _BYTE *); // r7
  int v19; // r0
  void (__fastcall *v20)(int, _DWORD *); // r2
  _DWORD *v21; // r10
  int v22; // r9
  char *v23; // r0
  _BYTE *v24; // r8
  char *v25; // r6
  signed int v26; // r7
  __int64 v27; // r0
  unsigned int v28; // r5
  char *v29; // r4
  _DWORD *v30; // r4
  int v31; // r5
  void (__fastcall *v32)(int, _BYTE *, _DWORD *); // r4
  rglContainer_widget *v33; // r5
  int new_button; // r5
  int v35; // r6
  void (__fastcall *v36)(int, _BYTE *, _DWORD *); // r8
  rglContainer_widget *v37; // r5
  int v38; // r5
  int v39; // r6
  void (__fastcall *v40)(int, _BYTE *, _DWORD *); // r4
  rglContainer_widget *v41; // r5
  int v42; // r5
  int v43; // r6
  void (__fastcall *v44)(int, _BYTE *, _DWORD *); // r4
  rglContainer_widget *v45; // r5
  int v46; // r5
  int v47; // r7
  int v48; // r5
  void (__fastcall *v49)(int, _BYTE *, float *); // r4
  const char *v50; // r1
  rglContainer_widget *v51; // r5
  int v52; // r5
  char *v53; // r4
  int v54; // r11
  __int64 v55; // r0
  int v56; // r1
  int v57; // r1
  int v58; // r0
  _DWORD *v59; // r0
  int v60; // r0
  void (__fastcall *v61)(int, _DWORD *); // r2
  rglMesh *v62; // r0
  rglMesh *v63; // r5
  rglMesh *v64; // r0
  rglMesh *v65; // r6
  int i; // r11
  __int16 v67; // r7
  int v68; // r0
  int v69; // r2
  int v70; // r3
  int v71; // r1
  int v72; // r5
  void (__fastcall *v73)(int, _BYTE *, _DWORD *); // r10
  float v74; // s16
  int slider_hor; // r0
  char *v76; // r1
  rglContainer_widget *v77; // r5
  int v78; // r5
  rglContainer_widget *v79; // r5
  int v80; // r5
  rglContainer_widget *v81; // r6
  int v82; // r9
  int v83; // r0
  void (__fastcall *v84)(int, _DWORD *); // r2
  rglContainer_widget *v85; // r5
  int v86; // r5
  rglContainer_widget *v87; // r5
  int v88; // r5
  int v89; // r5
  void (__fastcall *v90)(int, _BYTE *, _DWORD *); // r4
  int v91; // r5
  void (__fastcall *v92)(int, _BYTE *, _DWORD *); // r4
  rglContainer_widget *v93; // r4
  int v94; // r6
  void (__fastcall *v95)(int, _BYTE *); // r4
  rglContainer_widget *v96; // r6
  int v97; // r5
  void (__fastcall *v98)(int, _BYTE *); // r4
  int v99; // r5
  void (__fastcall *v100)(int, _BYTE *); // r4
  int v101; // r5
  void (__fastcall *v102)(int, _BYTE *); // r4
  int v103; // r5
  void (__fastcall *v104)(int, _BYTE *); // r4
  rglScene_widget *v105; // r5
  int v106; // r5
  int v107; // r6
  int v108; // r8
  _DWORD *v109; // r0
  int v110; // r0
  void (__fastcall *v111)(int, __int64 *); // r2
  float v112; // r0
  int v113; // r10
  _DWORD *v114; // r11
  char *v115; // r0
  _BYTE *v116; // r9
  char *v117; // r6
  signed int v118; // r7
  int v119; // r0
  unsigned int v120; // r5
  char *v121; // r4
  _DWORD *v122; // r4
  rglEntity *v123; // r5
  rglMesh *v124; // r0
  rglMesh *v125; // r0
  Terrain_gen_window *v127; // [sp+44h] [bp-14ACh]
  char *s; // [sp+48h] [bp-14A8h]
  _BYTE v129[144]; // [sp+50h] [bp-14A0h] BYREF
  __int64 v130; // [sp+E0h] [bp-1410h] BYREF
  int v131[3]; // [sp+E8h] [bp-1408h] BYREF
  int v132; // [sp+F4h] [bp-13FCh] BYREF
  int v133; // [sp+F8h] [bp-13F8h] BYREF
  int v134; // [sp+FCh] [bp-13F4h] BYREF
  _DWORD v135[2]; // [sp+100h] [bp-13F0h] BYREF
  _DWORD v136[2]; // [sp+108h] [bp-13E8h] BYREF
  _BYTE v137[144]; // [sp+110h] [bp-13E0h] BYREF
  _BYTE v138[144]; // [sp+1A0h] [bp-1350h] BYREF
  _BYTE v139[144]; // [sp+230h] [bp-12C0h] BYREF
  _BYTE v140[144]; // [sp+2C0h] [bp-1230h] BYREF
  _BYTE v141[144]; // [sp+350h] [bp-11A0h] BYREF
  _BYTE v142[32]; // [sp+3E0h] [bp-1110h] BYREF
  _BYTE v143[144]; // [sp+470h] [bp-1080h] BYREF
  _DWORD v144[2]; // [sp+500h] [bp-FF0h] BYREF
  _BYTE v145[144]; // [sp+508h] [bp-FE8h] BYREF
  _DWORD v146[2]; // [sp+598h] [bp-F58h] BYREF
  _BYTE v147[144]; // [sp+5A0h] [bp-F50h] BYREF
  _BYTE v148[144]; // [sp+630h] [bp-EC0h] BYREF
  _BYTE v149[144]; // [sp+6C0h] [bp-E30h] BYREF
  _DWORD v150[2]; // [sp+750h] [bp-DA0h] BYREF
  _BYTE v151[144]; // [sp+758h] [bp-D98h] BYREF
  _BYTE v152[24]; // [sp+7E8h] [bp-D08h] BYREF
  _BYTE v153[144]; // [sp+878h] [bp-C78h] BYREF
  _DWORD v154[2]; // [sp+908h] [bp-BE8h] BYREF
  _BYTE v155[144]; // [sp+910h] [bp-BE0h] BYREF
  _BYTE v156[144]; // [sp+9A0h] [bp-B50h] BYREF
  _BYTE v157[144]; // [sp+A30h] [bp-AC0h] BYREF
  _DWORD v158[2]; // [sp+AC0h] [bp-A30h] BYREF
  int v159[2]; // [sp+AC8h] [bp-A28h] BYREF
  _BYTE v160[144]; // [sp+AD0h] [bp-A20h] BYREF
  float v161[2]; // [sp+B60h] [bp-990h] BYREF
  _BYTE v162[144]; // [sp+B68h] [bp-988h] BYREF
  _BYTE v163[8]; // [sp+BF8h] [bp-8F8h] BYREF
  _DWORD v164[2]; // [sp+C88h] [bp-868h] BYREF
  _BYTE v165[144]; // [sp+C90h] [bp-860h] BYREF
  _BYTE v166[144]; // [sp+D20h] [bp-7D0h] BYREF
  _DWORD v167[2]; // [sp+DB0h] [bp-740h] BYREF
  _BYTE v168[144]; // [sp+DB8h] [bp-738h] BYREF
  _BYTE v169[144]; // [sp+E48h] [bp-6A8h] BYREF
  _DWORD v170[2]; // [sp+ED8h] [bp-618h] BYREF
  _BYTE v171[144]; // [sp+EE0h] [bp-610h] BYREF
  _BYTE v172[144]; // [sp+F70h] [bp-580h] BYREF
  _DWORD v173[2]; // [sp+1000h] [bp-4F0h] BYREF
  _BYTE v174[144]; // [sp+1008h] [bp-4E8h] BYREF
  _DWORD v175[2]; // [sp+1098h] [bp-458h] BYREF
  int v176; // [sp+10A0h] [bp-450h] BYREF
  _BYTE v177[144]; // [sp+10A8h] [bp-448h] BYREF
  _BYTE v178[144]; // [sp+1138h] [bp-3B8h] BYREF
  _DWORD v179[2]; // [sp+11C8h] [bp-328h] BYREF
  _BYTE v180[144]; // [sp+11D0h] [bp-320h] BYREF
  _DWORD v181[36]; // [sp+1260h] [bp-290h] BYREF
  _BYTE v182[144]; // [sp+12F0h] [bp-200h] BYREF
  char v183[8]; // [sp+1380h] [bp-170h] BYREF
  char v184[120]; // [sp+1388h] [bp-168h] BYREF
  _QWORD v185[27]; // [sp+1418h] [bp-D8h] BYREF

  v1 = this;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((_DWORD *)this + 120) = (HIWORD(vc_rand_seed) & 0x7FFF) % 0x1B5781u;
  v2 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
     & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((_DWORD *)this + 121) = v2 % 0x1B5781;
  v3 = ((((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF)
     % 0x1B5781;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((_DWORD *)this + 122) = v3;
  *(_QWORD *)&algn_177BE60[144] = 0;
  *(_QWORD *)&algn_177BE60[152] = 0;
  dword_177BF00 = 0;
  dword_177BF04 = 1065353216;
  unk_2730C9C = 0;
  unk_2730C8C = 0;
  unk_2730C94 = 0;
  unk_2730C7C = 0;
  unk_2730C84 = 0;
  unk_2730C6C = 0;
  unk_2730C74 = 0;
  unk_2730C5C = 0;
  unk_2730C64 = 0;
  unk_2730C4C = 0;
  unk_2730C54 = 0;
  unk_2730C3C = 0;
  unk_2730C44 = 0;
  unk_177BF98 = 0;
  unk_177BFA0 = 0;
  dword_177BFA8 = 0;
  dword_177BFAC = 1065353216;
  unk_2730D00 = 0;
  unk_2730CF0 = 0;
  unk_2730CF8 = 0;
  unk_2730CE0 = 0;
  unk_2730CE8 = 0;
  unk_2730CD0 = 0;
  unk_2730CD8 = 0;
  unk_2730CC0 = 0;
  unk_2730CC8 = 0;
  unk_2730CB0 = 0;
  unk_2730CB8 = 0;
  unk_2730CA0 = 0;
  unk_2730CA8 = 0;
  unk_177C040 = 0;
  unk_177C048 = 0;
  dword_177C050 = 0;
  dword_177C054 = 1065353216;
  unk_2730D64 = 0;
  unk_2730D54 = 0;
  unk_2730D5C = 0;
  unk_2730D44 = 0;
  unk_2730D4C = 0;
  unk_2730D34 = 0;
  unk_2730D3C = 0;
  unk_2730D24 = 0;
  unk_2730D2C = 0;
  unk_2730D14 = 0;
  unk_2730D1C = 0;
  unk_2730D04 = 0;
  unk_2730D0C = 0;
  unk_177C0E8 = 0;
  unk_177C0F0 = 0;
  dword_177C0F8 = 0;
  dword_177C0FC = 1065353216;
  unk_2730DC8 = 0;
  unk_2730DB8 = 0;
  unk_2730DC0 = 0;
  unk_2730DA8 = 0;
  unk_2730DB0 = 0;
  unk_2730D98 = 0;
  unk_2730DA0 = 0;
  unk_2730D88 = 0;
  unk_2730D90 = 0;
  unk_2730D78 = 0;
  unk_2730D80 = 0;
  unk_2730D68 = 0;
  unk_2730D70 = 0;
  unk_177C190 = 0;
  unk_177C198 = 0;
  dword_177C1A0 = 0;
  dword_177C1A4 = 1065353216;
  unk_2730E2C = 0;
  unk_2730E1C = 0;
  unk_2730E24 = 0;
  unk_2730E0C = 0;
  unk_2730E14 = 0;
  unk_2730DFC = 0;
  unk_2730E04 = 0;
  unk_2730DEC = 0;
  unk_2730DF4 = 0;
  unk_2730DDC = 0;
  unk_2730DE4 = 0;
  unk_2730DCC = 0;
  unk_2730DD4 = 0;
  unk_177C238 = 0;
  unk_177C240 = 0;
  dword_177C248 = 0;
  dword_177C24C = 1065353216;
  unk_2730E90 = 0;
  unk_2730E80 = 0;
  unk_2730E88 = 0;
  unk_2730E70 = 0;
  unk_2730E78 = 0;
  unk_2730E60 = 0;
  unk_2730E68 = 0;
  unk_2730E50 = 0;
  unk_2730E58 = 0;
  unk_2730E40 = 0;
  unk_2730E48 = 0;
  unk_2730E30 = 0;
  unk_2730E38 = 0;
  unk_177C2E0 = 0;
  unk_177C2E8 = 0;
  dword_177C2F0 = 0;
  dword_177C2F4 = 1065353216;
  unk_2730EF4 = 0;
  unk_2730EE4 = 0;
  unk_2730EEC = 0;
  unk_2730ED4 = 0;
  unk_2730EDC = 0;
  unk_2730EC4 = 0;
  unk_2730ECC = 0;
  unk_2730EB4 = 0;
  unk_2730EBC = 0;
  unk_2730EA4 = 0;
  unk_2730EAC = 0;
  unk_2730E94 = 0;
  unk_2730E9C = 0;
  unk_177C388 = 0;
  unk_177C390 = 0;
  dword_177C398 = 0;
  dword_177C39C = 1065353216;
  unk_2730F58 = 0;
  unk_2730F48 = 0;
  unk_2730F50 = 0;
  unk_2730F38 = 0;
  unk_2730F40 = 0;
  unk_2730F28 = 0;
  unk_2730F30 = 0;
  unk_2730F18 = 0;
  unk_2730F20 = 0;
  unk_2730F08 = 0;
  unk_2730F10 = 0;
  unk_2730EF8 = 0;
  unk_2730F00 = 0;
  unk_177C430 = 0;
  unk_177C438 = 0;
  dword_177C440 = 0;
  dword_177C444 = 1065353216;
  unk_2730FBC = 0;
  unk_2730FAC = 0;
  unk_2730FB4 = 0;
  unk_2730F9C = 0;
  unk_2730FA4 = 0;
  unk_2730F8C = 0;
  unk_2730F94 = 0;
  unk_2730F7C = 0;
  unk_2730F84 = 0;
  unk_2730F6C = 0;
  unk_2730F74 = 0;
  unk_2730F5C = 0;
  unk_2730F64 = 0;
  unk_177C4D8 = 0;
  unk_177C4E0 = 0;
  dword_177C4E8 = 0;
  dword_177C4EC = 1065353216;
  unk_2731020 = 0;
  unk_2731010 = 0;
  unk_2731018 = 0;
  unk_2731000 = 0;
  unk_2731008 = 0;
  unk_2730FF0 = 0;
  unk_2730FF8 = 0;
  unk_2730FE0 = 0;
  unk_2730FE8 = 0;
  unk_2730FD0 = 0;
  unk_2730FD8 = 0;
  unk_2730FC0 = 0;
  unk_2730FC8 = 0;
  unk_177C580 = 0;
  unk_177C588 = 0;
  dword_177C590 = 0;
  dword_177C594 = 1065353216;
  unk_2731084 = 0;
  unk_2731074 = 0;
  unk_273107C = 0;
  unk_2731064 = 0;
  unk_273106C = 0;
  unk_2731054 = 0;
  unk_273105C = 0;
  unk_2731044 = 0;
  unk_273104C = 0;
  unk_2731034 = 0;
  unk_273103C = 0;
  unk_2731024 = 0;
  unk_273102C = 0;
  unk_177C628 = 0;
  unk_177C630 = 0;
  dword_177C638 = 0;
  dword_177C63C = 1065353216;
  unk_27310E8 = 0;
  unk_27310D8 = 0;
  unk_27310E0 = 0;
  unk_27310C8 = 0;
  unk_27310D0 = 0;
  unk_27310B8 = 0;
  unk_27310C0 = 0;
  unk_27310A8 = 0;
  unk_27310B0 = 0;
  unk_2731098 = 0;
  unk_27310A0 = 0;
  unk_2731088 = 0;
  unk_2731090 = 0;
  unk_177C6D0 = 0;
  unk_177C6D8 = 0;
  dword_177C6E0 = 0;
  dword_177C6E4 = 1065353216;
  unk_273114C = 0;
  unk_273113C = 0;
  unk_2731144 = 0;
  unk_273112C = 0;
  unk_2731134 = 0;
  unk_273111C = 0;
  unk_2731124 = 0;
  unk_273110C = 0;
  unk_2731114 = 0;
  unk_27310FC = 0;
  unk_2731104 = 0;
  unk_27310EC = 0;
  unk_27310F4 = 0;
  unk_177C778 = 0;
  unk_177C780 = 0;
  dword_177C788 = 0;
  dword_177C78C = 1065353216;
  unk_27311B0 = 0;
  unk_27311A0 = 0;
  unk_27311A8 = 0;
  unk_2731190 = 0;
  unk_2731198 = 0;
  unk_2731180 = 0;
  unk_2731188 = 0;
  unk_2731170 = 0;
  unk_2731178 = 0;
  unk_2731160 = 0;
  unk_2731168 = 0;
  unk_2731150 = 0;
  unk_2731158 = 0;
  unk_177C820 = 0;
  unk_177C828 = 0;
  dword_177C830 = 0;
  dword_177C834 = 1065353216;
  unk_2731214 = 0;
  unk_2731204 = 0;
  unk_273120C = 0;
  unk_27311F4 = 0;
  unk_27311FC = 0;
  unk_27311E4 = 0;
  unk_27311EC = 0;
  unk_27311D4 = 0;
  unk_27311DC = 0;
  unk_27311C4 = 0;
  unk_27311CC = 0;
  unk_27311B4 = 0;
  unk_27311BC = 0;
  unk_2730C38 = 0;
  unk_2730C28 = 0;
  unk_2730C30 = 0;
  unk_2730C18 = 0;
  unk_2730C20 = 0;
  unk_2730C08 = 0;
  unk_2730C10 = 0;
  unk_2730BF8 = 0;
  unk_2730C00 = 0;
  unk_2730BE8 = 0;
  unk_2730BF0 = 0;
  unk_2730BD8 = 0;
  unk_2730BE0 = 0;
  unk_270E6AC = 0;
  unk_270E6B8 = 0;
  unk_270DE8C = 0;
  unk_270DE98 = 0;
  unk_270E29C = 0;
  unk_270E2A8 = 0;
  unk_270EABC = 0;
  unk_270EAC8 = 0;
  dbl_2730B60 = 0.0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_DWORD *)this + 114) = 1125515264;
  *((_DWORD *)this + 115) = 1125515264;
  *((_DWORD *)this + 116) = 1120403456;
  *((_DWORD *)this + 117) = 1056964608;
  *((_DWORD *)this + 119) = 30;
  *((_DWORD *)this + 118) = 1061997773;
  *((_DWORD *)this + 123) = 3;
  *((_DWORD *)this + 124) = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v182, "terrain_gen");
  v4 = operator new(0x370u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v4, (const rglString *)v182);
  *(_DWORD *)v4 = off_3D38B8;
  *(_BYTE *)(v4 + 876) = 0;
  *(_DWORD *)(v4 + 420) = -1222130260;
  *(_DWORD *)(v4 + 424) = -1222130260;
  v5 = *(_DWORD *)(v4 + 680);
  if ( v5 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v5 + 112))(v5, v4);
    v6 = *(void (***)(rglPopup *__hidden))v4;
  }
  else
  {
    *(_DWORD *)(v4 + 412) = -1222130260;
    v6 = off_3D38B8;
    *(_DWORD *)(v4 + 416) = -1222130260;
  }
  v6[29]((rglPopup *)v4);
  v7 = *(void (__fastcall **)(int, _QWORD *))(*(_DWORD *)v4 + 120);
  v185[0] = 0x3F4001503F8000A8LL;
  v7(v4, v185);
  rglWindow_manager::add_popup((int)rgl_window_manager, v4);
  *((_DWORD *)v1 + 125) = v4;
  rglString::~rglString((rglString *)v182);
  v8 = (rglContainer_widget *)operator new(0x370u);
  v9 = *((_DWORD *)v1 + 125);
  rglString::rglString((rglString *)v180, "_board");
  rglString::operator+(v181, v9 + 716, (int)v180);
  rglContainer_widget::rglContainer_widget(v8, (const rglString *)v181);
  *(_DWORD *)v8 = off_3D4688;
  *((_DWORD *)v1 + 209) = v8;
  rglString::~rglString((rglString *)v181);
  rglString::~rglString((rglString *)v180);
  v10 = (_DWORD *)*((_DWORD *)v1 + 209);
  v10[105] = 1056964608;
  v10[106] = 0;
  v11 = v10[170];
  if ( v11 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v11 + 112))(v11, v10);
  }
  else
  {
    v10[103] = 1056964608;
    v10[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v10 + 116))(v10);
  v12 = *((_DWORD *)v1 + 209);
  v13 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v12 + 120);
  v179[0] = 1056964608;
  v179[1] = 1061158912;
  v13(v12, v179);
  rglString::rglString((rglString *)v178, "facegen_board");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v178);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v178);
  v16 = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)v1 + 209) + 144))(*((_DWORD *)v1 + 209), 0, copy);
  v17 = *((_DWORD *)v1 + 209);
  v18 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v17 + 204);
  rglString::rglString((rglString *)v177, "");
  v18(&v176, v17, v177);
  rglString::~rglString((rglString *)v177);
  v19 = *((_DWORD *)v1 + 209);
  v20 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v19 + 128);
  v175[0] = 1017370378;
  v175[1] = 1017370378;
  v20(v19, v175);
  v21 = (_DWORD *)*((_DWORD *)v1 + 125);
  v22 = *((_DWORD *)v1 + 209);
  v23 = (char *)v21[216];
  if ( v23 == (char *)v21[217] )
  {
    v24 = (_BYTE *)v21[215];
    v25 = 0;
    v26 = v23 - v24;
    v27 = 0x100000001LL;
    if ( v26 >> 2 )
      HIDWORD(v27) = v26 >> 2;
    v28 = HIDWORD(v27) + (v26 >> 2);
    if ( !(v28 >> 30) )
      LODWORD(v27) = v28 >> 30;
    HIDWORD(v27) = v28 < v26 >> 2;
    if ( v27 )
      v28 = 0x3FFFFFFF;
    if ( v28 )
    {
      if ( v28 >= 0x40000000 )
        goto LABEL_68;
      v25 = (char *)operator new(4 * v28);
    }
    v29 = &v25[4 * (v26 >> 2)];
    if ( v29 )
      *(_DWORD *)v29 = v22;
    if ( v26 >> 2 )
      memmove(v25, v24, v26);
    v30 = v29 + 4;
    if ( v24 )
      operator delete(v24);
    v21[215] = v25;
    v21[216] = v30;
    v21[217] = &v25[4 * v28];
  }
  else
  {
    if ( v23 )
    {
      *(_DWORD *)v23 = v22;
      v16 = v21[216];
    }
    v21[216] = v16 + 4;
  }
  v31 = *((_DWORD *)v1 + 209);
  v127 = v1;
  v32 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v31 + 216);
  rglString::rglString((rglString *)v174, "Shade occluded:");
  v173[0] = 1047904911;
  v173[1] = 1058977874;
  v32(v31, v174, v173);
  rglString::~rglString((rglString *)v174);
  v33 = (rglContainer_widget *)*((_DWORD *)v1 + 209);
  rglString::rglString((rglString *)v172, "disabled");
  rglString::rglString((rglString *)v185, "medium_button");
  rglString::rglString((rglString *)v184, "medium_button_down");
  new_button = create_new_button(
                 v33,
                 (const rglString *)v172,
                 0.36,
                 1058977874,
                 0.03,
                 (const rglString *)v185,
                 (const rglString *)v184,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v1 + 235) = new_button;
  rglString::~rglString((rglString *)v172);
  *(_DWORD *)(*((_DWORD *)v1 + 235) + 724) = 1;
  v35 = *((_DWORD *)v1 + 209);
  v36 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v35 + 216);
  rglString::rglString((rglString *)v171, "Place river:");
  v170[0] = 1008981770;
  v170[1] = 1058977874;
  v36(v35, v171, v170);
  rglString::~rglString((rglString *)v171);
  v37 = (rglContainer_widget *)*((_DWORD *)v1 + 209);
  rglString::rglString((rglString *)v169, "place river");
  rglString::rglString((rglString *)v185, "medium_button");
  rglString::rglString((rglString *)v184, "medium_button_down");
  v38 = create_new_button(
          v37,
          (const rglString *)v169,
          0.1,
          1058977874,
          0.03,
          (const rglString *)v185,
          (const rglString *)v184,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v1 + 237) = v38;
  rglString::~rglString((rglString *)v169);
  *(_DWORD *)(*((_DWORD *)v1 + 237) + 724) = 1;
  v39 = *((_DWORD *)v1 + 209);
  v40 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v39 + 216);
  rglString::rglString((rglString *)v168, "Disable grass:");
  v167[0] = 1047904911;
  v167[1] = 1058306785;
  v40(v39, v168, v167);
  rglString::~rglString((rglString *)v168);
  v41 = (rglContainer_widget *)*((_DWORD *)v1 + 209);
  rglString::rglString((rglString *)v166, "3dgrass");
  rglString::rglString((rglString *)v185, "medium_button");
  rglString::rglString((rglString *)v184, "medium_button_down");
  v42 = create_new_button(
          v41,
          (const rglString *)v166,
          0.36,
          1058306785,
          0.03,
          (const rglString *)v185,
          (const rglString *)v184,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v1 + 236) = v42;
  rglString::~rglString((rglString *)v166);
  *(_DWORD *)(*((_DWORD *)v1 + 236) + 724) = 1;
  v43 = *((_DWORD *)v1 + 209);
  v44 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v43 + 216);
  rglString::rglString((rglString *)v165, "Deep water:");
  v164[0] = 1008981770;
  v164[1] = 1058306785;
  v44(v43, v165, v164);
  rglString::~rglString((rglString *)v165);
  v45 = (rglContainer_widget *)*((_DWORD *)v1 + 209);
  rglString::rglString((rglString *)v163, "deep water");
  rglString::rglString((rglString *)v185, "medium_button");
  rglString::rglString((rglString *)v184, "medium_button_down");
  v46 = create_new_button(
          v45,
          (const rglString *)v163,
          0.1,
          1058306785,
          0.03,
          (const rglString *)v185,
          (const rglString *)v184,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v1 + 238) = v46;
  rglString::~rglString((rglString *)v163);
  v47 = 0;
  *(_DWORD *)(*((_DWORD *)v1 + 238) + 724) = 1;
  do
  {
    v48 = *((_DWORD *)v1 + 209);
    v49 = *(void (__fastcall **)(int, _BYTE *, float *))(*(_DWORD *)v48 + 216);
    if ( v47 )
    {
      v50 = "flora seed";
      if ( v47 == 1 )
        v50 = "river seed";
    }
    else
    {
      v50 = "terrain seed";
    }
    rglString::rglString((rglString *)v162, v50);
    s = (char *)v47;
    v161[0] = 0.03;
    v161[1] = (float)((float)v47 * 0.04) + 0.07;
    v49(v48, v162, v161);
    rglString::~rglString((rglString *)v162);
    v51 = (rglContainer_widget *)*((_DWORD *)v1 + 209);
    rglString::rglString((rglString *)v160, "randomize");
    rglString::rglString((rglString *)v185, "medium_button");
    rglString::rglString((rglString *)v184, "medium_button_down");
    v52 = create_new_button(
            v51,
            (const rglString *)v160,
            0.38,
            COERCE_INT((float)((float)v47 * 0.04) + 0.06),
            0.03,
            (const rglString *)v185,
            (const rglString *)v184,
            3.7,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v184);
    rglString::~rglString((rglString *)v185);
    v53 = (char *)v1 + 4 * v47;
    *((_DWORD *)v53 + 232) = v52;
    rglString::~rglString((rglString *)v160);
    v54 = operator new(0x2F0u);
    *(_DWORD *)v54 = off_3D36A8;
    *(_DWORD *)(v54 + 8) = 0;
    v55 = rgl_cur_msec[0];
    *(_QWORD *)(v54 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v54 + 24) = 0;
    *(_QWORD *)(v54 + 32) = v55;
    *(_DWORD *)(v54 + 40) = 0;
    *(_QWORD *)(v54 + 48) = v55;
    *(_DWORD *)(v54 + 56) = 0;
    *(_QWORD *)(v54 + 64) = v55;
    *(_DWORD *)(v54 + 72) = 0;
    *(_QWORD *)(v54 + 80) = v55;
    *(_DWORD *)(v54 + 88) = 0;
    *(_QWORD *)(v54 + 96) = v55;
    *(_DWORD *)(v54 + 104) = 0;
    *(_QWORD *)(v54 + 112) = v55;
    rglString::rglString((rglString *)(v54 + 232));
    *(_DWORD *)(v54 + 384) = 0;
    v56 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v54 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v54 + 396) = v56;
    rglString::rglString((rglString *)(v54 + 504));
    *(_BYTE *)(v54 + 400) = 1;
    v57 = rgl_cur_msec[*(_DWORD *)(v54 + 8)];
    v58 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v54 + 8)]) - !__CFADD__(v57, -100000);
    *(_DWORD *)(v54 + 16) = v57 - 100000;
    *(_DWORD *)(v54 + 20) = v58;
    *(_DWORD *)(v54 + 680) = 0;
    *(_QWORD *)(v54 + 412) = 0;
    *(_QWORD *)(v54 + 420) = 0;
    *(_WORD *)(v54 + 496) = 0;
    *(_WORD *)(v54 + 494) = 0;
    *(_WORD *)(v54 + 492) = 0;
    *(_WORD *)(v54 + 490) = 0;
    *(_QWORD *)(v54 + 476) = 0;
    *(_QWORD *)(v54 + 484) = 0;
    *(_QWORD *)(v54 + 460) = 0;
    *(_QWORD *)(v54 + 468) = 0;
    *(_QWORD *)(v54 + 444) = 0;
    *(_QWORD *)(v54 + 452) = 0;
    *(_BYTE *)(v54 + 488) = 1;
    *(_BYTE *)(v54 + 492) = 1;
    *(_DWORD *)(v54 + 500) = 0;
    *(_DWORD *)(v54 + 668) = 17;
    *(_DWORD *)(v54 + 652) = 0;
    *(_DWORD *)(v54 + 648) = 1000593162;
    *(_DWORD *)(v54 + 660) = 1019517862;
    *(_DWORD *)(v54 + 656) = 1019517862;
    *(_DWORD *)(v54 + 672) = -16777216;
    *(_DWORD *)(v54 + 676) = -16777216;
    *(_BYTE *)(v54 + 664) = 0;
    *(_DWORD *)(v54 + 684) = 0;
    *(_DWORD *)(v54 + 688) = 0;
    *(_DWORD *)(v54 + 692) = 0;
    *(_QWORD *)(v54 + 216) = 0;
    *(_QWORD *)(v54 + 224) = 0;
    *(_DWORD *)(v54 + 696) = 1;
    *(_DWORD *)(v54 + 700) = 0;
    *(_DWORD *)(v54 + 704) = 0;
    *(_DWORD *)(v54 + 708) = 1065353216;
    *(_BYTE *)(v54 + 499) = 0;
    *(_QWORD *)(v54 + 428) = 0;
    *(_QWORD *)(v54 + 436) = 0;
    *(_DWORD *)(v54 + 120) = -1082130432;
    *(_DWORD *)(v54 + 124) = -1082130432;
    *(_DWORD *)(v54 + 128) = -1082130432;
    *(_DWORD *)(v54 + 132) = -1082130432;
    *(_DWORD *)(v54 + 136) = -1082130432;
    *(_DWORD *)(v54 + 140) = -1082130432;
    *(_BYTE *)(v54 + 208) = 0;
    *(_BYTE *)(v54 + 211) = 0;
    *(_BYTE *)(v54 + 210) = 0;
    *(_BYTE *)(v54 + 213) = 0;
    *(_BYTE *)(v54 + 212) = 0;
    *(_BYTE *)(v54 + 209) = 0;
    *(_DWORD *)(v54 + 408) = 1065353216;
    *(_DWORD *)(v54 + 404) = 1065353216;
    *(_DWORD *)(v54 + 376) = 0;
    *(_DWORD *)(v54 + 712) = 0;
    *(_DWORD *)(v54 + 716) = 0;
    *(_BYTE *)(v54 + 498) = 0;
    *(_DWORD *)v54 = off_3D1ED8;
    *(_DWORD *)(v54 + 720) = 0;
    *(_QWORD *)(v54 + 728) = rgl_cur_msec[0];
    *(_BYTE *)(v54 + 744) = 0;
    *(_BYTE *)(v54 + 736) = 0;
    *(_BYTE *)(v54 + 737) = 0;
    *(_BYTE *)(v54 + 738) = 0;
    *(_DWORD *)(v54 + 740) = 28;
    *((_DWORD *)v53 + 229) = v54;
    v159[0] = 1036831949;
    v59 = (_DWORD *)v54;
    *(float *)&v159[1] = (float)((float)v47 * 0.04) + 0.06;
    v1 = v127;
    rglWidget_base::set_position(v59, v159);
    v60 = *((_DWORD *)v53 + 229);
    v61 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v60 + 120);
    v158[0] = 1046898278;
    v158[1] = 1020054733;
    v61(v60, v158);
    rglString::rglString((rglString *)v157, "party_button");
    v62 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v157);
    v63 = (rglMesh *)rglMesh::create_copy(v62);
    rglString::~rglString((rglString *)v157);
    rglString::rglString((rglString *)v156, "party_button_down");
    v64 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v156);
    v65 = (rglMesh *)rglMesh::create_copy(v64);
    rglString::~rglString((rglString *)v156);
    rglMesh::scale_vertices(v63, 0.41667);
    rglMesh::scale_vertices(v65, 0.41667);
    (*(void (__fastcall **)(_DWORD, int, rglMesh *))(**((_DWORD **)v53 + 229) + 152))(*((_DWORD *)v53 + 229), 4, v63);
    (*(void (__fastcall **)(_DWORD, int, rglMesh *))(**((_DWORD **)v53 + 229) + 152))(*((_DWORD *)v53 + 229), 3, v65);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v1 + 209) + 252))(
      *((_DWORD *)v1 + 209),
      *((_DWORD *)v53 + 229));
    ++v47;
  }
  while ( s != (_BYTE *)&dword_0 + 2 );
  for ( i = 0; i != 6; ++i )
  {
    switch ( i )
    {
      case 0:
        v67 = 30752;
        v68 = (unsigned __int8)aSizeX[0];
        v69 = (unsigned __int8)aSizeX[1];
        v70 = (unsigned __int8)aSizeX[2];
        v71 = (unsigned __int8)aSizeX[3];
        BYTE6(v185[0]) = 0;
        goto LABEL_41;
      case 1:
        v67 = 31008;
        v68 = (unsigned __int8)aSizeY[0];
        v69 = (unsigned __int8)aSizeY[1];
        v70 = (unsigned __int8)aSizeY[2];
        v71 = (unsigned __int8)aSizeY[3];
        BYTE6(v185[0]) = 0;
        goto LABEL_41;
      case 2:
        v185[0] = *(_QWORD *)"Hill height";
        LODWORD(v185[1]) = (unsigned __int8)aHillHeight[8]
                         | ((unsigned __int8)aHillHeight[9] << 8)
                         | (((unsigned __int8)aHillHeight[10] | ((unsigned __int8)aHillHeight[11] << 8)) << 16);
        break;
      case 3:
        v67 = 31077;
        v68 = (unsigned __int8)aValley[0];
        v69 = (unsigned __int8)aValley[1];
        v70 = (unsigned __int8)aValley[2];
        v71 = (unsigned __int8)aValley[3];
        BYTE6(v185[0]) = 0;
LABEL_41:
        WORD2(v185[0]) = v67;
        LODWORD(v185[0]) = v68 | (v69 << 8) | ((v70 | (v71 << 8)) << 16);
        break;
      case 4:
        strcpy((char *)v185, "Ruggedness");
        break;
      case 5:
        strcpy((char *)v185, "Vegetation");
        break;
      default:
        v185[0] = __PAIR64__(&unk_6E776F, 1852534389);
        break;
    }
    v72 = *((_DWORD *)v127 + 209);
    v73 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v72 + 216);
    rglString::rglString((rglString *)v155, (const char *)v185);
    v74 = (float)i * 0.04;
    v154[0] = 1028443341;
    *(float *)&v154[1] = v74 + 0.2;
    v73(v72, v155, v154);
    rglString::~rglString((rglString *)v155);
    slider_hor = create_slider_hor(*((rglContainer_widget **)v127 + 209), 0.23, v74 + 0.19, 1.0);
    v76 = (char *)v127 + 4 * i;
    *((_DWORD *)v76 + 213) = slider_hor;
  }
  v77 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v153, "Generate Terrain");
  rglString::rglString((rglString *)v185, "medium_button");
  rglString::rglString((rglString *)v184, "medium_button_down");
  v78 = create_new_button(
          v77,
          (const rglString *)v153,
          0.07,
          1017370378,
          0.035,
          (const rglString *)v185,
          (const rglString *)v184,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v127 + 241) = v78;
  rglString::~rglString((rglString *)v153);
  v79 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v152, "Close");
  rglString::rglString((rglString *)v185, "medium_button");
  rglString::rglString((rglString *)v184, "medium_button_down");
  v80 = create_new_button(
          v79,
          (const rglString *)v152,
          0.33,
          1008981770,
          0.028,
          (const rglString *)v185,
          (const rglString *)v184,
          3.7,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v127 + 242) = v80;
  rglString::~rglString((rglString *)v152);
  v81 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v151, "key");
  v82 = 0;
  *((_DWORD *)v127 + 210) = create_simple_text(v81, (const rglString *)v151, 0.0, 0.72, 0.5, 0.02);
  rglString::~rglString((rglString *)v151);
  v83 = *((_DWORD *)v127 + 210);
  v84 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v83 + 128);
  v150[0] = 1017370378;
  v150[1] = 1017370378;
  v84(v83, v150);
  v85 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v149, "Copy");
  rglString::rglString((rglString *)v185, "short_button");
  rglString::rglString((rglString *)v184, "short_button_down");
  v86 = create_new_button(
          v85,
          (const rglString *)v149,
          0.1,
          1060068393,
          0.025,
          (const rglString *)v185,
          (const rglString *)v184,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v127 + 211) = v86;
  rglString::~rglString((rglString *)v149);
  v87 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v148, "Paste");
  rglString::rglString((rglString *)v185, "short_button");
  rglString::rglString((rglString *)v184, "short_button_down");
  v88 = create_new_button(
          v87,
          (const rglString *)v148,
          0.25,
          1060068393,
          0.025,
          (const rglString *)v185,
          (const rglString *)v184,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v184);
  rglString::~rglString((rglString *)v185);
  *((_DWORD *)v127 + 212) = v88;
  rglString::~rglString((rglString *)v148);
  v89 = *((_DWORD *)v127 + 209);
  v90 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v89 + 216);
  rglString::rglString((rglString *)v147, "Terrain:");
  v146[0] = 1022739087;
  v146[1] = 1056629064;
  v90(v89, v147, v146);
  rglString::~rglString((rglString *)v147);
  v91 = *((_DWORD *)v127 + 209);
  v92 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v91 + 216);
  rglString::rglString((rglString *)v145, "Polygon Size:");
  v144[0] = 1022739087;
  v144[1] = 1057635697;
  v92(v91, v145, v144);
  rglString::~rglString((rglString *)v145);
  v93 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v143, "region type");
  *((_DWORD *)v127 + 239) = create_combo_button(v93, (const rglString *)v143, 0.23, 0.49, 1.0);
  rglString::~rglString((rglString *)v143);
  do
  {
    get_region_type_name(dword_3B2C80[v82], v184);
    v94 = *((_DWORD *)v127 + 239);
    v95 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v94 + 264);
    rglString::rglString((rglString *)v142, v184);
    v95(v94, v142);
    rglString::~rglString((rglString *)v142);
    ++v82;
  }
  while ( v82 != 8 );
  v96 = (rglContainer_widget *)*((_DWORD *)v127 + 209);
  rglString::rglString((rglString *)v141, "region detail");
  *((_DWORD *)v127 + 240) = create_combo_button(v96, (const rglString *)v141, 0.23, 0.54, 1.0);
  rglString::~rglString((rglString *)v141);
  v97 = *((_DWORD *)v127 + 240);
  v98 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v97 + 264);
  rglString::rglString((rglString *)v140, "2 meters");
  v98(v97, v140);
  rglString::~rglString((rglString *)v140);
  v99 = *((_DWORD *)v127 + 240);
  v100 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v99 + 264);
  rglString::rglString((rglString *)v139, "3 meters");
  v100(v99, v139);
  rglString::~rglString((rglString *)v139);
  v101 = *((_DWORD *)v127 + 240);
  v102 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v101 + 264);
  rglString::rglString((rglString *)v138, "4 meters");
  v102(v101, v138);
  rglString::~rglString((rglString *)v138);
  v103 = *((_DWORD *)v127 + 240);
  v104 = *(void (__fastcall **)(int, _BYTE *))(*(_DWORD *)v103 + 264);
  rglString::rglString((rglString *)v137, "5 meters");
  v104(v103, v137);
  rglString::~rglString((rglString *)v137);
  v105 = (rglScene_widget *)operator new(0x578u);
  rglScene_widget::rglScene_widget(v105);
  *((_DWORD *)v127 + 126) = v105;
  v106 = operator new(0x350u);
  v107 = 0;
  v135[0] = 1128792064;
  v135[1] = 1128792064;
  v136[0] = -1018691584;
  v136[1] = -1018691584;
  v132 = 0;
  v133 = 6;
  v134 = 6;
  rglScene::rglScene(v106, (int)v136, (int)v135, &v134, &v133, &v132);
  v108 = 1;
  *((_DWORD *)v127 + 208) = v106;
  *(_BYTE *)(v106 + 232) = 1;
  *(_DWORD *)(v106 + 236) = 994352038;
  *(_DWORD *)(v106 + 220) = 1140457472;
  *(_DWORD *)(v106 + 224) = 1148846080;
  *(_DWORD *)(v106 + 228) = -12562336;
  *(_DWORD *)(*((_DWORD *)v127 + 126) + 716) = v106;
  v109 = (_DWORD *)*((_DWORD *)v127 + 126);
  v131[0] = 0;
  v131[1] = 0;
  rglWidget_base::set_position(v109, v131);
  v110 = *((_DWORD *)v127 + 126);
  v111 = *(void (__fastcall **)(int, __int64 *))(*(_DWORD *)v110 + 120);
  v130 = 0x3F4000003F000000LL;
  v111(v110, &v130);
  *(_DWORD *)(*((_DWORD *)v127 + 126) + 1196) |= 0x100u;
  *(_DWORD *)(*((_DWORD *)v127 + 126) + 1200) = -15658701;
  *((_DWORD *)v127 + 199) = 1060288707;
  *((_BYTE *)v127 + 508) = 1;
  *((_DWORD *)v127 + 197) = 0x40000000;
  *((_DWORD *)v127 + 198) = 1148846080;
  v112 = tanf(0.34907);
  *((float *)v127 + 193) = v112 * -2.0;
  *((float *)v127 + 194) = v112 + v112;
  *((float *)v127 + 195) = (float)(v112 + v112) * 1.5;
  *((float *)v127 + 196) = (float)(v112 + v112) * -1.5;
  rglCamera::compute_clip_planes((Terrain_gen_window *)((char *)v127 + 508));
  qmemcpy((void *)(*((_DWORD *)v127 + 126) + 840), (char *)v127 + 508, 0x128u);
  v113 = *((_DWORD *)v127 + 126);
  v114 = (_DWORD *)*((_DWORD *)v127 + 125);
  v115 = (char *)v114[216];
  if ( v115 != (char *)v114[217] )
  {
    if ( v115 )
    {
      *(_DWORD *)v115 = v113;
      v107 = v114[216];
    }
    v114[216] = v107 + 4;
    goto LABEL_67;
  }
  v116 = (_BYTE *)v114[215];
  v117 = 0;
  v118 = v115 - v116;
  v119 = 1;
  if ( v118 >> 2 )
    v119 = v118 >> 2;
  v120 = v119 + (v118 >> 2);
  if ( !(v120 >> 30) )
    v108 = v120 >> 30;
  if ( (v120 < v118 >> 2) | v108 )
    v120 = 0x3FFFFFFF;
  if ( v120 )
  {
    if ( v120 < 0x40000000 )
    {
      v117 = (char *)operator new(4 * v120);
      goto LABEL_60;
    }
LABEL_68:
    sub_3890B0();
  }
LABEL_60:
  v121 = &v117[4 * (v118 >> 2)];
  if ( v121 )
    *(_DWORD *)v121 = v113;
  if ( v118 >> 2 )
    memmove(v117, v116, v118);
  v122 = v121 + 4;
  if ( v116 )
    operator delete(v116);
  v114[215] = v117;
  v114[216] = v122;
  v114[217] = &v117[4 * v120];
LABEL_67:
  v123 = (rglEntity *)rglScene::add_entity(*((int ***)v127 + 208), 9);
  rglString::rglString((rglString *)v129, "prtcl_drop");
  v124 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v129);
  v125 = (rglMesh *)rglMesh::create_copy(v124);
  rglEntity::add_mesh(v123, v125);
  rglString::~rglString((rglString *)v129);
  *((_DWORD *)v127 + 189) = 0;
  *((_DWORD *)v127 + 190) = 0;
  *((_DWORD *)v127 + 191) = 1092616192;
  *((_DWORD *)v127 + 201) = 0;
  *((_DWORD *)v127 + 202) = 0;
  *((_DWORD *)v127 + 203) = 0;
  *((_DWORD *)v127 + 205) = 0;
  *((_DWORD *)v127 + 206) = 1065353216;
  *((_DWORD *)v127 + 207) = 1132068864;
  Terrain_gen_window::set_terrain_params(v127);
  rglString::rglString((rglString *)v185);
  Terrain_generator::get_key((Terrain_generator *)&terrain_gen, (rglString *)v185);
  (*(void (__fastcall **)(char *, _DWORD, _QWORD *))(**((_DWORD **)v127 + 210) + 204))(
    v183,
    *((_DWORD *)v127 + 210),
    v185);
  rglString::~rglString((rglString *)v185);
  Terrain_gen_window::update_buttons(v127);
  byte_3F3634 = 1;
  return _stack_chk_guard;
}
