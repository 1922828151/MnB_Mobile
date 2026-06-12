/*
 * func-name: _ZN18rglRecycled_vectorI19Packet_contents_recE10append_newEv
 * func-address: 0x228f70
 * export-type: decompile
 * callers: 0x2285c8
 * callees: 0x50dac, 0x22bf8c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglRecycled_vector<Packet_contents_rec>::append_new(int *a1)
{
  int v2; // r0
  int v3; // r1
  int v4; // r1
  int *v5; // r0
  int v6; // r8
  int v7; // r0
  char *v8; // r1
  int v9; // r0
  char *v10; // r0
  int v11; // r1
  _BYTE *v13; // r9
  signed int v14; // r5
  char *v15; // r7
  __int64 v16; // r0
  unsigned int v17; // r6
  char *v18; // r4
  _DWORD *v19; // r4

  v2 = *a1;
  v3 = a1[1];
  if ( v2 == v3 )
  {
    v6 = operator new(0xC400u);
    v7 = 0;
    *(_DWORD *)v6 = 0;
    *(_QWORD *)(v6 + 8) = 0;
    *(_QWORD *)(v6 + 16) = 0;
    v8 = (char *)a1[4];
    if ( v8 != (char *)a1[5] )
    {
      if ( v8 )
      {
        *(_DWORD *)v8 = v6;
        v7 = a1[4];
      }
      v9 = v7 + 4;
      goto LABEL_13;
    }
    v13 = (_BYTE *)a1[3];
    v14 = v8 - v13;
  }
  else
  {
    v4 = v3 - v2;
    v5 = (int *)(v2 + 4 * ((v4 >> 2) - 1));
    v6 = *v5;
    if ( v4 >> 2 )
      a1[1] = (int)v5;
    else
      std::vector<Packet_contents_rec *>::_M_default_append(a1, -1, (unsigned int)(v4 >> 2) >= 1, 0);
    v10 = (char *)a1[4];
    if ( v10 != (char *)a1[5] )
    {
      v11 = 0;
      if ( v10 )
      {
        *(_DWORD *)v10 = v6;
        v11 = a1[4];
      }
      v9 = v11 + 4;
LABEL_13:
      a1[4] = v9;
      return v6;
    }
    v13 = (_BYTE *)a1[3];
    v14 = v10 - v13;
  }
  v15 = 0;
  v16 = 0x100000001LL;
  if ( v14 >> 2 )
    HIDWORD(v16) = v14 >> 2;
  v17 = HIDWORD(v16) + (v14 >> 2);
  if ( !(v17 >> 30) )
    LODWORD(v16) = v17 >> 30;
  HIDWORD(v16) = v17 < v14 >> 2;
  if ( v16 )
    v17 = 0x3FFFFFFF;
  if ( v17 )
  {
    if ( v17 >= 0x40000000 )
      sub_3890B0();
    v15 = (char *)operator new(4 * v17);
  }
  v18 = &v15[4 * (v14 >> 2)];
  if ( v18 )
    *(_DWORD *)v18 = v6;
  if ( v14 >> 2 )
    memmove(v15, v13, v14);
  v19 = v18 + 4;
  if ( v13 )
    operator delete(v13);
  a1[3] = (int)v15;
  a1[4] = (int)v19;
  a1[5] = (int)&v15[4 * v17];
  return v6;
}
