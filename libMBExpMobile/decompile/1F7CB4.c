/*
 * func-name: _ZN19rglResource_manager25get_meshes_with_base_nameERK9rglString
 * func-address: 0x1f7cb4
 * export-type: decompile
 * callers: 0xde4e0, 0xe0730, 0x11b4f4, 0x26c880
 * callees: 0x50dac, 0x512bc, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e020, 0x20e07c, 0x20e490, 0x2133ac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglResource_manager::get_meshes_with_base_name(
        rglResource_manager *this,
        const rglString *a2,
        rglString *a3)
{
  rglResource_manager *v3; // r6
  int v6; // r7
  const char *v7; // r0
  _DWORD *v8; // r9
  int v9; // r0
  int v10; // r2
  int v11; // r7
  char v12; // r4
  int v13; // r10
  rglResource_manager *v14; // r7
  int v15; // r11
  int v16; // r6
  bool v17; // zf
  const rglString *v18; // r10
  void *v19; // r8
  char *v20; // r7
  int v21; // r0
  int v22; // r1
  signed int v23; // r5
  unsigned int v24; // r6
  char *v25; // r4
  char *v26; // r0
  int v27; // r0
  int v29; // [sp+0h] [bp-E0h]
  int v30; // [sp+4h] [bp-DCh]
  unsigned __int8 *v31; // [sp+8h] [bp-D8h]
  unsigned __int8 *v32; // [sp+Ch] [bp-D4h]
  rglString *v34; // [sp+14h] [bp-CCh]
  int v35; // [sp+20h] [bp-C0h]
  unsigned int v36; // [sp+24h] [bp-BCh]
  _BYTE v37[144]; // [sp+28h] [bp-B8h] BYREF

  v3 = this;
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  rglString::rglString((rglString *)v37);
  v6 = *((_DWORD *)a3 + 3);
  if ( v6 > 1 )
  {
    v8 = 0;
    v32 = (unsigned __int8 *)rglString::operator[](a3, 0);
    v34 = a3;
    v31 = (unsigned __int8 *)rglString::operator[](a3, 1);
    v9 = *((_DWORD *)a2 + 12);
    v36 = *((_DWORD *)a2 + *v32 + 15);
    if ( v36 < (*((_DWORD *)a2 + 13) - v9) >> 2 )
    {
      v10 = v6 + 4;
      v35 = v6;
      v11 = v6 + 3;
      v12 = 0;
      v30 = v11;
      v29 = v10;
      do
      {
        if ( *(unsigned __int8 *)rglString::operator[](*(_DWORD *)(v9 + 4 * v36) + 4) != *v32 )
          break;
        v13 = v11;
        v14 = v3;
        v15 = *(_DWORD *)(*((_DWORD *)a2 + 12) + 4 * v36);
        v16 = *v31;
        v17 = v16 == *(unsigned __int8 *)rglString::operator[](v15 + 4);
        v3 = v14;
        v11 = v13;
        if ( v17 && rglString::begins_with((rglString *)(v15 + 4), v34) == 1 )
        {
          if ( v35 == *(_DWORD *)(v15 + 16)
            || (v12 = 1, *(_BYTE *)rglString::operator[](v15 + 4) == 46)
            && (v29 >= *(_DWORD *)(v15 + 16)
             || *(_BYTE *)rglString::operator[](v15 + 4) != 108 && *(_BYTE *)rglString::operator[](v15 + 4) != 76
             || *(_BYTE *)rglString::operator[](v15 + 4) != 111 && *(_BYTE *)rglString::operator[](v15 + 4) != 79
             || *(_BYTE *)rglString::operator[](v15 + 4) != 100 && *(_BYTE *)rglString::operator[](v15 + 4) != 68) )
          {
            v18 = a2;
            if ( v8 == *((_DWORD **)v3 + 2) )
            {
              v19 = *(void **)v3;
              v20 = 0;
              v21 = 1;
              v22 = 1;
              v23 = (signed int)v8 - *(_DWORD *)v3;
              if ( v23 >> 2 )
                v21 = v23 >> 2;
              v24 = v21 + (v23 >> 2);
              if ( !(v24 >> 30) )
                v22 = v24 >> 30;
              if ( (v24 < v23 >> 2) | v22 )
                v24 = 0x3FFFFFFF;
              if ( v24 )
              {
                if ( v24 >= 0x40000000 )
                  sub_3890B0();
                v20 = (char *)operator new(4 * v24);
              }
              v25 = &v20[4 * (v23 >> 2)];
              if ( v25 )
                *(_DWORD *)v25 = v15;
              if ( v23 >> 2 )
                memmove(v20, v19, v23);
              v8 = v25 + 4;
              if ( v19 )
                operator delete(v19);
              v26 = &v20[4 * v24];
              v3 = this;
              v12 = 1;
              a2 = v18;
              *(_DWORD *)this = v20;
              *((_DWORD *)this + 1) = v8;
              *((_DWORD *)this + 2) = v26;
              v11 = v30;
            }
            else
            {
              v27 = 0;
              if ( v8 )
              {
                *v8 = v15;
                v27 = *((_DWORD *)v3 + 1);
              }
              v12 = 1;
              v8 = (_DWORD *)(v27 + 4);
              *((_DWORD *)v3 + 1) = v27 + 4;
            }
          }
        }
        else
        {
          v17 = (v12 & 1) == 0;
          v12 = 0;
          if ( !v17 )
            break;
        }
        v9 = *((_DWORD *)a2 + 12);
        ++v36;
      }
      while ( v36 < (*((_DWORD *)a2 + 13) - v9) >> 2 );
    }
  }
  else
  {
    v7 = (const char *)rglString::char_p(a3);
    rgl_warning("Incorrect base name: %s", v7);
  }
  rglString::~rglString((rglString *)v37);
  return _stack_chk_guard;
}
