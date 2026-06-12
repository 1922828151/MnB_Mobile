/*
 * func-name: _ZN20rglSkeleton_bone_fix17tidy_up_body_refsEv
 * func-address: 0x25caf4
 * export-type: decompile
 * callers: 0x25c1d0
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

unsigned int __fastcall rglSkeleton_bone_fix::tidy_up_body_refs(rglSkeleton_bone_fix *this)
{
  int v2; // r10
  unsigned int result; // r0
  int v4; // r1
  int v5; // r2
  char *v6; // r0
  char *v7; // r1
  int v8; // r10
  char v9; // t1
  _BYTE *v10; // r11
  char *v11; // r6
  int v12; // r1
  signed int v13; // r7
  int v14; // r0
  unsigned int v15; // r5
  char *v16; // r4
  _DWORD *v17; // r4
  _BYTE *v18; // r11
  char *v19; // r6
  int v20; // r1
  signed int v21; // r7
  int v22; // r0
  unsigned int v23; // r9
  char *v24; // r5
  int v25; // r1
  char *v26; // r0
  int v27; // r10
  _BYTE *v28; // r9
  char *v29; // r6
  int v30; // r1
  signed int v31; // r7
  int v32; // r0
  unsigned int v33; // r5
  char *v34; // r4
  _DWORD *v35; // r4
  int v36; // r1
  int v37; // r1
  unsigned int v38; // [sp+4h] [bp-2Ch]
  int v39; // [sp+8h] [bp-28h]

  v2 = *((_DWORD *)this + 55);
  result = *((_DWORD *)this + 56);
  if ( result != v2 )
  {
    v4 = 0;
    v38 = 0;
    do
    {
      v39 = v4;
      v5 = v4;
      v6 = (char *)*((_DWORD *)this + 59);
      v7 = (char *)*((_DWORD *)this + 60);
      v9 = *(_BYTE *)(v2 + v5);
      v8 = v2 + v5;
      if ( (v9 & 1) != 0 )
      {
        if ( v6 == v7 )
        {
          v18 = (_BYTE *)*((_DWORD *)this + 58);
          v19 = 0;
          v20 = 1;
          v21 = v6 - v18;
          v22 = 1;
          if ( v21 >> 2 )
            v22 = v21 >> 2;
          v23 = v22 + (v21 >> 2);
          if ( !(v23 >> 30) )
            v20 = v23 >> 30;
          if ( (v23 < v21 >> 2) | v20 )
            v23 = 0x3FFFFFFF;
          if ( v23 )
          {
            if ( v23 >= 0x40000000 )
              goto LABEL_66;
            v19 = (char *)operator new(4 * v23);
          }
          v24 = &v19[4 * (v21 >> 2)];
          if ( v24 )
            *(_DWORD *)v24 = v8;
          if ( v21 >> 2 )
            memmove(v19, v18, v21);
          if ( v18 )
            operator delete(v18);
          *((_DWORD *)this + 58) = v19;
          *((_DWORD *)this + 59) = v24 + 4;
          *((_DWORD *)this + 60) = &v19[4 * v23];
        }
        else
        {
          v36 = 0;
          if ( v6 )
          {
            *(_DWORD *)v6 = v8;
            v36 = *((_DWORD *)this + 59);
          }
          *((_DWORD *)this + 59) = v36 + 4;
        }
      }
      else
      {
        if ( v6 == v7 )
        {
          v10 = (_BYTE *)*((_DWORD *)this + 58);
          v11 = 0;
          v12 = 1;
          v13 = v6 - v10;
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
              goto LABEL_66;
            v11 = (char *)operator new(4 * v15);
          }
          v16 = &v11[4 * (v13 >> 2)];
          if ( v16 )
            *(_DWORD *)v16 = v8;
          if ( v13 >> 2 )
            memmove(v11, v10, v13);
          v17 = v16 + 4;
          if ( v10 )
            operator delete(v10);
          *((_DWORD *)this + 58) = v11;
          *((_DWORD *)this + 59) = v17;
          *((_DWORD *)this + 60) = &v11[4 * v15];
        }
        else
        {
          v25 = 0;
          if ( v6 )
          {
            *(_DWORD *)v6 = v8;
            v25 = *((_DWORD *)this + 59);
          }
          *((_DWORD *)this + 59) = v25 + 4;
        }
        v26 = (char *)*((_DWORD *)this + 62);
        v27 = *((_DWORD *)this + 55) + v39;
        if ( v26 == *((char **)this + 63) )
        {
          v28 = (_BYTE *)*((_DWORD *)this + 61);
          v29 = 0;
          v30 = 1;
          v31 = v26 - v28;
          v32 = 1;
          if ( v31 >> 2 )
            v32 = v31 >> 2;
          v33 = v32 + (v31 >> 2);
          if ( !(v33 >> 30) )
            v30 = v33 >> 30;
          if ( (v33 < v31 >> 2) | v30 )
            v33 = 0x3FFFFFFF;
          if ( v33 )
          {
            if ( v33 >= 0x40000000 )
LABEL_66:
              sub_3890B0();
            v29 = (char *)operator new(4 * v33);
          }
          v34 = &v29[4 * (v31 >> 2)];
          if ( v34 )
            *(_DWORD *)v34 = v27;
          if ( v31 >> 2 )
            memmove(v29, v28, v31);
          v35 = v34 + 4;
          if ( v28 )
            operator delete(v28);
          *((_DWORD *)this + 61) = v29;
          *((_DWORD *)this + 62) = v35;
          *((_DWORD *)this + 63) = &v29[4 * v33];
        }
        else
        {
          v37 = 0;
          if ( v26 )
          {
            *(_DWORD *)v26 = v27;
            v37 = *((_DWORD *)this + 62);
          }
          *((_DWORD *)this + 62) = v37 + 4;
        }
      }
      v2 = *((_DWORD *)this + 55);
      ++v38;
      result = -1431655765 * ((*((_DWORD *)this + 56) - v2) >> 4);
      v4 = v39 + 48;
    }
    while ( v38 < result );
  }
  return result;
}
