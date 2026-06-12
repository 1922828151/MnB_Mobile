/*
 * func-name: _ZN7Missile24stick_and_remove_missileEv
 * func-address: 0xd31ec
 * export-type: decompile
 * callers: 0xb7998, 0xd15e4, 0xe4d28, 0xeafb4
 * callees: 0x50dac, 0x847a8, 0x84bc8, 0xc4134, 0xcd8bc, 0xd2978, 0xd39a4, 0x203004, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Missile::stick_and_remove_missile(Missile *this)
{
  int v2; // r1
  unsigned int v3; // r2
  int v4; // r3
  bool v5; // cc
  int v6; // r1
  int result; // r0
  _DWORD *v8; // r10
  int v9; // t1
  __int64 v10; // d16
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19
  _QWORD *v14; // r0
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23
  _QWORD *v18; // r1
  int v19; // r0
  int v20; // r0
  int v21; // r1
  bool v22; // zf
  _QWORD *missile_meta_mesh; // r5
  __int64 v24; // d16
  __int64 v25; // d17
  __int64 v26; // d18
  __int64 v27; // d19
  __int64 v28; // d20
  __int64 v29; // d21
  __int64 v30; // d23
  int v31; // r0
  _DWORD *v32; // r2
  char *v33; // r0
  int *v34; // r9
  int v35; // r1
  _DWORD *v36; // r5
  int v37; // r0
  int v38; // r4
  _QWORD *v39; // r9
  __int64 v40; // d16
  __int64 v41; // d17
  __int64 v42; // d18
  __int64 v43; // d19
  __int64 v44; // d20
  __int64 v45; // d21
  __int64 v46; // d23
  _DWORD *v47; // r7
  char *v48; // r0
  int v49; // r1
  _BYTE *v50; // r6
  char *v51; // r7
  signed int v52; // r4
  __int64 v53; // r0
  unsigned int v54; // r8
  char *v55; // r11
  _BYTE *v56; // r6
  char *v57; // r5
  signed int v58; // r4
  __int64 v59; // r0
  unsigned int v60; // r11
  char *v61; // r8
  char *v62; // r0
  int v63; // r0
  _DWORD *v64; // r1
  int v65; // r2
  _DWORD *v66; // r11
  char *v67; // r0
  int v68; // r1
  _BYTE *v69; // r8
  char *v70; // r5
  signed int v71; // r4
  __int64 v72; // r0
  unsigned int v73; // r6
  char *v74; // r7
  _DWORD *v75; // [sp+4h] [bp-2Ch]
  _DWORD *v76; // [sp+8h] [bp-28h]

  if ( !*((_BYTE *)this + 24) )
  {
    v2 = *((_DWORD *)this + 2064);
    if ( v2 >= 0 )
    {
      if ( *(_BYTE *)(item_kinds + 3120 * v2 + 3016) != 0xA )
      {
        v3 = *((_DWORD *)this + 2067);
        v2 = *((_DWORD *)this + 2066);
        v4 = v2;
      }
      else
      {
        v3 = *((_DWORD *)this + 2065);
        v4 = *((_DWORD *)this + 2064);
      }
      v5 = v2 < 0;
      if ( v2 >= 0 )
        v5 = v4 < 0;
      if ( !v5 && v4 < num_item_kinds )
      {
        v6 = 0;
        if ( v4 >= 0 )
          v6 = HIBYTE(v3);
        if ( Item_kind::has_meta_mesh_for_modifier((Item_kind *)(item_kinds + 3120 * v4), v6) )
        {
          switch ( *((_DWORD *)this + 7) )
          {
            case 1:
              break;
            case 2:
              Missile::replace_missile_mesh(this);
              v10 = *(_QWORD *)((char *)this + 76);
              v11 = *(_QWORD *)((char *)this + 84);
              v12 = *(_QWORD *)((char *)this + 60);
              v13 = *(_QWORD *)((char *)this + 68);
              v14 = (_QWORD *)*((_DWORD *)this + 2055);
              v15 = *(_QWORD *)((char *)this + 44);
              v16 = *(_QWORD *)((char *)this + 52);
              v17 = *(_QWORD *)((char *)this + 100);
              v14[17] = *(_QWORD *)((char *)this + 92);
              v14[18] = v17;
              v14[15] = v10;
              v14[16] = v11;
              v18 = v14 + 13;
              v14 += 11;
              *v18 = v12;
              v18[1] = v13;
              *v14 = v15;
              v14[1] = v16;
              goto LABEL_15;
            case 3:
              v19 = *((_DWORD *)this + 9);
              if ( v19 < 0 || *(_DWORD *)(cur_mission + 8) <= v19 )
                break;
              v20 = 24240 * (*((_DWORD *)this + 9) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 9) >> 2) & 0x3FFFFFFC));
              v21 = *(_DWORD *)(v20 + 4);
              v22 = v21 == 0;
              if ( v21 )
                v22 = *(_DWORD *)(v20 + 1272) == 0;
              if ( v22 )
                break;
              missile_meta_mesh = (_QWORD *)Missile::create_missile_meta_mesh(this);
              v24 = *(_QWORD *)((char *)this + 76);
              v25 = *(_QWORD *)((char *)this + 84);
              v26 = *(_QWORD *)((char *)this + 60);
              v27 = *(_QWORD *)((char *)this + 68);
              v28 = *(_QWORD *)((char *)this + 44);
              v29 = *(_QWORD *)((char *)this + 52);
              v30 = *(_QWORD *)((char *)this + 100);
              v31 = *(_DWORD *)(*(_DWORD *)(24240 * (*((_DWORD *)this + 9) & 0xF)
                                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                      + ((*((_DWORD *)this + 9) >> 2) & 0x3FFFFFFC))
                                          + 1272)
                              + 696);
              missile_meta_mesh[21] = *(_QWORD *)((char *)this + 92);
              missile_meta_mesh[22] = v30;
              missile_meta_mesh[19] = v24;
              missile_meta_mesh[20] = v25;
              missile_meta_mesh[17] = v26;
              missile_meta_mesh[18] = v27;
              missile_meta_mesh[15] = v28;
              missile_meta_mesh[16] = v29;
              v32 = (_DWORD *)(*(_DWORD *)(v31 + 4) + 532 * *((_DWORD *)this + 10));
              v76 = v32 + 125;
              v34 = v32 + 124;
              v33 = (char *)v32[124];
              if ( v33 != (char *)v32[125] )
              {
                v35 = 0;
                if ( v33 )
                {
                  *(_DWORD *)v33 = missile_meta_mesh;
                  v35 = *v34;
                }
                *v34 = v35 + 4;
                break;
              }
              v50 = (_BYTE *)v32[123];
              v51 = 0;
              v75 = v32 + 123;
              v52 = v33 - v50;
              v53 = 0x100000001LL;
              if ( v52 >> 2 )
                HIDWORD(v53) = v52 >> 2;
              v54 = HIDWORD(v53) + (v52 >> 2);
              if ( !(v54 >> 30) )
                LODWORD(v53) = v54 >> 30;
              HIDWORD(v53) = v54 < v52 >> 2;
              if ( v53 )
                v54 = 0x3FFFFFFF;
              if ( !v54 )
                goto LABEL_47;
              if ( v54 < 0x40000000 )
              {
                v51 = (char *)operator new(4 * v54);
LABEL_47:
                v55 = &v51[4 * (v52 >> 2)];
                if ( v55 )
                  *(_DWORD *)v55 = missile_meta_mesh;
                if ( v52 >> 2 )
                  memmove(v51, v50, v52);
                if ( v50 )
                  operator delete(v50);
                *v75 = v51;
                *v34 = (int)(v55 + 4);
                *v76 = &v51[4 * v54];
                break;
              }
              goto LABEL_97;
            case 4:
              v36 = (_DWORD *)((char *)this + 32);
              v37 = 664 * (*((_DWORD *)this + 8) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((*((_DWORD *)this + 8) >> 2) & 0x3FFFFFFC));
              v38 = v37 + 600;
              if ( !*(_DWORD *)(v37 + 600) || (*(_BYTE *)(mob_kinds + 240 * *(_DWORD *)(v37 + 432) + 146) & 8) != 0 )
                break;
              v39 = (_QWORD *)Missile::create_missile_meta_mesh(this);
              v40 = *(_QWORD *)((char *)this + 76);
              v41 = *(_QWORD *)((char *)this + 84);
              v42 = *(_QWORD *)((char *)this + 60);
              v43 = *(_QWORD *)((char *)this + 68);
              v44 = *(_QWORD *)((char *)this + 44);
              v45 = *(_QWORD *)((char *)this + 52);
              v46 = *(_QWORD *)((char *)this + 100);
              v39[21] = *(_QWORD *)((char *)this + 92);
              v39[22] = v46;
              v39[19] = v40;
              v39[20] = v41;
              v39[17] = v42;
              v39[18] = v43;
              v39[15] = v44;
              v39[16] = v45;
              v47 = *(_DWORD **)v38;
              v48 = *(char **)(*(_DWORD *)v38 + 248);
              if ( v48 == *(char **)(*(_DWORD *)v38 + 252) )
              {
                v56 = (_BYTE *)v47[61];
                v57 = 0;
                v58 = v48 - v56;
                v59 = 0x100000001LL;
                if ( v58 >> 2 )
                  HIDWORD(v59) = v58 >> 2;
                v60 = HIDWORD(v59) + (v58 >> 2);
                if ( !(v60 >> 30) )
                  LODWORD(v59) = v60 >> 30;
                HIDWORD(v59) = v60 < v58 >> 2;
                if ( v59 )
                  v60 = 0x3FFFFFFF;
                if ( v60 )
                {
                  if ( v60 >= 0x40000000 )
                    goto LABEL_97;
                  v57 = (char *)operator new(4 * v60);
                }
                v61 = &v57[4 * (v58 >> 2)];
                if ( v61 )
                  *(_DWORD *)v61 = v39;
                if ( v58 >> 2 )
                  memmove(v57, v56, v58);
                if ( v56 )
                  operator delete(v56);
                v47[61] = v57;
                v62 = &v57[4 * v60];
                v36 = (_DWORD *)((char *)this + 32);
                v47[62] = v61 + 4;
                v47[63] = v62;
              }
              else
              {
                v49 = 0;
                if ( v48 )
                {
                  *(_DWORD *)v48 = v39;
                  v49 = v47[62];
                }
                v47[62] = v49 + 4;
              }
              (*(void (__fastcall **)(_DWORD *))(*v47 + 20))(v47);
              v63 = cur_mission;
              v64 = *(_DWORD **)(cur_mission + 100);
              if ( v64 == *(_DWORD **)(cur_mission + 104) )
              {
                std::vector<int>::_M_emplace_back_aux<int const&>(cur_mission + 96, v36);
              }
              else
              {
                v65 = 0;
                if ( v64 )
                {
                  *v64 = *v36;
                  v65 = *(_DWORD *)(v63 + 100);
                }
                *(_DWORD *)(v63 + 100) = v65 + 4;
              }
              v66 = (_DWORD *)cur_mission;
              v67 = *(char **)(cur_mission + 112);
              if ( v67 != *(char **)(cur_mission + 116) )
              {
                v68 = 0;
                if ( v67 )
                {
                  *(_DWORD *)v67 = v39;
                  v68 = v66[28];
                }
                v66[28] = v68 + 4;
                break;
              }
              v69 = *(_BYTE **)(cur_mission + 108);
              v70 = 0;
              v71 = v67 - v69;
              v72 = 0x100000001LL;
              if ( v71 >> 2 )
                HIDWORD(v72) = v71 >> 2;
              v73 = HIDWORD(v72) + (v71 >> 2);
              if ( !(v73 >> 30) )
                LODWORD(v72) = v73 >> 30;
              HIDWORD(v72) = v73 < v71 >> 2;
              if ( v72 )
                v73 = 0x3FFFFFFF;
              if ( !v73 )
              {
LABEL_89:
                v74 = &v70[4 * (v71 >> 2)];
                if ( v74 )
                  *(_DWORD *)v74 = v39;
                if ( v71 >> 2 )
                  memmove(v70, v69, v71);
                if ( v69 )
                  operator delete(v69);
                v66[27] = v70;
                v66[28] = v74 + 4;
                v66[29] = &v70[4 * v73];
                break;
              }
              if ( v73 < 0x40000000 )
              {
                v70 = (char *)operator new(4 * v73);
                goto LABEL_89;
              }
LABEL_97:
              sub_3890B0();
            case 5:
              Agent::add_missile_to_shield(
                (Agent *)(24240 * (*((_DWORD *)this + 9) & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 9) >> 2) & 0x3FFFFFFC))),
                this,
                (int)this + 44);
              rglScene::do_remove(*(rglScene **)cur_mission, *(_DWORD *)(*((_DWORD *)this + 2055) + 8));
              *((_DWORD *)this + 2055) = 0;
              goto LABEL_15;
            default:
              goto LABEL_15;
          }
        }
      }
    }
  }
  rglScene::do_remove(*(rglScene **)cur_mission, *(_DWORD *)(*((_DWORD *)this + 2055) + 8));
  *((_DWORD *)this + 2055) = 0;
LABEL_15:
  result = *((unsigned __int8 *)this + 24);
  if ( !*((_BYTE *)this + 24) )
  {
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      return rglStable_vector<Missile>::return_id((_DWORD *)(cur_mission + 56), *((_DWORD *)this + 2));
    }
    else
    {
      v9 = *((_DWORD *)this + 2073);
      v8 = (_DWORD *)((char *)this + 8292);
      result = v9;
      if ( v9 <= 0 )
      {
        result = 1;
        *v8 = 1;
      }
    }
  }
  return result;
}
