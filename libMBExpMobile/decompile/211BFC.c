/*
 * func-name: _ZNK9rglString15get_url_decodedEv
 * func-address: 0x211bfc
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0x51c7c, 0x51dfc, 0x352714, 0x352dec
 */

void __fastcall rglString::get_url_decoded(rglString *this, int a2)
{
  int v2; // r5
  unsigned __int8 *v4; // r4
  int v5; // r6
  unsigned int v6; // r0
  char *v7; // r8
  unsigned __int8 *v8; // r1
  char *v9; // r7
  unsigned int v10; // r0
  int v11; // r6
  int v12; // r3
  int v13; // r6
  unsigned __int8 *v14; // r2
  unsigned int v15; // r6
  unsigned __int8 *v16; // r12
  unsigned int v17; // r3
  char *v18; // r0
  __int64 v19; // d16
  __int64 v20; // d17
  char *v21; // r5
  char v22; // t1
  _BYTE *v23; // r7
  size_t v24; // r0
  size_t v25; // r6
  unsigned int v26; // r5
  int v27; // r0
  size_t v28; // r4

  v2 = *(_DWORD *)(a2 + 12);
  v4 = *(unsigned __int8 **)(a2 + 4);
  v5 = v2 - 2;
  v6 = v2;
  if ( v2 < 0 )
    v6 = -1;
  v7 = (char *)operator new[](v6);
  v8 = v4;
  v9 = v7;
  if ( v5 > 0 )
  {
    v10 = (unsigned int)&v4[v5];
    v9 = v7;
    v8 = v4;
    do
    {
      v11 = *v8;
      if ( v11 == 37 )
      {
        v12 = v8[1];
        v13 = v8[2];
        v8 += 3;
        *v9 = byte_3A90CE[v13] + 16 * byte_3A90CE[v12];
      }
      else
      {
        ++v8;
        *v9 = v11;
      }
      ++v9;
    }
    while ( (unsigned int)v8 < v10 );
  }
  v14 = &v4[v2];
  if ( v8 < &v4[v2] )
  {
    v15 = 0;
    v16 = &v4[v2 - (_DWORD)v8];
    v17 = (unsigned int)v16 & 0xFFFFFFF0;
    if ( ((unsigned int)v16 & 0xFFFFFFF0) != 0 )
    {
      v18 = &v9[v17];
      do
      {
        v19 = *(_QWORD *)&v8[v15];
        v20 = *(_QWORD *)&v8[v15 + 8];
        v21 = &v9[v15];
        v15 += 16;
        *(_QWORD *)v21 = v19;
        *((_QWORD *)v21 + 1) = v20;
      }
      while ( v17 != v15 );
      v8 += v17;
      v15 = (unsigned int)v16 & 0xFFFFFFF0;
    }
    else
    {
      v18 = v9;
    }
    if ( v16 != (unsigned __int8 *)v15 )
    {
      do
      {
        v22 = *v8++;
        *v18++ = v22;
      }
      while ( v14 != v8 );
    }
    v9 = (char *)&v16[(_DWORD)v9];
  }
  *v9 = 0;
  v23 = (char *)this + 16;
  *((_DWORD *)this + 1) = (char *)this + 16;
  *((_DWORD *)this + 2) = 128;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_DWORD *)this = 0;
  v24 = strlen(v7);
  v25 = v24;
  if ( v24 )
  {
    v26 = v24 + 1;
    if ( v24 + 1 >= 0x81 )
    {
      v27 = v24 + 1;
      if ( v26 < 0x100 )
        v27 = 256;
      v28 = (-v27 & 7) + v27;
      v23 = malloc(v28);
      *((_DWORD *)this + 1) = v23;
      *((_DWORD *)this + 2) = v28;
      *((_DWORD *)this + 3) = 0;
      *v23 = 0;
    }
    qmemcpy(v23, v7, v25 + 1);
    *((_DWORD *)this + 3) = v25;
  }
  if ( v7 )
    operator delete[](v7);
}
