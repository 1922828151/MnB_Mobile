/*
 * func-name: _ZN13rglBone_model17tidy_up_body_refsEv
 * func-address: 0x25bc8c
 * export-type: decompile
 * callers: 0x259cfc
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

unsigned int __fastcall rglBone_model::tidy_up_body_refs(rglBone_model *this)
{
  int v2; // r11
  unsigned int result; // r0
  int v4; // r10
  int v5; // r1
  char v6; // r0
  int v7; // r11
  int v8; // t1
  char *v9; // r0
  _BYTE *v10; // r9
  char *v11; // r6
  int v12; // r1
  signed int v13; // r7
  int v14; // r0
  unsigned int v15; // r5
  char *v16; // r4
  _DWORD *v17; // r4
  char *v18; // r0
  _BYTE *v19; // r5
  char *v20; // r6
  int v21; // r1
  signed int v22; // r7
  int v23; // r0
  unsigned int v24; // r9
  char *v25; // r10
  char *v26; // r0
  int v27; // r1
  int v28; // r1
  _BYTE *v29; // r9
  char *v30; // r6
  int v31; // r1
  signed int v32; // r7
  int v33; // r0
  unsigned int v34; // r5
  char *v35; // r4
  _DWORD *v36; // r4
  int v37; // r1
  int v38; // [sp+4h] [bp-2Ch]
  int v39; // [sp+8h] [bp-28h]

  v2 = *((_DWORD *)this + 90);
  result = *((_DWORD *)this + 91);
  if ( result != v2 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v38 = v5;
      v8 = *(_DWORD *)(v2 + v4);
      v7 = v2 + v4;
      v6 = v8;
      if ( (v8 & 1) != 0 )
      {
        v18 = (char *)*((_DWORD *)this + 94);
        if ( v18 == *((char **)this + 95) )
        {
          v19 = (_BYTE *)*((_DWORD *)this + 93);
          v20 = 0;
          v21 = 1;
          v39 = v4;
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
              goto LABEL_69;
            v20 = (char *)operator new(4 * v24);
          }
          v25 = &v20[4 * (v22 >> 2)];
          if ( v25 )
            *(_DWORD *)v25 = v7;
          if ( v22 >> 2 )
            memmove(v20, v19, v22);
          if ( v19 )
            operator delete(v19);
          *((_DWORD *)this + 93) = v20;
          *((_DWORD *)this + 94) = v25 + 4;
          *((_DWORD *)this + 95) = &v20[4 * v24];
          v4 = v39;
        }
        else
        {
          v27 = 0;
          if ( v18 )
          {
            *(_DWORD *)v18 = v7;
            v27 = *((_DWORD *)this + 94);
          }
          *((_DWORD *)this + 94) = v27 + 4;
        }
        goto LABEL_67;
      }
      if ( (v6 & 2) != 0 )
      {
        v26 = (char *)*((_DWORD *)this + 97);
        if ( v26 == *((char **)this + 98) )
          goto LABEL_48;
      }
      else
      {
        v9 = (char *)*((_DWORD *)this + 94);
        if ( v9 == *((char **)this + 95) )
        {
          v10 = (_BYTE *)*((_DWORD *)this + 93);
          v11 = 0;
          v12 = 1;
          v13 = v9 - v10;
          v14 = 1;
          if ( v13 >> 2 )
            v14 = v13 >> 2;
          v15 = v14 + (v13 >> 2);
          if ( !(v15 >> 30) )
            v12 = v15 >> 30;
          if ( (v15 < v13 >> 2) | v12 )
            v15 = 0x3FFFFFFF;
          if ( v15 )
          {
            if ( v15 >= 0x40000000 )
              goto LABEL_69;
            v11 = (char *)operator new(4 * v15);
          }
          v16 = &v11[4 * (v13 >> 2)];
          if ( v16 )
            *(_DWORD *)v16 = v7;
          if ( v13 >> 2 )
            memmove(v11, v10, v13);
          v17 = v16 + 4;
          if ( v10 )
            operator delete(v10);
          *((_DWORD *)this + 93) = v11;
          *((_DWORD *)this + 94) = v17;
          *((_DWORD *)this + 95) = &v11[4 * v15];
        }
        else
        {
          v28 = 0;
          if ( v9 )
          {
            *(_DWORD *)v9 = v7;
            v28 = *((_DWORD *)this + 94);
          }
          *((_DWORD *)this + 94) = v28 + 4;
        }
        v26 = (char *)*((_DWORD *)this + 97);
        v7 = *((_DWORD *)this + 90) + v4;
        if ( v26 == *((char **)this + 98) )
        {
LABEL_48:
          v29 = (_BYTE *)*((_DWORD *)this + 96);
          v30 = 0;
          v31 = 1;
          v32 = v26 - v29;
          v33 = 1;
          if ( v32 >> 2 )
            v33 = v32 >> 2;
          v34 = v33 + (v32 >> 2);
          if ( !(v34 >> 30) )
            v31 = v34 >> 30;
          if ( (v34 < v32 >> 2) | v31 )
            v34 = 0x3FFFFFFF;
          if ( v34 )
          {
            if ( v34 >= 0x40000000 )
LABEL_69:
              sub_3890B0();
            v30 = (char *)operator new(4 * v34);
          }
          v35 = &v30[4 * (v32 >> 2)];
          if ( v35 )
            *(_DWORD *)v35 = v7;
          if ( v32 >> 2 )
            memmove(v30, v29, v32);
          v36 = v35 + 4;
          if ( v29 )
            operator delete(v29);
          *((_DWORD *)this + 96) = v30;
          *((_DWORD *)this + 97) = v36;
          *((_DWORD *)this + 98) = &v30[4 * v34];
          goto LABEL_67;
        }
      }
      v37 = 0;
      if ( v26 )
      {
        *(_DWORD *)v26 = v7;
        v37 = *((_DWORD *)this + 97);
      }
      *((_DWORD *)this + 97) = v37 + 4;
LABEL_67:
      v2 = *((_DWORD *)this + 90);
      v4 += 48;
      result = -1431655765 * ((*((_DWORD *)this + 91) - v2) >> 4);
      v5 = v38 + 1;
    }
    while ( v38 + 1 < result );
  }
  return result;
}
