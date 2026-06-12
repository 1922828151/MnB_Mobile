/*
 * func-name: _ZN12rglGrid_node13add_body_partEP12rglBody_part
 * func-address: 0x106d3c
 * export-type: decompile
 * callers: 0x106b54, 0x1227f8
 * callees: 0x50dac, 0x106efc, 0x352b90, 0x352e0c, 0x354e20, 0x3890b0
 */

int __fastcall rglGrid_node::add_body_part(rglGrid_node *this, rglBody_part *a2)
{
  _BYTE *v4; // r6
  unsigned int v5; // r1
  char *v6; // r0
  size_t v7; // r8
  unsigned int v8; // r5
  unsigned int v9; // r2
  int v10; // r7
  _BYTE *v11; // r0
  int v12; // r1
  int v13; // r0
  int v14; // r0
  int v15; // r1
  int v16; // r0
  unsigned int v17; // r7
  char *v18; // r10
  __int64 v19; // r0
  char *v20; // r11
  _DWORD *v21; // r0

  v4 = *(_BYTE **)this;
  v5 = 0;
  v6 = (char *)*((_DWORD *)this + 1);
  v7 = v6 - v4;
  v8 = (v6 - v4) >> 2;
  while ( v5 < v8 )
  {
    v9 = *(_DWORD *)&v4[4 * v5];
    v10 = v5++;
    if ( v9 <= (unsigned int)a2 )
      v10 = -1;
    if ( v10 != -1 )
    {
      if ( v8 == -1 )
      {
        v11 = v4;
        *((_DWORD *)this + 1) = v4;
      }
      else
      {
        std::vector<rglBody_part *>::_M_default_append(this, 1, v8 + 1 < v8);
        v4 = *(_BYTE **)this;
        v11 = (_BYTE *)*((_DWORD *)this + 1);
      }
      v13 = v11 - v4;
      if ( (v13 >> 2) - 1 > v10 )
      {
        v14 = v13 >> 2;
        do
        {
          *(_DWORD *)&v4[4 * v14 - 4] = *(_DWORD *)&v4[4 * v14 - 8];
          v15 = v14 - 2;
          v4 = *(_BYTE **)this;
          --v14;
        }
        while ( v15 > v10 );
      }
      *(_DWORD *)&v4[4 * v10] = a2;
      goto LABEL_33;
    }
  }
  if ( v6 == *((char **)this + 2) )
  {
    v16 = (v6 - v4) >> 2;
    if ( !v8 )
      v16 = 1;
    v17 = v8 + v16;
    v18 = 0;
    v19 = (v8 + v16 < v8) | 0x100000000LL;
    if ( !(v17 >> 30) )
      HIDWORD(v19) = v17 >> 30;
    if ( v19 )
      v17 = 0x3FFFFFFF;
    if ( v17 )
    {
      if ( v17 >= 0x40000000 )
        sub_3890B0();
      v18 = (char *)operator new(4 * v17);
    }
    v20 = &v18[4 * v8];
    if ( v20 )
      *(_DWORD *)v20 = a2;
    if ( v8 )
      memmove(v18, v4, v7);
    if ( v4 )
      operator delete(v4);
    *(_DWORD *)this = v18;
    *((_DWORD *)this + 1) = v20 + 4;
    *((_DWORD *)this + 2) = &v18[4 * v17];
  }
  else
  {
    v12 = 0;
    if ( v6 )
    {
      *(_DWORD *)v6 = a2;
      v12 = *((_DWORD *)this + 1);
    }
    *((_DWORD *)this + 1) = v12 + 4;
  }
LABEL_33:
  v21 = (_DWORD *)operator new(0xCu);
  if ( v21 )
  {
    *v21 = 0;
    v21[1] = 0;
    v21[2] = a2;
  }
  return sub_354E20();
}
