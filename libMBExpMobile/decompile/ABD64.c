/*
 * func-name: _ZN7rglMesh18generate_skin_dataEv
 * func-address: 0xabd64
 * export-type: decompile
 * callers: 0xab2b4, 0x1dd1c8, 0x1ddd80, 0x20a438
 * callees: 0x512bc, 0x51be0, 0xac89c, 0x20ddf0, 0x20df1c, 0x210028, 0x352714, 0x352dec
 */

int __fastcall rglMesh::generate_skin_data(rglMesh *this)
{
  unsigned int v2; // r2
  __int64 v3; // r0
  unsigned int v4; // r8
  char *v5; // r9
  int v6; // r0
  unsigned int v7; // r5
  void *v8; // r11
  void *v9; // r10
  void *v10; // r0
  size_t v11; // r5
  void *v12; // r7
  size_t v13; // r1
  unsigned int v14; // r8
  int v15; // r6
  char v16; // r12
  int v17; // r1
  int v18; // r5
  int v19; // r3
  int v20; // r7
  unsigned int v21; // r6
  int v22; // r0
  int v23; // r0
  unsigned int v24; // r7
  float *v25; // r5
  int v26; // r7
  int v27; // r1
  _DWORD *v28; // r5
  int v29; // r3
  int v30; // r0
  unsigned int v31; // r2
  unsigned int v32; // r7
  int v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r3
  float v37; // s6
  int v38; // r3
  float v39; // s6
  int v40; // r3
  float v41; // s6
  int v42; // r3
  float v43; // s6
  float *v44; // r3
  float v45; // s6
  float v46; // s6
  void *v48; // [sp+8h] [bp-D0h]
  _DWORD *v49; // [sp+Ch] [bp-CCh]
  _BYTE v50[144]; // [sp+10h] [bp-C8h] BYREF
  _DWORD v51[4]; // [sp+A0h] [bp-38h]

  v2 = -1431655765 * ((*((_DWORD *)this + 92) - *((_DWORD *)this + 91)) >> 3);
  v3 = 16LL * v2;
  v4 = v2;
  if ( !is_mul_ok(0x10u, v2) )
    HIDWORD(v3) = 1;
  if ( HIDWORD(v3) )
    LODWORD(v3) = -1;
  v5 = (char *)operator new[](v3);
  __SET_PAIR__(v6, v7, 4LL * v4);
  if ( !is_mul_ok(4u, v4) )
    v6 = 1;
  if ( v6 )
    v7 = -1;
  v48 = (void *)operator new[](v7);
  v51[0] = v48;
  v8 = (void *)operator new[](v7);
  v51[1] = v8;
  v9 = (void *)operator new[](v7);
  v51[2] = v9;
  v10 = (void *)operator new[](v7);
  v11 = v4;
  v12 = v10;
  v13 = 16 * v4;
  v49 = v10;
  v51[3] = v10;
  v14 = 0;
  memset(v5, 0, v13);
  v11 *= 4;
  memset(v48, 0, v11);
  memset(v8, 0, v11);
  memset(v9, 0, v11);
  memset(v12, 0, v11);
  rglString::rglString((rglString *)v50, "_fem");
  v15 = rglString::search_string((rglMesh *)((char *)this + 4), (const rglString *)v50, 0);
  rglString::~rglString((rglString *)v50);
  v16 = 0;
  if ( v15 >= 0 )
  {
    v16 = 1;
    if ( *((int *)this + 181) >= 21 )
      *((_DWORD *)this + 181) = 20;
  }
  v17 = *((_DWORD *)this + 94);
  v18 = *((_DWORD *)this + 95);
  if ( v18 != v17 )
  {
    do
    {
      v19 = *(_DWORD *)(v17 + 16 * v14);
      if ( ((unsigned __int8)v16 & (v19 > 19)) == 0 )
      {
        v20 = v17 + 16 * v14;
        v21 = 0;
        v22 = *(_DWORD *)(v20 + 4);
        if ( *(_DWORD *)(v20 + 8) != v22 )
        {
          do
          {
            v23 = *(_DWORD *)(v22 + 8 * v21);
            v24 = 0;
            v25 = (float *)&v5[16 * v23];
            while ( *v25 > 0.00001 )
            {
              ++v24;
              ++v25;
              if ( v24 > 3 )
                goto LABEL_20;
            }
            *(_DWORD *)(v51[v24] + 4 * v23) = v19;
            v17 = *((_DWORD *)this + 94);
            *v25 = *(float *)(*(_DWORD *)(v17 + 16 * v14 + 4) + 8 * v21 + 4);
LABEL_20:
            v26 = v17 + 16 * v14;
            ++v21;
            v22 = *(_DWORD *)(v26 + 4);
          }
          while ( v21 < (*(_DWORD *)(v26 + 8) - v22) >> 3 );
          v18 = *((_DWORD *)this + 95);
        }
      }
      ++v14;
    }
    while ( v14 < (v18 - v17) >> 4 );
  }
  v28 = (_DWORD *)((char *)this + 352);
  v27 = *((_DWORD *)this + 88);
  v29 = *((_DWORD *)this + 85);
  v30 = *((_DWORD *)this + 86);
  v31 = -858993459 * ((*((_DWORD *)this + 89) - v27) >> 2);
  v32 = 954437177 * ((v30 - v29) >> 3);
  if ( v31 >= v32 )
  {
    if ( v31 > v32 )
      *((_DWORD *)this + 89) = v27 + 1908874356 * ((v30 - v29) >> 3);
  }
  else
  {
    std::vector<rglCorner_skin_data>::_M_default_append((char *)this + 352, v32 - v31);
    v29 = *((_DWORD *)this + 85);
    v30 = *((_DWORD *)this + 86);
  }
  if ( v30 != v29 )
  {
    v33 = 0;
    v34 = 19;
    v35 = 56;
    while ( 1 )
    {
      *(_DWORD *)(*((_DWORD *)this + 88) + v34 - 19) = *(_DWORD *)&v5[16 * *(unsigned __int16 *)(v29 + v35)];
      *(_BYTE *)(*((_DWORD *)this + 88) + v34 - 3) = *((_DWORD *)v48
                                                     + *(unsigned __int16 *)(*((_DWORD *)this + 85) + v35));
      v36 = *((_DWORD *)this + 88) + v34;
      v37 = *(float *)(v36 - 19) + 0.0;
      *(_DWORD *)(v36 - 15) = *(_DWORD *)&v5[16 * *(unsigned __int16 *)(*((_DWORD *)this + 85) + v35) + 4];
      *(_BYTE *)(*((_DWORD *)this + 88) + v34 - 2) = *((_DWORD *)v8 + *(unsigned __int16 *)(*((_DWORD *)this + 85) + v35));
      v38 = *((_DWORD *)this + 88) + v34;
      v39 = v37 + *(float *)(v38 - 15);
      *(_DWORD *)(v38 - 11) = *(_DWORD *)&v5[16 * *(unsigned __int16 *)(*((_DWORD *)this + 85) + v35) + 8];
      *(_BYTE *)(*((_DWORD *)this + 88) + v34 - 1) = *((_DWORD *)v9 + *(unsigned __int16 *)(*((_DWORD *)this + 85) + v35));
      v40 = *((_DWORD *)this + 88) + v34;
      v41 = v39 + *(float *)(v40 - 11);
      *(_DWORD *)(v40 - 7) = *(_DWORD *)&v5[16 * *(unsigned __int16 *)(*((_DWORD *)this + 85) + v35) + 12];
      *(_BYTE *)(*((_DWORD *)this + 88) + v34) = v49[*(unsigned __int16 *)(*((_DWORD *)this + 85) + v35)];
      v42 = *((_DWORD *)this + 88) + v34;
      v43 = v41 + *(float *)(v42 - 7);
      if ( v43 < 1.0 )
        break;
      if ( v43 > 1.0005 )
      {
        v46 = 1.0 / v43;
        *(float *)(v42 - 19) = v46 * *(float *)(v42 - 19);
        *(float *)(*v28 + v34 - 15) = v46 * *(float *)(*v28 + v34 - 15);
        *(float *)(*v28 + v34 - 11) = v46 * *(float *)(*v28 + v34 - 11);
        v44 = (float *)(*v28 + v34 - 7);
        v45 = v46 * *v44;
        goto LABEL_33;
      }
LABEL_34:
      v29 = *((_DWORD *)this + 85);
      v35 += 72;
      v34 += 20;
      if ( ++v33 >= (unsigned int)(954437177 * ((*((_DWORD *)this + 86) - v29) >> 3)) )
        goto LABEL_35;
    }
    v44 = (float *)(v42 - 19);
    v45 = (float)(1.0 - v43) + *v44;
LABEL_33:
    *v44 = v45;
    goto LABEL_34;
  }
LABEL_35:
  if ( v5 )
    operator delete[](v5);
  if ( v48 )
    operator delete[](v48);
  if ( v8 )
    operator delete[](v8);
  if ( v9 )
    operator delete[](v9);
  if ( v49 )
    operator delete[](v49);
  return _stack_chk_guard;
}
