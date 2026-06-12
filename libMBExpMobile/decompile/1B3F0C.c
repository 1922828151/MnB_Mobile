/*
 * func-name: _ZN4Game26create_party_from_templateE7rglVec2i
 * func-address: 0x1b3f0c
 * export-type: decompile
 * callers: 0x1555e0, 0x1a2dc4, 0x2f4e48
 * callees: 0x50ec0, 0x5113c, 0x1a9924, 0x1b4b34, 0x1b4cf8, 0x1b4e2c, 0x20e0d8, 0x2131cc
 */

unsigned int __fastcall Game::create_party_from_template(Game *this, int a2, int a3, int a4)
{
  unsigned int party; // r6
  char *v9; // r0
  unsigned int v10; // r0
  int v11; // r3
  int v12; // r7
  int v13; // r1
  _DWORD *v14; // r9
  char *v15; // r0
  unsigned int v16; // r0
  int v17; // r3
  int v18; // r7
  int v19; // r1
  int v20; // r0
  char *v21; // r0
  unsigned int v22; // r0
  int v23; // r3
  int v24; // r7
  int v25; // r1
  int v26; // r1
  unsigned int v27; // r2
  float v28; // s16
  char *v29; // r0
  unsigned int v30; // r0
  int v31; // r3
  int v32; // r7
  int v33; // r1
  int v34; // r4
  float v35; // s20
  float v36; // r0
  float v37; // s16
  float v38; // s18
  float v39; // r0
  char *v40; // r0
  unsigned int v41; // r0
  int v42; // r3
  int v43; // r7
  int v44; // r1
  int v45; // r4
  int name; // r0
  char *v47; // r0
  unsigned int v48; // r0
  int v49; // r3
  int v50; // r7
  int v51; // r1
  int v52; // r4
  int v53; // r8
  int v54; // r11
  char *v55; // r0
  unsigned int v56; // r0
  int v57; // r3
  int v58; // r4
  int v59; // r1
  int v60; // r0
  int v61; // r11
  char *v62; // r0
  unsigned int v63; // r0
  int v64; // r3
  int v65; // r7
  int v66; // r1
  int v67; // r10
  char *v68; // r0
  unsigned int v69; // r0
  int v70; // r3
  int v71; // r7
  int v72; // r1
  char *v73; // r0
  unsigned int v74; // r0
  int v75; // r3
  int v76; // r7
  int v77; // r1
  char *v78; // r0
  unsigned int v79; // r0
  int v80; // r3
  int v81; // r7
  int v82; // r1
  char *v83; // r0
  unsigned int v84; // r0
  int v85; // r3
  int v86; // r7
  int v87; // r1
  int v88; // r0
  int v90; // [sp+8h] [bp-50h]
  int v91; // [sp+Ch] [bp-4Ch]
  int v92; // [sp+10h] [bp-48h]
  unsigned int *v93; // [sp+14h] [bp-44h]

  v92 = party_templates;
  party = Game::create_party(this);
  v93 = (unsigned int *)((char *)this + 82088);
  if ( *((_DWORD *)this + 20522) <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v9 = (char *)this + 8 * party;
    if ( *((_DWORD *)v9 + 500) == party )
      goto LABEL_11;
  }
  v10 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_10;
  v11 = 1;
  do
  {
    v12 = v11;
    v10 = (int)(v10 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v10 + 500) == party )
      break;
    ++v11;
  }
  while ( v12 < 1000 );
  v13 = -1;
  if ( v12 < 1000 )
  {
LABEL_10:
    v9 = (char *)this + 8 * v10;
LABEL_11:
    v13 = *((_DWORD *)v9 + 501);
  }
  v14 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  *(_DWORD *)(23824 * (v13 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v13 >> 4))
            + 524) = a4;
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v15 = (char *)this + 8 * party;
    if ( *((_DWORD *)v15 + 500) == party )
      goto LABEL_22;
  }
  v16 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_21;
  v17 = 1;
  do
  {
    v18 = v17;
    v16 = (int)(v16 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v16 + 500) == party )
      break;
    ++v17;
  }
  while ( v18 < 1000 );
  v19 = -1;
  if ( v18 < 1000 )
  {
LABEL_21:
    v15 = (char *)this + 8 * v16;
LABEL_22:
    v19 = *((_DWORD *)v15 + 501);
  }
  v20 = 23824 * (v19 & 0xF) + *(_DWORD *)(*v14 + 4 * (v19 >> 4));
  *(_DWORD *)(v20 + 304) = a2;
  *(_DWORD *)(v20 + 308) = a3;
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v21 = (char *)this + 8 * party;
    if ( *((_DWORD *)v21 + 500) == party )
      goto LABEL_33;
  }
  v22 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_32;
  v23 = 1;
  do
  {
    v24 = v23;
    v22 = (int)(v22 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v22 + 500) == party )
      break;
    ++v23;
  }
  while ( v24 < 1000 );
  v25 = -1;
  if ( v24 < 1000 )
  {
LABEL_32:
    v21 = (char *)this + 8 * v22;
LABEL_33:
    v25 = *((_DWORD *)v21 + 501);
  }
  v90 = a2;
  v26 = 23824 * (v25 & 0xF) + *(_DWORD *)(*v14 + 4 * (v25 >> 4));
  v91 = a3;
  *(_DWORD *)(v26 + 320) = 1065353216;
  *(_DWORD *)(v26 + 324) = 0;
  v27 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v28 = (float)((float)(v27 % 0x3DC9) / 15817.0) + (float)((float)(v27 % 0x3DC9) / 15817.0);
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v29 = (char *)this + 8 * party;
    if ( *((_DWORD *)v29 + 500) == party )
      goto LABEL_44;
  }
  v30 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_43;
  v31 = 1;
  do
  {
    v32 = v31;
    v30 = (int)(v30 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v30 + 500) == party )
      break;
    ++v31;
  }
  while ( v32 < 1000 );
  v33 = -1;
  if ( v32 < 1000 )
  {
LABEL_43:
    v29 = (char *)this + 8 * v30;
LABEL_44:
    v33 = *((_DWORD *)v29 + 501);
  }
  v34 = 23824 * (v33 & 0xF) + *(_DWORD *)(*v14 + 4 * (v33 >> 4));
  v35 = cosf(v28 * 3.1416);
  v36 = v28 * 3.1416;
  v37 = *(float *)(v34 + 320);
  v38 = *(float *)(v34 + 324);
  v39 = sinf(v36);
  *(float *)(v34 + 320) = (float)(v35 * v37) - (float)(v39 * v38);
  *(float *)(v34 + 324) = (float)(v39 * v37) + (float)(v35 * v38);
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v40 = (char *)this + 8 * party;
    if ( *((_DWORD *)v40 + 500) == party )
      goto LABEL_55;
  }
  v41 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_54;
  v42 = 1;
  do
  {
    v43 = v42;
    v41 = (int)(v41 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v41 + 500) == party )
      break;
    ++v42;
  }
  while ( v43 < 1000 );
  v44 = -1;
  if ( v43 < 1000 )
  {
LABEL_54:
    v40 = (char *)this + 8 * v41;
LABEL_55:
    v44 = *((_DWORD *)v40 + 501);
  }
  v45 = 23824 * (v44 & 0xF) + *(_DWORD *)(*v14 + 4 * (v44 >> 4));
  name = Party_template::get_name((Party_template *)(v92 + 432 * a4));
  rglString::operator=(v45 + 12, name);
  *(_BYTE *)(v45 + 156) = 1;
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v47 = (char *)this + 8 * party;
    if ( *((_DWORD *)v47 + 500) == party )
      goto LABEL_66;
  }
  v48 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_65;
  v49 = 1;
  do
  {
    v50 = v49;
    v48 = (int)(v48 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v48 + 500) == party )
      break;
    ++v49;
  }
  while ( v50 < 1000 );
  v51 = -1;
  if ( v50 < 1000 )
  {
LABEL_65:
    v47 = (char *)this + 8 * v48;
LABEL_66:
    v51 = *((_DWORD *)v47 + 501);
  }
  v52 = v92 + 432 * a4;
  rglString::operator=(23824 * (v51 & 0xF) + *(_DWORD *)(*v14 + 4 * (v51 >> 4)) + 160, v52 + 144);
  v53 = *(_DWORD *)(v52 + 288);
  v54 = *(_DWORD *)(v52 + 292);
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v55 = (char *)this + 8 * party;
    if ( *((_DWORD *)v55 + 500) == party )
      goto LABEL_77;
  }
  v56 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_76;
  v57 = 1;
  do
  {
    v58 = v57;
    v56 = (int)(v56 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v56 + 500) == party )
      break;
    ++v57;
  }
  while ( v58 < 1000 );
  v59 = -1;
  if ( v58 < 1000 )
  {
LABEL_76:
    v55 = (char *)this + 8 * v56;
LABEL_77:
    v59 = *((_DWORD *)v55 + 501);
  }
  v60 = 23824 * (v59 & 0xF) + *(_DWORD *)(*v14 + 4 * (v59 >> 4));
  *(_DWORD *)(v60 + 560) = v53;
  *(_DWORD *)(v60 + 564) = v54;
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  v61 = a4;
  if ( party <= 0x2716 )
  {
    v62 = (char *)this + 8 * party;
    if ( *((_DWORD *)v62 + 500) == party )
      goto LABEL_88;
  }
  v63 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_87;
  v64 = 1;
  do
  {
    v65 = v64;
    v63 = (int)(v63 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v63 + 500) == party )
      break;
    ++v64;
  }
  while ( v65 < 1000 );
  v66 = -1;
  if ( v65 < 1000 )
  {
LABEL_87:
    v62 = (char *)this + 8 * v63;
LABEL_88:
    v66 = *((_DWORD *)v62 + 501);
  }
  *(_DWORD *)(23824 * (v66 & 0xF) + *(_DWORD *)(*v14 + 4 * (v66 >> 4)) + 528) = *(_DWORD *)(v92 + 432 * a4 + 296);
  v67 = *(_DWORD *)(v92 + 432 * a4 + 300);
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v68 = (char *)this + 8 * party;
    if ( *((_DWORD *)v68 + 500) == party )
      goto LABEL_99;
  }
  v69 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_98;
  v70 = 1;
  do
  {
    v71 = v70;
    v69 = (int)(v69 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v69 + 500) == party )
      break;
    ++v70;
  }
  while ( v71 < 1000 );
  v72 = -1;
  if ( v71 < 1000 )
  {
LABEL_98:
    v68 = (char *)this + 8 * v69;
LABEL_99:
    v72 = *((_DWORD *)v68 + 501);
  }
  *(_DWORD *)(23824 * (v72 & 0xF) + *(_DWORD *)(*v14 + 4 * (v72 >> 4)) + 496) = v67;
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v73 = (char *)this + 8 * party;
    if ( *((_DWORD *)v73 + 500) == party )
      goto LABEL_110;
  }
  v74 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_109;
  v75 = 1;
  do
  {
    v76 = v75;
    v74 = (int)(v74 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v74 + 500) == party )
      break;
    ++v75;
  }
  while ( v76 < 1000 );
  v77 = -1;
  if ( v76 < 1000 )
  {
LABEL_109:
    v73 = (char *)this + 8 * v74;
LABEL_110:
    v77 = *((_DWORD *)v73 + 501);
  }
  *(_DWORD *)(23824 * (v77 & 0xF) + *(_DWORD *)(*v14 + 4 * (v77 >> 4)) + 500) = *(_DWORD *)(v92 + 432 * v61 + 304);
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v78 = (char *)this + 8 * party;
    if ( *((_DWORD *)v78 + 500) == party )
      goto LABEL_121;
  }
  v79 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_120;
  v80 = 1;
  do
  {
    v81 = v80;
    v79 = (int)(v79 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v79 + 500) == party )
      break;
    ++v80;
  }
  while ( v81 < 1000 );
  v82 = -1;
  if ( v81 < 1000 )
  {
LABEL_120:
    v78 = (char *)this + 8 * v79;
LABEL_121:
    v82 = *((_DWORD *)v78 + 501);
  }
  *(_DWORD *)(23824 * (v82 & 0xF) + *(_DWORD *)(*v14 + 4 * (v82 >> 4)) + 644) = 2;
  if ( *v93 <= party )
    rgl_error("Hash vector failed at index %d", party);
  if ( party <= 0x2716 )
  {
    v83 = (char *)this + 8 * party;
    if ( *((_DWORD *)v83 + 500) == party )
      goto LABEL_132;
  }
  v84 = party % 0x2717;
  if ( *((_DWORD *)this + 2 * (party % 0x2717) + 500) == party )
    goto LABEL_131;
  v85 = 1;
  do
  {
    v86 = v85;
    v84 = (int)(v84 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v84 + 500) == party )
      break;
    ++v85;
  }
  while ( v86 < 1000 );
  v87 = -1;
  if ( v86 < 1000 )
  {
LABEL_131:
    v83 = (char *)this + 8 * v84;
LABEL_132:
    v87 = *((_DWORD *)v83 + 501);
  }
  v88 = 23824 * (v87 & 0xF) + *(_DWORD *)(*v14 + 4 * (v87 >> 4));
  *(_DWORD *)(v88 + 652) = v90;
  *(_DWORD *)(v88 + 656) = v91;
  Game::party_add_template(this, party, v61, 0);
  Game::add_party_to_scene(this, party);
  ++*(_DWORD *)(v92 + 432 * v61 + 308);
  return party;
}
