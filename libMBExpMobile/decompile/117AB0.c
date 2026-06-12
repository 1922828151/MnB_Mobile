/*
 * func-name: _ZN10rglAI_mesh14subdivide_edgeEv
 * func-address: 0x117ab0
 * export-type: decompile
 * callers: 0xded48
 * callees: 0x51b44, 0x1183d0, 0x11851c, 0x11863c, 0x3a1134
 */

int __fastcall rglAI_mesh::subdivide_edge(rglAI_mesh *this)
{
  int result; // r0
  int *v3; // r2
  _DWORD *v4; // r6
  int v5; // r1
  int *v6; // r0
  int v7; // r5
  int v8; // r10
  float *v9; // r0
  float *v10; // r1
  float v11; // s2
  float v12; // s4
  int v13; // r5
  int v14; // r0
  _DWORD *v15; // r5
  int v16; // r1
  int v17; // r11
  int v18; // r8
  _DWORD *v19; // r0
  _DWORD *v20; // r1
  _DWORD *v21; // r0
  _DWORD *v22; // r1
  _DWORD *v23; // r0
  _DWORD *v24; // r1
  _DWORD *v25; // r0
  _DWORD *v26; // r1
  int v27; // r0
  int v28; // r10
  int v29; // r1
  int v30; // r0
  int v31; // r2
  int v32; // r0
  int v33; // r11
  int v34; // r5
  int v35; // r6
  _DWORD *v36; // r5
  int v37; // r1
  int v38; // r7
  int v39; // r0
  int v40; // r0
  _DWORD *v41; // r1
  int v42; // r2
  int v43; // r0
  int v44; // r1
  int v45; // r2
  bool v46; // zf
  _DWORD *v47; // r0
  int v48; // r1
  _DWORD *v49; // r0
  int v50; // r1
  int v51; // r5
  _DWORD *v52; // r0
  int v53; // r1
  int v54; // r6
  int v55; // r0
  _DWORD *v56; // r1
  _DWORD *v57; // r2
  int v58; // r2
  int v59; // r0
  int v60; // r1
  int v61; // r3
  bool v62; // zf
  _DWORD *v63; // r0
  _DWORD *v64; // r1
  _DWORD *v65; // r1
  _DWORD *v66; // r2
  _DWORD *v67; // r0
  _DWORD *v68; // r1
  int v69; // [sp+8h] [bp-88h]
  _DWORD *v70; // [sp+Ch] [bp-84h]
  int v71; // [sp+10h] [bp-80h]
  int *v72; // [sp+14h] [bp-7Ch]
  int v73; // [sp+18h] [bp-78h]
  int v74; // [sp+1Ch] [bp-74h]
  _DWORD *v75; // [sp+20h] [bp-70h]
  int v76; // [sp+24h] [bp-6Ch]
  int v77; // [sp+28h] [bp-68h] BYREF
  int v78; // [sp+2Ch] [bp-64h]
  _DWORD v79[4]; // [sp+30h] [bp-60h] BYREF
  _DWORD v80[4]; // [sp+40h] [bp-50h] BYREF
  _DWORD v81[16]; // [sp+50h] [bp-40h]

  result = 0;
  v3 = (int *)*((_DWORD *)this + 13);
  if ( !v3 )
    return result;
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = (int *)*v3;
    v5 += *((unsigned __int8 *)v3 + 24);
    if ( *((_BYTE *)v3 + 24) )
      v4 = v3;
    v3 = (int *)*v3;
  }
  while ( v6 );
  result = 0;
  if ( v5 != 1 )
    return result;
  v7 = *((_DWORD *)this + 11);
  v72 = (int *)*((_DWORD *)this + 14);
  v8 = *(_DWORD *)(v7 + 12);
  if ( !v8 )
  {
    rglPool<rglAI_mesh_vertex>::allocate_new_chunk(v7);
    v8 = *(_DWORD *)(v7 + 12);
  }
  *(_DWORD *)(v7 + 12) = *(_DWORD *)v8;
  *(_DWORD *)(v8 + 20) = 0;
  *(_QWORD *)v8 = 0;
  *(_QWORD *)(v8 + 8) = 0;
  *(_BYTE *)(v8 + 16) = 0;
  v74 = v8;
  if ( *((_DWORD *)this + 9) )
    **((_DWORD **)this + 10) = v8;
  else
    *((_DWORD *)this + 9) = v8;
  *((_DWORD *)this + 10) = v8;
  ++*((_DWORD *)this + 12);
  v9 = (float *)v4[1];
  v10 = (float *)v4[2];
  v11 = (float)(v9[2] + v10[2]) * 0.5;
  v12 = (float)(v9[3] + v10[3]) * 0.5;
  *(float *)(v8 + 4) = (float)(v9[1] + v10[1]) * 0.5;
  *(float *)(v8 + 8) = v11;
  *(float *)(v8 + 12) = v12;
  v13 = *((_DWORD *)this + 15);
  v14 = *(_DWORD *)(v13 + 12);
  if ( !v14 )
  {
    rglPool<rglAI_mesh_edge>::allocate_new_chunk(*((_DWORD *)this + 15));
    v14 = *(_DWORD *)(v13 + 12);
  }
  *(_DWORD *)(v13 + 12) = *(_DWORD *)v14;
  *(_QWORD *)(v14 + 9) = 0;
  *(_QWORD *)(v14 + 17) = 0;
  *(_QWORD *)v14 = 0;
  *(_QWORD *)(v14 + 8) = 0;
  *(_DWORD *)(v14 + 28) = 1065353216;
  *(_DWORD *)(v14 + 32) = 1065353216;
  *(_QWORD *)(v14 + 52) = 0;
  *(_QWORD *)(v14 + 60) = 0;
  *(_QWORD *)(v14 + 36) = 0;
  *(_QWORD *)(v14 + 44) = 0;
  if ( *((_DWORD *)this + 13) )
    **((_DWORD **)this + 14) = v14;
  else
    *((_DWORD *)this + 13) = v14;
  *((_DWORD *)this + 14) = v14;
  ++*((_DWORD *)this + 16);
  *(_DWORD *)(v14 + 4) = v4[1];
  *(_DWORD *)(v14 + 8) = v8;
  *(_BYTE *)(v14 + 24) = 1;
  v15 = (_DWORD *)v4[3];
  v16 = v4[5];
  v81[0] = v15;
  v69 = v16;
  v81[1] = v4[4];
  if ( v16 < 1 )
    goto LABEL_151;
  v75 = v4;
  v71 = 1;
  while ( 2 )
  {
    v17 = v15[17];
    v18 = *v72;
    if ( v17 >= 1 )
    {
      qmemcpy(v80, v15, 4 * v17);
      qmemcpy(v79, v15 + 13, 4 * v17);
    }
    v19 = (_DWORD *)*v15;
    if ( *v15 )
    {
      v20 = (_DWORD *)v19[4];
      if ( (_DWORD *)v19[3] == v15 )
      {
        v19[3] = v20;
      }
      else if ( v20 != v15 )
      {
LABEL_27:
        *v15 = 0;
        goto LABEL_28;
      }
      v19[4] = 0;
      --v19[5];
      goto LABEL_27;
    }
LABEL_28:
    v21 = (_DWORD *)v15[1];
    if ( !v21 )
      goto LABEL_34;
    v22 = (_DWORD *)v21[4];
    if ( (_DWORD *)v21[3] == v15 )
    {
      v21[3] = v22;
LABEL_32:
      v21[4] = 0;
      --v21[5];
      goto LABEL_33;
    }
    if ( v22 == v15 )
      goto LABEL_32;
LABEL_33:
    v15[1] = 0;
LABEL_34:
    v23 = (_DWORD *)v15[2];
    if ( !v23 )
      goto LABEL_40;
    v24 = (_DWORD *)v23[4];
    if ( (_DWORD *)v23[3] == v15 )
    {
      v23[3] = v24;
LABEL_38:
      v23[4] = 0;
      --v23[5];
      goto LABEL_39;
    }
    if ( v24 == v15 )
      goto LABEL_38;
LABEL_39:
    v15[2] = 0;
LABEL_40:
    v25 = (_DWORD *)v15[3];
    if ( v25 )
    {
      v26 = (_DWORD *)v25[4];
      if ( (_DWORD *)v25[3] == v15 )
      {
        v25[3] = v26;
      }
      else if ( v26 != v15 )
      {
LABEL_45:
        v15[3] = 0;
        goto LABEL_46;
      }
      v25[4] = 0;
      --v25[5];
      goto LABEL_45;
    }
LABEL_46:
    v27 = 0;
    v28 = 0;
    if ( v17 < 1 )
    {
      v28 = 0;
      goto LABEL_111;
    }
    do
    {
      v29 = v79[v27];
      if ( v29 != v4[1] && v29 != v4[2] )
        *(&v77 + v28++) = v27;
      ++v27;
    }
    while ( v17 != v27 );
    if ( v28 == 2 )
    {
      v30 = v77;
      v28 = 2;
      v31 = v77 - v78;
      if ( v77 - v78 < 0 )
        v31 = v78 - v77;
      if ( v31 != 1 )
      {
        v77 = v78;
        v78 = v30;
      }
    }
    else if ( v28 < 1 )
    {
      goto LABEL_111;
    }
    v32 = v17 - 1;
    v76 = v17;
    v33 = 0;
    v70 = v15;
    v73 = v32;
    do
    {
      v34 = *((_DWORD *)this + 19);
      v35 = *(_DWORD *)(v34 + 12);
      if ( !v35 )
      {
        rglPool<rglAI_mesh_face>::allocate_new_chunk(*((_DWORD *)this + 19));
        v35 = *(_DWORD *)(v34 + 12);
      }
      *(_DWORD *)(v34 + 12) = *(_DWORD *)(v35 + 16);
      v36 = (_DWORD *)(v35 + 52);
      *(_DWORD *)(v35 + 16) = 0;
      *(_DWORD *)(v35 + 24) = 0;
      *(_DWORD *)(v35 + 20) = 0;
      *(_DWORD *)(v35 + 88) = 1;
      *(_BYTE *)(v35 + 92) = 0;
      *(_DWORD *)(v35 + 96) = 0;
      *(_QWORD *)v35 = 0;
      *(_QWORD *)(v35 + 8) = 0;
      *(_QWORD *)(v35 + 52) = 0;
      *(_QWORD *)(v35 + 60) = 0;
      *(_DWORD *)(v35 + 68) = 0;
      *(_BYTE *)(v35 + 100) = 1;
      v37 = v76;
      *(_QWORD *)(v35 + 28) = 0;
      *(_QWORD *)(v35 + 36) = 0;
      *(_DWORD *)(v35 + 44) = 0;
      *(_DWORD *)(v35 + 48) = 1065353216;
      *(_QWORD *)(v35 + 72) = 0;
      *(_QWORD *)(v35 + 80) = 0;
      if ( *((_DWORD *)this + 17) )
        *(_DWORD *)(*((_DWORD *)this + 18) + 16) = v35;
      else
        *((_DWORD *)this + 17) = v35;
      *((_DWORD *)this + 18) = v35;
      ++*((_DWORD *)this + 20);
      *(_DWORD *)(v35 + 68) = 3;
      v38 = *(&v77 + v33);
      v39 = (v73 + v38) % v37;
      *(_DWORD *)(v35 + 52) = v79[v39];
      *(_DWORD *)(v35 + 56) = v79[v38];
      *(_DWORD *)(v35 + 60) = v74;
      v40 = v80[v39];
      v41 = *(_DWORD **)v35;
      if ( *(_DWORD *)v35 )
      {
        v42 = v41[4];
        if ( v41[3] == v35 )
        {
          v41[3] = v42;
        }
        else if ( v42 != v35 )
        {
LABEL_70:
          *(_DWORD *)v35 = 0;
          goto LABEL_71;
        }
        v41[4] = 0;
        --v41[5];
        goto LABEL_70;
      }
LABEL_71:
      if ( v40 )
      {
        *(_DWORD *)v35 = v40;
        *(_DWORD *)(v40 + 4 * (*(_DWORD *)(v40 + 20))++ + 12) = v35;
      }
      v43 = *(_DWORD *)(v18 + 4);
      v44 = *(_DWORD *)(v35 + 60);
      if ( v44 == v43 )
      {
        v45 = *(_DWORD *)(v18 + 8);
        if ( *v36 == v45 )
          goto LABEL_83;
      }
      else
      {
        v45 = *(_DWORD *)(v18 + 8);
      }
      v46 = v44 == v45;
      if ( v44 == v45 )
        v46 = *v36 == v43;
      if ( !v46 )
      {
        v47 = *(_DWORD **)(v35 + 8);
        if ( !v47 )
          goto LABEL_89;
        v48 = v47[4];
        if ( v47[3] == v35 )
        {
          v47[3] = v48;
        }
        else if ( v48 != v35 )
        {
LABEL_88:
          *(_DWORD *)(v35 + 8) = 0;
LABEL_89:
          if ( v75 )
          {
            *(_DWORD *)(v35 + 8) = v75;
            v75[v75[5]++ + 3] = v35;
          }
          goto LABEL_96;
        }
        v47[4] = 0;
        --v47[5];
        goto LABEL_88;
      }
LABEL_83:
      v49 = *(_DWORD **)(v35 + 8);
      if ( !v49 )
        goto LABEL_94;
      v50 = v49[4];
      if ( v49[3] == v35 )
      {
        v49[3] = v50;
LABEL_92:
        v49[4] = 0;
        --v49[5];
        goto LABEL_93;
      }
      if ( v50 == v35 )
        goto LABEL_92;
LABEL_93:
      *(_DWORD *)(v35 + 8) = 0;
LABEL_94:
      if ( v18 )
      {
        *(_DWORD *)(v35 + 8) = v18;
        *(_DWORD *)(v18 + 4 * (*(_DWORD *)(v18 + 20))++ + 12) = v35;
      }
LABEL_96:
      v51 = *((_DWORD *)this + 15);
      v18 = *(_DWORD *)(v51 + 12);
      if ( !v18 )
      {
        rglPool<rglAI_mesh_edge>::allocate_new_chunk(*((_DWORD *)this + 15));
        v18 = *(_DWORD *)(v51 + 12);
      }
      *(_DWORD *)(v51 + 12) = *(_DWORD *)v18;
      *(_QWORD *)(v18 + 9) = 0;
      *(_QWORD *)(v18 + 17) = 0;
      *(_QWORD *)v18 = 0;
      *(_QWORD *)(v18 + 8) = 0;
      *(_DWORD *)(v18 + 28) = 1065353216;
      *(_DWORD *)(v18 + 32) = 1065353216;
      *(_QWORD *)(v18 + 52) = 0;
      *(_QWORD *)(v18 + 60) = 0;
      *(_QWORD *)(v18 + 36) = 0;
      *(_QWORD *)(v18 + 44) = 0;
      if ( *((_DWORD *)this + 13) )
        **((_DWORD **)this + 14) = v18;
      else
        *((_DWORD *)this + 13) = v18;
      *((_DWORD *)this + 14) = v18;
      ++*((_DWORD *)this + 16);
      v52 = *(_DWORD **)(v35 + 4);
      if ( v52 )
      {
        v53 = v52[4];
        if ( v52[3] == v35 )
        {
          v52[3] = v53;
          goto LABEL_105;
        }
        if ( v53 == v35 )
        {
LABEL_105:
          v52[4] = 0;
          --v52[5];
        }
        *(_DWORD *)(v35 + 4) = 0;
      }
      if ( v18 )
      {
        *(_DWORD *)(v35 + 4) = v18;
        *(_DWORD *)(v18 + 4 * (*(_DWORD *)(v18 + 20))++ + 12) = v35;
      }
      ++v33;
      *(_DWORD *)(v18 + 4) = *(_DWORD *)(v35 + 56);
      *(_DWORD *)(v18 + 8) = *(_DWORD *)(v35 + 60);
    }
    while ( v28 != v33 );
    v15 = v70;
    v17 = v76;
LABEL_111:
    v15[17] = 3;
    v54 = *(&v77 + v28 - 1);
    v15[13] = v79[v54];
    v15[14] = v79[(v54 + 1) % v17];
    v8 = v74;
    v15[15] = v74;
    v55 = v80[v54];
    v56 = (_DWORD *)*v15;
    if ( *v15 )
    {
      v57 = (_DWORD *)v56[4];
      if ( (_DWORD *)v56[3] == v15 )
      {
        v56[3] = v57;
        goto LABEL_115;
      }
      if ( v57 == v15 )
      {
LABEL_115:
        v56[4] = 0;
        --v56[5];
      }
      *v15 = 0;
    }
    v4 = v75;
    if ( v55 )
    {
      *v15 = v55;
      *(_DWORD *)(v55 + 4 * (*(_DWORD *)(v55 + 20))++ + 12) = v15;
    }
    v58 = v15[14];
    v59 = *v72;
    v60 = *(_DWORD *)(*v72 + 4);
    if ( v58 != v60 )
    {
      v61 = *(_DWORD *)(v59 + 8);
      goto LABEL_123;
    }
    v61 = *(_DWORD *)(v59 + 8);
    if ( v15[15] == v61 )
    {
LABEL_129:
      v65 = (_DWORD *)v15[1];
      if ( !v65 )
        goto LABEL_140;
      v66 = (_DWORD *)v65[4];
      if ( (_DWORD *)v65[3] == v15 )
      {
        v65[3] = v66;
      }
      else if ( v66 != v15 )
      {
LABEL_139:
        v15[1] = 0;
LABEL_140:
        if ( v59 )
        {
          v15[1] = v59;
          *(_DWORD *)(v59 + 4 * (*(_DWORD *)(v59 + 20))++ + 12) = v15;
        }
        goto LABEL_142;
      }
      v65[4] = 0;
      --v65[5];
      goto LABEL_139;
    }
LABEL_123:
    v62 = v58 == v61;
    if ( v58 == v61 )
      v62 = v15[15] == v60;
    if ( v62 )
      goto LABEL_129;
    v63 = (_DWORD *)v15[1];
    if ( v63 )
    {
      v64 = (_DWORD *)v63[4];
      if ( (_DWORD *)v63[3] == v15 )
      {
        v63[3] = v64;
        goto LABEL_133;
      }
      if ( v64 == v15 )
      {
LABEL_133:
        v63[4] = 0;
        --v63[5];
      }
      v15[1] = 0;
    }
    if ( v75 )
    {
      v15[1] = v75;
      v75[v75[5]++ + 3] = v15;
    }
LABEL_142:
    v67 = (_DWORD *)v15[2];
    if ( v67 )
    {
      v68 = (_DWORD *)v67[4];
      if ( (_DWORD *)v67[3] == v15 )
      {
        v67[3] = v68;
        goto LABEL_146;
      }
      if ( v68 == v15 )
      {
LABEL_146:
        v67[4] = 0;
        --v67[5];
      }
      v15[2] = 0;
    }
    if ( v18 )
    {
      v15[2] = v18;
      *(_DWORD *)(v18 + 4 * (*(_DWORD *)(v18 + 20))++ + 12) = v15;
    }
    if ( v71 != v69 )
    {
      v15 = (_DWORD *)v81[v71++];
      continue;
    }
    break;
  }
LABEL_151:
  result = 1;
  v4[1] = v8;
  return result;
}
