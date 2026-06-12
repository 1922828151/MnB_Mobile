/*
 * func-name: _ZN19Simple_trigger_list4readER12rglIO_StreamPKci
 * func-address: 0xce0cc
 * export-type: decompile
 * callers: 0xcdd3c, 0x24ca68, 0x24d8cc, 0x266c8c, 0x30ace8
 * callees: 0x512bc, 0x517fc, 0xca808, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x352714, 0x352dec
 */

int __fastcall Simple_trigger_list::read(Simple_trigger_list *this, rglIO_Stream *a2, const char *a3, int a4)
{
  int v7; // r8
  int v8; // r4
  int v9; // r0
  int v10; // r5
  void **v11; // r7
  __int64 v12; // kr00_8
  unsigned int v13; // r0
  _DWORD *v14; // r10
  _DWORD *v15; // r9
  int v16; // r8
  unsigned int v17; // r7
  _DWORD *v18; // r4
  int v19; // r0
  int v20; // r5
  int v21; // r7
  int v22; // r0
  int v23; // r1
  int v24; // r0
  int v25; // r2
  int v26; // r4
  _BYTE v30[144]; // [sp+10h] [bp-2B8h] BYREF
  char v31[512]; // [sp+A0h] [bp-228h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Simple_trigger_list *))(*(_DWORD *)a2 + 64))(a2, this);
  v7 = *(_DWORD *)this + a4;
  *(_DWORD *)this = v7;
  if ( v7 >= 1 )
  {
    v8 = *((_DWORD *)this + 1);
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 - 4);
      if ( v9 )
      {
        v10 = -176 * v9;
        v11 = (void **)(v8 + 176 * v9 - 172);
        do
        {
          if ( *v11 )
            operator delete[](*v11);
          rglString::~rglString((rglString *)(v11 + 3));
          v10 += 176;
          v11 -= 44;
        }
        while ( v10 );
      }
      operator delete[]((void *)(v8 - 8));
      *((_DWORD *)this + 1) = 0;
      v7 = *(_DWORD *)this;
    }
    v12 = 176LL * (unsigned int)v7;
    v13 = v12 + 8;
    if ( HIDWORD(v12) != 0 || (int)v12 + 8 < (unsigned int)v12 )
      v13 = -1;
    v14 = (_DWORD *)operator new[](v13);
    v15 = v14 + 2;
    *v14 = 176;
    v14[1] = v7;
    if ( v7 )
    {
      v16 = 176 * v7;
      v17 = 0;
      do
      {
        v18 = &v14[v17 / 4];
        rglString::rglString((rglString *)&v14[v17 / 4 + 6]);
        v17 += 176;
        v18[4] = 0;
        v18[3] = 0;
        *((_BYTE *)v18 + 20) = 0;
        v18[42] = 0;
        v19 = dword_7B18B4;
        v18[44] = rgl_cur_msec[0];
        v18[45] = v19;
      }
      while ( v16 != v17 );
      v7 = *(_DWORD *)this;
      *((_DWORD *)this + 1) = v15;
      if ( v7 >= 1 )
      {
        v20 = 0;
        v21 = 160;
        do
        {
          v22 = *((_DWORD *)this + 1);
          v23 = *((_DWORD *)this + 2);
          *(_DWORD *)(v22 + v21) = v23;
          v24 = v22 + v21;
          v25 = rgl_cur_msec[2 * v23 + 1];
          *(_DWORD *)(v24 + 8) = rgl_cur_msec[2 * v23];
          *(_DWORD *)(v24 + 12) = v25;
          v7 = *(_DWORD *)this;
          if ( v20 < *(_DWORD *)this - a4 )
          {
            v26 = *((_DWORD *)this + 1) + v21;
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 84))(a2, v26 - 160);
            Statement_block::read((Statement_block *)(v26 - 156), a2);
            snprintf(v31, 0x200u, "%s trigger no: %d", a3, v20);
            rglString::rglString((rglString *)v30, v31);
            rglString::operator=(v26 - 144, v30);
            rglString::~rglString((rglString *)v30);
            v7 = *(_DWORD *)this;
          }
          ++v20;
          v21 += 176;
        }
        while ( v20 < v7 );
      }
    }
    else
    {
      *((_DWORD *)this + 1) = v15;
      v7 = 0;
    }
  }
  return v7 - a4;
}
