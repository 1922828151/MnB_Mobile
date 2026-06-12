/*
 * func-name: _ZN13Face_instance22produce_vertex_map_newER20Vertex_map_rec_groupPK12rglMeta_mesh
 * func-address: 0x10daf4
 * export-type: decompile
 * callers: 0x10d9c8, 0x267758
 * callees: 0x50dac, 0x10dcd8, 0x20ddcc, 0x20e0d8, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Face_instance::produce_vertex_map_new(Face_instance *a1, _DWORD *a2, int a3)
{
  int result; // r0
  int i; // r7
  unsigned int v7; // r8
  int v8; // r2
  int v9; // r1
  const rglMesh **v10; // r6
  const rglMesh *v11; // r5
  int v12; // r4
  char *v13; // r0
  _BYTE *v14; // r6
  char *v15; // r7
  int v16; // r1
  signed int v17; // r5
  int v18; // r0
  unsigned int v19; // r9
  char *v20; // r10
  char *v21; // r0
  int v22; // r1
  _DWORD *v25; // [sp+Ch] [bp-44h]
  int *v26; // [sp+10h] [bp-40h]
  int v27; // [sp+14h] [bp-3Ch]

  rglString::operator=(a2, a3 + 188);
  result = *(_DWORD *)(a3 + 112);
  if ( result >= 1 )
  {
    for ( i = 0; i < result; ++i )
    {
      v27 = i;
      v7 = 0;
      v8 = a3 + 12 * i;
      v9 = *(_DWORD *)(v8 + 52);
      v26 = (int *)(v8 + 52);
      v25 = (_DWORD *)(v8 + 56);
      if ( *(_DWORD *)(v8 + 56) != v9 )
      {
        do
        {
          v10 = *(const rglMesh ***)(v9 + 4 * v7);
          v11 = v10[40];
          v12 = operator new(0xB8u);
          rglString::rglString((rglString *)v12);
          if ( !v11 )
            v11 = (const rglMesh *)v10;
          *(_QWORD *)(v12 + 160) = 0;
          *(_QWORD *)(v12 + 168) = 0;
          *(_QWORD *)(v12 + 144) = 0;
          *(_QWORD *)(v12 + 152) = 0;
          *(_DWORD *)(v12 + 176) = 0;
          *(_DWORD *)(v12 + 180) = 0;
          rglString::operator=(v12, (char *)v11 + 4);
          Face_instance::produce_vertex_map_from_mesh(a1, (Vertex_map_rec *)v12, i, v11);
          v13 = (char *)a2[37];
          if ( v13 == (char *)a2[38] )
          {
            v14 = (_BYTE *)a2[36];
            v15 = 0;
            v16 = 1;
            v17 = v13 - v14;
            v18 = 1;
            if ( v17 >> 2 )
              v18 = v17 >> 2;
            v19 = v18 + (v17 >> 2);
            if ( !(v19 >> 30) )
              v16 = v19 >> 30;
            if ( (v19 < v17 >> 2) | v16 )
              v19 = 0x3FFFFFFF;
            if ( v19 )
            {
              if ( v19 >= 0x40000000 )
                sub_3890B0();
              v15 = (char *)operator new(4 * v19);
            }
            v20 = &v15[4 * (v17 >> 2)];
            if ( v20 )
              *(_DWORD *)v20 = v12;
            if ( v17 >> 2 )
              memmove(v15, v14, v17);
            if ( v14 )
              operator delete(v14);
            a2[36] = v15;
            v21 = &v15[4 * v19];
            i = v27;
            a2[37] = v20 + 4;
            a2[38] = v21;
          }
          else
          {
            v22 = 0;
            if ( v13 )
            {
              *(_DWORD *)v13 = v12;
              v22 = a2[37];
            }
            a2[37] = v22 + 4;
          }
          ++v7;
          v9 = *v26;
        }
        while ( v7 < (*v25 - *v26) >> 2 );
        result = *(_DWORD *)(a3 + 112);
      }
    }
  }
  return result;
}
