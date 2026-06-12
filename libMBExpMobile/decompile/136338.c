/*
 * func-name: _ZNK7rglFont14get_word_widthEPjiRKiS2_
 * func-address: 0x136338
 * export-type: decompile
 * callers: 0x13512c, 0x135ad4, 0x13a948, 0x13b88c, 0x1d9d7c, 0x28a054
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20ea94, 0x3a1088
 */

int __fastcall rglFont::get_word_width(rglFont *this, unsigned int *a2, int a3, int *a4, const int *a5)
{
  float v7; // s16
  int v8; // r10
  int v9; // r7
  bool v10; // cc
  bool v11; // r0
  int v12; // r6
  bool v13; // cc
  unsigned int *v14; // r1
  unsigned int v15; // r2
  bool v16; // zf
  unsigned int v17; // r2
  bool v18; // zf
  int v19; // r6
  bool v20; // cc
  unsigned int *v21; // r7
  _DWORD *v22; // r0
  float *v23; // r1
  bool v24; // cc
  float *v26; // [sp+0h] [bp-E0h]
  _BYTE v28[148]; // [sp+8h] [bp-D8h] BYREF

  v7 = 0.0;
  v8 = *a5;
  v9 = *a4;
  v10 = *a4 < *a5;
  if ( *a4 < *a5 )
    v10 = v9 < a3;
  if ( v10 )
  {
    v7 = 0.0;
    v26 = (float *)((char *)this + 40);
    v11 = 0;
    do
    {
      v12 = a2[v9];
      if ( v11 )
      {
        v11 = v12 != 62;
      }
      else
      {
        if ( v12 == 9 )
        {
          v7 = (float)((float)(int)(float)(v7 * 4.0) * 0.25) + 0.4;
        }
        else if ( v12 == 60 )
        {
          v11 = 1;
          v13 = v9 + 5 < v8;
          if ( v9 + 5 < v8 )
            v13 = v9 + 5 < a3;
          if ( !v13 )
            goto LABEL_40;
          v14 = &a2[v9];
          v15 = v14[1];
          v16 = v15 == 105;
          if ( v15 == 105 )
            v16 = v14[2] == 109;
          if ( !v16 )
            goto LABEL_40;
          v17 = v14[3];
          v18 = v17 == 103;
          if ( v17 == 103 )
            v18 = v14[4] == 61;
          if ( !v18 )
            goto LABEL_40;
          rglString::rglString((rglString *)v28);
          v19 = v9;
          while ( 1 )
          {
            v9 = v19 + 5;
            v20 = v19 + 5 < *a5;
            if ( v19 + 5 < *a5 )
              v20 = v9 < a3;
            if ( !v20 )
              break;
            v21 = &a2[v19];
            rglString::append((rglString *)v28, *((_BYTE *)v21 + 20));
            ++v19;
            if ( v21[6] == 62 )
            {
              v9 = v19 + 6;
              break;
            }
          }
          rglString::~rglString((rglString *)v28);
          v8 = *a5;
        }
        else
        {
          if ( v12 < 512 )
          {
            v23 = (float *)((char *)this + 28 * v12 + 88);
          }
          else
          {
            v22 = *(_DWORD **)(*((_DWORD *)this + 18)
                             + 4 * (v12 % (unsigned int)((*((_DWORD *)this + 19) - *((_DWORD *)this + 18)) >> 2)));
            v23 = v26;
            if ( v22 )
            {
              while ( v22[1] != v12 )
              {
                v22 = (_DWORD *)*v22;
                if ( !v22 )
                {
                  v23 = v26;
                  goto LABEL_38;
                }
              }
              v23 = (float *)(v22 + 2);
            }
          }
LABEL_38:
          v7 = v7 + (float)(v23[4] + v23[6]);
        }
        v11 = 0;
      }
LABEL_40:
      v24 = ++v9 < v8;
      if ( v9 < v8 )
        v24 = v9 < a3;
    }
    while ( v24 );
  }
  return LODWORD(v7);
}
