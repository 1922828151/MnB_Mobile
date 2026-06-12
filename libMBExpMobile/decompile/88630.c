/*
 * func-name: _ZN5Agent22get_dir_with_aim_errorE7rglVec3f
 * func-address: 0x88630
 * export-type: decompile
 * callers: 0x8edc4
 * callees: 0x50ec0, 0x5113c, 0x88afc, 0x1401b8
 */

int __fastcall Agent::get_dir_with_aim_error(float *a1, int a2, float a3, float a4, float a5, int a6, float a7)
{
  float v10; // s0
  int player_with_agent_id; // r0
  int *v12; // r0
  unsigned int v13; // r7
  unsigned int v14; // r1
  float v15; // s2
  float v16; // s0
  char *v17; // r0
  int *v18; // r1
  int v19; // r7
  int v20; // r2
  int v21; // t1
  int v22; // r3
  int v23; // r6
  int v24; // r5
  int v25; // r7
  int v26; // r1
  float v27; // r7
  float v28; // r5
  float v29; // r6
  float v30; // r4
  int result; // r0
  float v32; // s4
  float v33; // s1
  float v34; // s10
  float v35; // s4
  float v36; // s2
  float v37; // s0
  float v38; // s12
  float v39; // s8
  float v40; // s14
  float v41; // s2
  float v42; // s10
  float v43; // s4
  float v44; // s0
  unsigned int v45; // r7
  float v46[4]; // [sp+0h] [bp-60h] BYREF
  float v47; // [sp+10h] [bp-50h]
  float v48; // [sp+14h] [bp-4Ch]
  float v49; // [sp+18h] [bp-48h]
  int v50; // [sp+1Ch] [bp-44h]
  float v51; // [sp+20h] [bp-40h]
  float v52; // [sp+24h] [bp-3Ch]
  float v53; // [sp+28h] [bp-38h]

  if ( !off_7B8FDC )
    goto LABEL_5;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    if ( !*(_DWORD *)(a2 + 608) )
    {
      player_with_agent_id = Multiplayer_data::get_player_with_agent_id(
                               (Multiplayer_data *)multiplayer_data,
                               (const int *)(a2 + 8));
      v10 = a7 + a7;
      if ( player_with_agent_id < 0 )
      {
        v12 = &vc_rand_seed;
        v45 = (unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3;
        v14 = (unsigned int)&loc_269EC0 + v45 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
        v15 = (float)((HIWORD(v14) & 0x7FFF) % 0x3DC9u) / 15817.0;
        v16 = v10 * (float)((float)((float)((HIWORD(v45) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
        goto LABEL_18;
      }
      goto LABEL_7;
    }
LABEL_5:
    v12 = &vc_rand_seed;
    v13 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v14 = (unsigned int)&loc_269EC0 + v13 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v15 = (float)((HIWORD(v14) & 0x7FFF) % 0x3DC9u) / 15817.0;
    v16 = (float)(a7 + a7) * (float)((float)((float)((HIWORD(v13) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
    goto LABEL_18;
  }
  v10 = a7 + a7;
  player_with_agent_id = 0;
LABEL_7:
  v17 = (char *)multiplayer_data + player_with_agent_id * (_DWORD)&stru_101D8;
  v18 = (int *)(v17 + 62604);
  v19 = (*((_DWORD *)v17 + 15651) + 1) % 1024;
  *((_DWORD *)v17 + 15651) = v19;
  v21 = *((_DWORD *)v17 + 15650);
  v12 = (int *)(v17 + 62600);
  v20 = v21;
  v22 = (v19 + 1024 - v21) % 1024;
  if ( !v22 || v22 >= 975 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v22 = HIWORD(vc_rand_seed) & 1;
  }
  if ( v22 > 10 )
    v22 = 10;
  v23 = (v22 + v20) % 1024;
  v24 = dword_3A1C14[v23];
  *v12 = v23;
  v25 = (v19 + 1) % 1024;
  *v18 = v25;
  v26 = (v25 + 1024 - v23) % 1024;
  v16 = v10 * (float)((float)((float)(v24 % 323482) / 323480.0) + -0.5);
  if ( !v26 || v26 >= 975 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v26 = HIWORD(vc_rand_seed) & 1;
  }
  if ( v26 > 10 )
    v26 = 10;
  v14 = (v26 + v23) % 1024;
  v15 = (float)(dword_3A1C14[v14] % 323482) / 323480.0;
LABEL_18:
  *v12 = v14;
  v27 = sinf(v16);
  v28 = cosf(v16);
  v29 = sinf(v15 * 6.2832);
  v47 = a3;
  v30 = cosf(v15 * 6.2832);
  v48 = a4;
  v49 = a5;
  v50 = a6;
  v51 = 0.0;
  v52 = 0.0;
  v53 = 1.0;
  result = rglMat3::ortogonalize((rglMat3 *)v46);
  v32 = v27 + (float)(v28 * 0.0);
  v33 = v29 * v32;
  v34 = v30 * v32;
  v35 = v28 - (float)(v27 * 0.0);
  v36 = (float)(v30 * 0.0) + v33;
  v37 = v34 - (float)(v29 * 0.0);
  v38 = v36 * v46[1];
  v39 = (float)(v36 * v46[0]) + (float)(v35 * v47);
  v40 = v37 * v52;
  v41 = (float)(v36 * v46[2]) + (float)(v35 * v49);
  v42 = v38 + (float)(v35 * v48);
  v43 = v39 + (float)(v37 * v51);
  v44 = v41 + (float)(v37 * v53);
  *a1 = v43;
  a1[1] = v42 + v40;
  a1[2] = v44;
  return result;
}
