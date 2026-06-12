/*
 * func-name: _ZN10rglAI_mesh16connect_verticesEv
 * func-address: 0x1171d8
 * export-type: decompile
 * callers: 0xded48
 * callees: 0x516b8, 0x1183d0, 0x11851c
 */

int __fastcall rglAI_mesh::connect_vertices(rglAI_mesh *this)
{
  char v2; // r12
  int **v3; // r1
  int v4; // r2
  int v5; // r0
  _DWORD *v6; // r6
  int64x2_t v7; // q7
  int v8; // r1
  int v9; // r9
  int8x16_t v10; // q8
  signed int v11; // r3
  __int64 *v12; // r3
  unsigned int v13; // r2
  __int64 v14; // d18
  __int64 v15; // d19
  int32x4_t v16; // q8
  unsigned __int32 v17; // r2
  _DWORD *v18; // r0
  int v19; // r2
  int i; // r3
  int v21; // r5
  int v22; // r5
  int v23; // r4
  int v24; // r5
  int v25; // r0
  int v26; // r1
  _DWORD *v27; // r3
  _DWORD *v28; // r5
  int v29; // r12
  _DWORD *v30; // r2
  _DWORD *v31; // r2
  _DWORD *v32; // r1
  _DWORD *v33; // r2
  _DWORD *v34; // r3
  _DWORD *v35; // r3
  _DWORD *v36; // r1
  _DWORD *v37; // r5
  _DWORD *v38; // r2
  _DWORD *v39; // r1
  _DWORD *v40; // r3
  int v41; // r5
  _DWORD *v42; // r2
  int v43; // r1
  _DWORD *v44; // r3
  int v45; // r5
  _DWORD *v46; // r2
  int v47; // r1
  _DWORD *v48; // r2
  int v49; // r3
  _DWORD *v50; // r2
  int v51; // r1
  _DWORD *v52; // r1
  _DWORD *v53; // r2
  _DWORD *v54; // r2
  _DWORD *v55; // r1
  _DWORD *v56; // r0
  _DWORD *v57; // r1
  float *v58; // r2
  float *v59; // r0
  float *v60; // r1
  float v61; // s2
  float v62; // s0
  float v63; // s4
  float v64; // s10
  float v65; // s6
  float v66; // s2
  float v67; // s12
  float v68; // s4
  float v69; // s8
  float v70; // s0
  float v71; // s6
  float v72; // s0
  float v73; // s4
  float v74; // s2
  float v75; // r0
  float v76; // s0
  uint16x4_t v78; // [sp+8h] [bp-68h]

  v2 = 0;
  v3 = (int **)*((_DWORD *)this + 9);
  if ( v3 )
  {
    v4 = 0;
    do
    {
      v5 = *((unsigned __int8 *)v3 + 16);
      v3 = (int **)*v3;
      v4 += v5;
    }
    while ( v3 );
    v2 = 0;
    if ( v4 == 2 )
    {
      v6 = (_DWORD *)*((_DWORD *)this + 17);
      if ( v6 )
      {
        v7.n128_u64[0] = 0xFF000000FFLL;
        v7.n128_u64[1] = 0xFF000000FFLL;
        v2 = 0;
        while ( 1 )
        {
          v8 = v6[17];
          if ( v8 < 1 )
            goto LABEL_140;
          v9 = v6[17];
          v10 = 0u;
          if ( v8 <= 1 )
            v9 = 1;
          v11 = 0;
          if ( (v9 & 0xFFFFFFFC) != 0 )
          {
            v10 = 0u;
            v12 = (__int64 *)(v6 + 13);
            v13 = v9 & 0xFFFFFFFC;
            do
            {
              v14 = *v12;
              v15 = v12[1];
              v13 -= 4;
              v12 += 2;
              v78.n64_u16[3] = *(unsigned __int8 *)(HIDWORD(v15) + 16);
              v78.n64_u16[2] = *(unsigned __int8 *)(v15 + 16);
              v78.n64_u16[1] = *(unsigned __int8 *)(HIDWORD(v14) + 16);
              v78.n64_u16[0] = *(unsigned __int8 *)(v14 + 16);
              v10 = vaddq_s32(vandq_s64(vmovl_u16(v78), v7), v10);
            }
            while ( v13 );
            v11 = v9 & 0xFFFFFFFC;
          }
          v16 = vaddq_s32(v10, vextq_s8(v10, v10, 8u));
          v17 = vaddq_s32(v16, vdupq_lane_s32((int32x2_t)v16.n128_u64[0], 1)).n128_u32[0];
          if ( v9 != v11 )
          {
            do
            {
              v18 = &v6[v11++];
              v17 += *(unsigned __int8 *)(v18[13] + 16);
            }
            while ( v11 < v8 );
          }
          if ( v17 != 2 )
            goto LABEL_140;
          v19 = 0;
          for ( i = 0; i < v8; ++i )
          {
            v21 = v6[i];
            if ( *(_BYTE *)(*(_DWORD *)(v21 + 4) + 16) && *(_BYTE *)(*(_DWORD *)(v21 + 8) + 16) )
              v19 = 1;
          }
          if ( v19 )
            goto LABEL_140;
          v22 = *((_DWORD *)this + 19);
          v23 = *(_DWORD *)(v22 + 12);
          if ( !v23 )
          {
            rglPool<rglAI_mesh_face>::allocate_new_chunk(*((_DWORD *)this + 19));
            v23 = *(_DWORD *)(v22 + 12);
          }
          *(_DWORD *)(v22 + 12) = *(_DWORD *)(v23 + 16);
          *(_DWORD *)(v23 + 16) = 0;
          *(_DWORD *)(v23 + 24) = 0;
          *(_DWORD *)(v23 + 20) = 0;
          *(_DWORD *)(v23 + 88) = 1;
          *(_BYTE *)(v23 + 92) = 0;
          *(_DWORD *)(v23 + 96) = 0;
          *(_QWORD *)v23 = 0;
          *(_QWORD *)(v23 + 8) = 0;
          *(_QWORD *)(v23 + 52) = 0;
          *(_QWORD *)(v23 + 60) = 0;
          *(_DWORD *)(v23 + 68) = 0;
          *(_BYTE *)(v23 + 100) = 1;
          *(_QWORD *)(v23 + 28) = 0;
          *(_QWORD *)(v23 + 36) = 0;
          *(_DWORD *)(v23 + 44) = 0;
          *(_DWORD *)(v23 + 48) = 1065353216;
          *(_QWORD *)(v23 + 72) = 0;
          *(_QWORD *)(v23 + 80) = 0;
          if ( *((_DWORD *)this + 17) )
            *(_DWORD *)(*((_DWORD *)this + 18) + 16) = v23;
          else
            *((_DWORD *)this + 17) = v23;
          *((_DWORD *)this + 18) = v23;
          ++*((_DWORD *)this + 20);
          v24 = *((_DWORD *)this + 15);
          v25 = *(_DWORD *)(v24 + 12);
          if ( !v25 )
          {
            rglPool<rglAI_mesh_edge>::allocate_new_chunk(*((_DWORD *)this + 15));
            v25 = *(_DWORD *)(v24 + 12);
          }
          *(_DWORD *)(v24 + 12) = *(_DWORD *)v25;
          *(_QWORD *)(v25 + 9) = 0;
          *(_QWORD *)(v25 + 17) = 0;
          *(_QWORD *)v25 = 0;
          *(_QWORD *)(v25 + 8) = 0;
          *(_DWORD *)(v25 + 28) = 1065353216;
          *(_DWORD *)(v25 + 32) = 1065353216;
          *(_QWORD *)(v25 + 52) = 0;
          *(_QWORD *)(v25 + 60) = 0;
          *(_QWORD *)(v25 + 36) = 0;
          *(_QWORD *)(v25 + 44) = 0;
          if ( *((_DWORD *)this + 13) )
            **((_DWORD **)this + 14) = v25;
          else
            *((_DWORD *)this + 13) = v25;
          *((_DWORD *)this + 14) = v25;
          ++*((_DWORD *)this + 16);
          v6[17] = 3;
          *(_DWORD *)(v23 + 68) = 3;
          v26 = v6[13];
          if ( *(_BYTE *)(v26 + 16) )
          {
            *(_DWORD *)(v25 + 4) = v26;
            *(_DWORD *)(v25 + 8) = v6[15];
            *(_DWORD *)(v23 + 52) = v6[13];
            *(_DWORD *)(v23 + 56) = v6[15];
            *(_DWORD *)(v23 + 60) = v6[16];
            v32 = (_DWORD *)v6[3];
            v33 = (_DWORD *)v6[2];
            v34 = v32;
            if ( v33 )
            {
              v35 = (_DWORD *)v33[4];
              if ( (_DWORD *)v33[3] == v6 )
              {
                v33[3] = v35;
                goto LABEL_47;
              }
              if ( v35 == v6 )
              {
LABEL_47:
                v33[4] = 0;
                --v33[5];
              }
              v6[2] = 0;
              v34 = (_DWORD *)v6[3];
            }
            if ( v34 )
            {
              v37 = (_DWORD *)v34[4];
              if ( (_DWORD *)v34[3] == v6 )
              {
                v34[3] = v37;
                goto LABEL_59;
              }
              if ( v37 == v6 )
              {
LABEL_59:
                v34[4] = 0;
                --v34[5];
              }
              v6[3] = 0;
            }
            v40 = *(_DWORD **)v23;
            if ( *(_DWORD *)v23 )
            {
              v41 = v40[4];
              if ( v40[3] == v23 )
              {
                v40[3] = v41;
                goto LABEL_71;
              }
              if ( v41 == v23 )
              {
LABEL_71:
                v40[4] = 0;
                --v40[5];
              }
              *(_DWORD *)v23 = 0;
            }
            if ( v25 )
            {
              *(_DWORD *)v23 = v25;
              *(_DWORD *)(v25 + 4 * (*(_DWORD *)(v25 + 20))++ + 12) = v23;
            }
            v44 = *(_DWORD **)(v23 + 4);
            if ( v44 )
            {
              v45 = v44[4];
              if ( v44[3] == v23 )
              {
                v44[3] = v45;
                goto LABEL_87;
              }
              if ( v45 == v23 )
              {
LABEL_87:
                v44[4] = 0;
                --v44[5];
              }
              *(_DWORD *)(v23 + 4) = 0;
            }
            if ( v33 )
            {
              *(_DWORD *)(v23 + 4) = v33;
              v33[v33[5]++ + 3] = v23;
            }
            v48 = *(_DWORD **)(v23 + 8);
            if ( v48 )
            {
              v49 = v48[4];
              if ( v48[3] == v23 )
              {
                v48[3] = v49;
                goto LABEL_103;
              }
              if ( v49 == v23 )
              {
LABEL_103:
                v48[4] = 0;
                --v48[5];
              }
              *(_DWORD *)(v23 + 8) = 0;
            }
            if ( v32 )
            {
              *(_DWORD *)(v23 + 8) = v32;
              v32[v32[5]++ + 3] = v23;
            }
            v52 = (_DWORD *)v6[2];
            if ( v52 )
            {
              v53 = (_DWORD *)v52[4];
              if ( (_DWORD *)v52[3] == v6 )
              {
                v52[3] = v53;
                goto LABEL_119;
              }
              if ( v53 == v6 )
              {
LABEL_119:
                v52[4] = 0;
                --v52[5];
              }
              v6[2] = 0;
            }
            if ( v25 )
            {
              v6[2] = v25;
              *(_DWORD *)(v25 + 4 * (*(_DWORD *)(v25 + 20))++ + 12) = v6;
            }
            goto LABEL_136;
          }
          *(_DWORD *)(v25 + 4) = v6[14];
          *(_DWORD *)(v25 + 8) = v6[16];
          *(_DWORD *)(v23 + 52) = v6[14];
          *(_DWORD *)(v23 + 56) = v6[15];
          *(_DWORD *)(v23 + 60) = v6[16];
          v27 = (_DWORD *)v6[1];
          v28 = (_DWORD *)v6[2];
          v29 = v6[3];
          v30 = v28;
          if ( v27 )
            break;
LABEL_43:
          if ( !v30 )
            goto LABEL_55;
          v36 = (_DWORD *)v30[4];
          if ( (_DWORD *)v30[3] == v6 )
          {
            v30[3] = v36;
LABEL_53:
            v30[4] = 0;
            --v30[5];
            goto LABEL_54;
          }
          if ( v36 == v6 )
            goto LABEL_53;
LABEL_54:
          v6[2] = 0;
LABEL_55:
          v38 = (_DWORD *)v6[3];
          if ( !v38 )
            goto LABEL_67;
          v39 = (_DWORD *)v38[4];
          if ( (_DWORD *)v38[3] == v6 )
          {
            v38[3] = v39;
LABEL_65:
            v38[4] = 0;
            --v38[5];
            goto LABEL_66;
          }
          if ( v39 == v6 )
            goto LABEL_65;
LABEL_66:
          v6[3] = 0;
LABEL_67:
          v42 = *(_DWORD **)v23;
          if ( !*(_DWORD *)v23 )
            goto LABEL_81;
          v43 = v42[4];
          if ( v42[3] == v23 )
          {
            v42[3] = v43;
LABEL_79:
            v42[4] = 0;
            --v42[5];
            goto LABEL_80;
          }
          if ( v43 == v23 )
            goto LABEL_79;
LABEL_80:
          *(_DWORD *)v23 = 0;
LABEL_81:
          if ( v27 )
          {
            *(_DWORD *)v23 = v27;
            v27[v27[5]++ + 3] = v23;
          }
          v46 = *(_DWORD **)(v23 + 4);
          if ( v46 )
          {
            v47 = v46[4];
            if ( v46[3] == v23 )
            {
              v46[3] = v47;
              goto LABEL_95;
            }
            if ( v47 == v23 )
            {
LABEL_95:
              v46[4] = 0;
              --v46[5];
            }
            *(_DWORD *)(v23 + 4) = 0;
          }
          if ( v28 )
          {
            *(_DWORD *)(v23 + 4) = v28;
            v28[v28[5]++ + 3] = v23;
          }
          v50 = *(_DWORD **)(v23 + 8);
          if ( v50 )
          {
            v51 = v50[4];
            if ( v50[3] == v23 )
            {
              v50[3] = v51;
              goto LABEL_111;
            }
            if ( v51 == v23 )
            {
LABEL_111:
              v50[4] = 0;
              --v50[5];
            }
            *(_DWORD *)(v23 + 8) = 0;
          }
          if ( v25 )
          {
            *(_DWORD *)(v23 + 8) = v25;
            *(_DWORD *)(v25 + 4 * (*(_DWORD *)(v25 + 20))++ + 12) = v23;
          }
          v6[15] = v6[16];
          v54 = (_DWORD *)v6[1];
          if ( v54 )
          {
            v55 = (_DWORD *)v54[4];
            if ( (_DWORD *)v54[3] == v6 )
            {
              v54[3] = v55;
              goto LABEL_124;
            }
            if ( v55 == v6 )
            {
LABEL_124:
              v54[4] = 0;
              --v54[5];
            }
            v6[1] = 0;
          }
          if ( v25 )
          {
            v6[1] = v25;
            *(_DWORD *)(v25 + 4 * (*(_DWORD *)(v25 + 20))++ + 12) = v6;
          }
          v56 = (_DWORD *)v6[2];
          if ( !v56 )
            goto LABEL_134;
          v57 = (_DWORD *)v56[4];
          if ( (_DWORD *)v56[3] == v6 )
          {
            v56[3] = v57;
LABEL_132:
            v56[4] = 0;
            --v56[5];
            goto LABEL_133;
          }
          if ( v57 == v6 )
            goto LABEL_132;
LABEL_133:
          v6[2] = 0;
LABEL_134:
          if ( v29 )
          {
            v6[2] = v29;
            *(_DWORD *)(v29 + 4 * (*(_DWORD *)(v29 + 20))++ + 12) = v6;
          }
LABEL_136:
          v58 = *(float **)(v23 + 52);
          v59 = *(float **)(v23 + 56);
          v60 = *(float **)(v23 + 60);
          v61 = v58[1];
          v62 = v58[2];
          v63 = v58[3];
          v64 = v60[3] - v63;
          v65 = v59[1] - v61;
          v66 = v60[1] - v61;
          v67 = v59[3] - v63;
          v68 = v60[2] - v62;
          v69 = v59[2] - v62;
          v70 = v65 * v64;
          v71 = v65 * v68;
          v72 = (float)(v67 * v66) - v70;
          v73 = (float)(v69 * v64) - (float)(v67 * v68);
          v74 = v71 - (float)(v69 * v66);
          *(float *)(v23 + 40) = v73;
          *(float *)(v23 + 44) = v72;
          *(float *)(v23 + 48) = v74;
          v75 = sqrtf((float)((float)(v73 * v73) + (float)(v72 * v72)) + (float)(v74 * v74));
          if ( v75 <= 1.0e-10 )
          {
            v76 = 0.0;
            *(_DWORD *)(v23 + 40) = 0;
            *(_DWORD *)(v23 + 44) = 1065353216;
          }
          else
          {
            *(float *)(v23 + 40) = (float)(1.0 / v75) * *(float *)(v23 + 40);
            *(float *)(v23 + 44) = (float)(1.0 / v75) * *(float *)(v23 + 44);
            v76 = (float)(1.0 / v75) * *(float *)(v23 + 48);
          }
          v2 = 1;
          *(float *)(v23 + 48) = v76;
LABEL_140:
          v6 = (_DWORD *)v6[4];
          if ( !v6 )
            return v2 & 1;
        }
        v31 = (_DWORD *)v27[4];
        if ( (_DWORD *)v27[3] == v6 )
        {
          v27[3] = v31;
        }
        else if ( v31 != v6 )
        {
LABEL_42:
          v6[1] = 0;
          v30 = (_DWORD *)v6[2];
          goto LABEL_43;
        }
        v27[4] = 0;
        --v27[5];
        goto LABEL_42;
      }
    }
  }
  return v2 & 1;
}
