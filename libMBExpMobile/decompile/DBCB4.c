/*
 * func-name: _ZN7Mission9clear_allEb
 * func-address: 0xdbcb4
 * export-type: decompile
 * callers: 0xd6e20, 0x264b80, 0x265bb0
 * callees: 0x50dac, 0x1210d4, 0x121220, 0x20ea7c, 0x352b90, 0x352dec, 0x352e0c, 0x3890b0
 */

int __fastcall Mission::clear_all(Mission *this, bool a2)
{
  rglScene *v3; // r5
  int v4; // r1
  int v5; // r0
  unsigned int v6; // r4
  char *v7; // r0
  _BYTE *v8; // r5
  char *v9; // r6
  int v10; // r1
  signed int v11; // r7
  int v12; // r0
  unsigned int v13; // r8
  char *v14; // r9
  int v15; // r1
  int v16; // r0
  unsigned int v17; // r4
  char *v18; // r0
  _BYTE *v19; // r5
  char *v20; // r6
  int v21; // r1
  signed int v22; // r7
  int v23; // r0
  unsigned int v24; // r8
  char *v25; // r9
  int v26; // r1
  void (__fastcall ***v27)(_DWORD); // r5
  void (__fastcall ***v28)(_DWORD); // r6
  void (__fastcall ***v29)(_DWORD); // r0
  void (__fastcall ***v30)(_DWORD); // r4
  int v31; // r7
  void **v32; // r6
  void **v33; // r0
  int v34; // r0
  int v35; // r7
  int v36; // r6
  _DWORD *v37; // r2
  int v38; // r4
  int v39; // r0
  _DWORD *v40; // r5
  _DWORD *v41; // r3
  _DWORD *v42; // r6
  _DWORD *v43; // r0
  _DWORD **v44; // r1
  _DWORD *v45; // r2
  int v46; // r7
  int v47; // r6
  int v48; // r5
  int v49; // r7
  int v50; // r4
  int result; // r0

  v3 = *(rglScene **)this;
  if ( *(_DWORD *)this )
  {
    rglScene::~rglScene(*(rglScene **)this);
    operator delete(v3);
    *(_DWORD *)this = 0;
  }
  v4 = *((_DWORD *)this + 12476);
  if ( *((_DWORD *)this + 12477) != v4 )
    *((_DWORD *)this + 12477) = v4;
  *((_DWORD *)this + 12575) = 0;
  *((_DWORD *)this + 12583) = 0;
  *((_DWORD *)this + 12585) = 0;
  *((_DWORD *)this + 12596) = 0;
  *((_BYTE *)this + 50388) = 0;
  *((_DWORD *)this + 12580) = -1;
  v5 = *((_DWORD *)this + 3);
  if ( *((_DWORD *)this + 4) != v5 )
    *((_DWORD *)this + 4) = v5;
  if ( *((int *)this + 2) >= 1 )
  {
    v6 = 0;
    do
    {
      *(_DWORD *)(24240 * (v6 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((v6 >> 2) & 0x3FFFFFFC)) + 4) = 0;
      v7 = (char *)*((_DWORD *)this + 4);
      if ( v7 == *((char **)this + 5) )
      {
        v8 = (_BYTE *)*((_DWORD *)this + 3);
        v9 = 0;
        v10 = 1;
        v11 = v7 - v8;
        v12 = 1;
        if ( v11 >> 2 )
          v12 = v11 >> 2;
        v13 = v12 + (v11 >> 2);
        if ( !(v13 >> 30) )
          v10 = v13 >> 30;
        if ( (v13 < v11 >> 2) | v10 )
          v13 = 0x3FFFFFFF;
        if ( v13 )
        {
          if ( v13 >= 0x40000000 )
LABEL_84:
            sub_3890B0();
          v9 = (char *)operator new(4 * v13);
        }
        v14 = &v9[4 * (v11 >> 2)];
        if ( v14 )
          *(_DWORD *)v14 = v6;
        if ( v11 >> 2 )
          memmove(v9, v8, v11);
        if ( v8 )
          operator delete(v8);
        *((_DWORD *)this + 3) = v9;
        *((_DWORD *)this + 4) = v14 + 4;
        *((_DWORD *)this + 5) = &v9[4 * v13];
      }
      else
      {
        v15 = 0;
        if ( v7 )
        {
          *(_DWORD *)v7 = v6;
          v15 = *((_DWORD *)this + 4);
        }
        *((_DWORD *)this + 4) = v15 + 4;
      }
      ++v6;
    }
    while ( (signed int)v6 < *((_DWORD *)this + 2) );
  }
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 1) = 0;
  v16 = *((_DWORD *)this + 16);
  if ( *((_DWORD *)this + 17) != v16 )
    *((_DWORD *)this + 17) = v16;
  if ( *((int *)this + 15) >= 1 )
  {
    v17 = 0;
    do
    {
      *(_DWORD *)(8456 * (v17 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((v17 >> 2) & 0x3FFFFFFC)) + 4) = 0;
      v18 = (char *)*((_DWORD *)this + 17);
      if ( v18 == *((char **)this + 18) )
      {
        v19 = (_BYTE *)*((_DWORD *)this + 16);
        v20 = 0;
        v21 = 1;
        v22 = v18 - v19;
        v23 = 1;
        if ( v22 >> 2 )
          v23 = v22 >> 2;
        v24 = v23 + (v22 >> 2);
        if ( !(v24 >> 30) )
          v21 = v24 >> 30;
        if ( (v24 < v22 >> 2) | v21 )
          v24 = 0x3FFFFFFF;
        if ( v24 )
        {
          if ( v24 >= 0x40000000 )
            goto LABEL_84;
          v20 = (char *)operator new(4 * v24);
        }
        v25 = &v20[4 * (v22 >> 2)];
        if ( v25 )
          *(_DWORD *)v25 = v17;
        if ( v22 >> 2 )
          memmove(v20, v19, v22);
        if ( v19 )
          operator delete(v19);
        *((_DWORD *)this + 16) = v20;
        *((_DWORD *)this + 17) = v25 + 4;
        *((_DWORD *)this + 18) = &v20[4 * v24];
      }
      else
      {
        v26 = 0;
        if ( v18 )
        {
          *(_DWORD *)v18 = v17;
          v26 = *((_DWORD *)this + 17);
        }
        *((_DWORD *)this + 17) = v26 + 4;
      }
      ++v17;
    }
    while ( (signed int)v17 < *((_DWORD *)this + 15) );
  }
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 14) = 0;
  v27 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 11);
  v28 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 12);
  if ( v28 != v27 )
  {
    v29 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 11);
    do
    {
      v30 = v29 + 2114;
      (**v29)(v29);
      v29 = v30;
    }
    while ( v28 != v30 );
  }
  *((_DWORD *)this + 12) = v27;
  *((_DWORD *)this + 25) = *((_DWORD *)this + 24);
  v31 = 13;
  *((_DWORD *)this + 28) = *((_DWORD *)this + 27);
  *((_BYTE *)this + 46044) = 1;
  *((_DWORD *)this + 30) = -1;
  *((_DWORD *)this + 31) = -1;
  *((_BYTE *)this + 1128) = 0;
  *((_BYTE *)this + 47369) = 0;
  *((_DWORD *)this + 12422) = 0;
  *((_DWORD *)this + 12421) = 0;
  *((_DWORD *)this + 12423) = 0;
  *((_QWORD *)this + 6216) = 0;
  *((_QWORD *)this + 6217) = 0;
  *(_QWORD *)((char *)this + 49716) = 0;
  *(_QWORD *)((char *)this + 49724) = 0;
  *(_QWORD *)((char *)this + 49700) = 0;
  *(_QWORD *)((char *)this + 49708) = 0;
  *((_DWORD *)this + 12474) = -1;
  *((_DWORD *)this + 12417) = 1092616192;
  *((_DWORD *)this + 12418) = 1092616192;
  *((_DWORD *)this + 12419) = 1092616192;
  v32 = (void **)((char *)this + 47700);
  do
  {
    if ( *v32 )
      operator delete[](*v32);
    *v32 = 0;
    v33 = v32 - 1;
    --v31;
    v32 += 38;
    *v33 = (void *)-1;
  }
  while ( v31 );
  *((_DWORD *)this + 11885) = 0;
  *((_DWORD *)this + 12539) = 0;
  *(_QWORD *)((char *)this + 49756) = 0;
  *(_QWORD *)((char *)this + 49764) = 0;
  *((_QWORD *)this + 6218) = 0;
  *((_QWORD *)this + 6219) = 0;
  *((_DWORD *)this + 12537) = 0;
  *((_DWORD *)this + 12536) = 0;
  *((_QWORD *)this + 6266) = 0;
  *((_QWORD *)this + 6267) = 0;
  *((_DWORD *)this + 12572) = -1;
  *((_DWORD *)this + 12590) = 1065353216;
  *((_DWORD *)this + 12540) = 1065353216;
  *((_DWORD *)this + 12541) = 0;
  *((_DWORD *)this + 12542) = 0;
  *((_DWORD *)this + 12544) = 0;
  *((_DWORD *)this + 12545) = 1065353216;
  *((_DWORD *)this + 12546) = 0;
  *((_DWORD *)this + 12548) = 0;
  *((_DWORD *)this + 12549) = 0;
  *((_DWORD *)this + 12550) = 1065353216;
  *((_DWORD *)this + 12552) = 0;
  *((_DWORD *)this + 12553) = 0;
  *((_DWORD *)this + 12554) = 0;
  *((_DWORD *)this + 12573) = 1117126656;
  rglString::clear((Mission *)((char *)this + 353512));
  *((_DWORD *)this + 82230) = 0;
  *(unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this) = 0;
  *((_QWORD *)this + 44188) = 0;
  v34 = *((_DWORD *)this + 88452);
  if ( v34 >= 1 )
  {
    v35 = 0;
    v36 = *(_DWORD *)((char *)&loc_56614 + (_DWORD)this);
    v37 = (_DWORD *)((char *)&loc_56614 + (_DWORD)this + 40);
    do
    {
      v38 = 0;
      if ( v36 >= 1 )
      {
        do
        {
          v39 = *(_DWORD *)(*(_DWORD *)((char *)&loc_56614 + (_DWORD)this + 16) + 4 * v35);
          v40 = *(_DWORD **)(v39 + 4 * v38);
          v41 = v40;
          if ( v40 )
          {
            do
            {
              v42 = v41;
              v41 = (_DWORD *)*v41;
            }
            while ( v41 );
            *v42 = *v37;
            *v37 = v40;
            *(_DWORD *)(v39 + 4 * v38) = 0;
            v36 = *(_DWORD *)((char *)&loc_56614 + (_DWORD)this);
          }
          ++v38;
        }
        while ( v38 < v36 );
        v34 = *((_DWORD *)this + 88452);
      }
      ++v35;
    }
    while ( v35 < v34 );
  }
  v44 = (_DWORD **)((char *)&loc_56630 + (_DWORD)this);
  v43 = *(_DWORD **)((char *)&loc_56630 + (_DWORD)this);
  if ( v43 != (_DWORD *)((char *)&loc_56630 + (_DWORD)this) )
  {
    v45 = (_DWORD *)((char *)&loc_56638 + (_DWORD)this);
    do
    {
      v46 = *v45 - 1;
      if ( v46 >= 1 )
      {
        v47 = 0;
        v48 = 8;
        do
        {
          v49 = v43[2];
          v50 = v49 + v48;
          v48 += 8;
          *(_DWORD *)(v49 + 8 * v47++) = v50;
          v46 = *v45 - 1;
        }
        while ( v47 < v46 );
      }
      if ( (_DWORD **)*v43 == v44 )
        *(_DWORD *)(v43[2] + 8 * v46) = 0;
      else
        *(_DWORD *)(v43[2] + 8 * v46) = *(_DWORD *)(*v43 + 8);
      v43 = (_DWORD *)*v43;
    }
    while ( v43 != v44 );
    v43 = *v44;
  }
  if ( v43 != v44 )
    *(_DWORD *)((char *)&loc_5663C + (_DWORD)this) = v43[2];
  *(_DWORD *)((char *)&loc_56640 + (_DWORD)this) = 0;
  *((_BYTE *)this + 353785) = 0;
  *((_QWORD *)this + 5200) = 0;
  *((_QWORD *)this + 5201) = 0;
  result = Face_generator::delete_random_face_meshes((Face_generator *)&face_gen);
  *((_DWORD *)this + 244) = 0;
  return result;
}
