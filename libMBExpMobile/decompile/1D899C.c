/*
 * func-name: _ZN9rglEntity6renderEP17rglRender_contextR23rglRender_prerequisites
 * func-address: 0x1d899c
 * export-type: decompile
 * callers: 0x1d7d80, 0x203db8
 * callees: 0x51de4, 0x1ddd80, 0x1dea88, 0x3a126c
 */

int __fastcall rglEntity::render(int a1, int a2)
{
  int result; // r0
  int v5; // r1
  unsigned int v6; // r7
  rglMesh *v7; // r0
  int v8; // r6
  int v9; // r0
  unsigned int v10; // r9
  int v11; // r1
  int v12; // r0
  bool v13; // zf
  int v14; // r0
  _DWORD *v15; // r1
  int *v16; // r2
  int v17; // r4
  int v18; // r1

  result = *(unsigned __int8 *)(a1 + 288);
  if ( result )
  {
    v5 = *(_DWORD *)(a1 + 256);
    if ( *(_DWORD *)(a1 + 260) != v5 )
    {
      v6 = 0;
      do
      {
        v7 = *(rglMesh **)(v5 + 4 * v6);
        if ( v7 )
        {
          rglMesh::render(v7);
          v5 = *(_DWORD *)(a1 + 256);
          v8 = *(_DWORD *)(v5 + 4 * v6);
          if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(v8 + 308) + 332) + 161) & 1) != 0 )
          {
            v9 = *(_DWORD *)(v5 + 4 * v6);
            if ( !*(_BYTE *)(v8 + 401) )
            {
              do
                v9 = *(_DWORD *)(v9 + 160);
              while ( !*(_BYTE *)(v9 + 401) );
            }
            if ( *(_DWORD *)(v9 + 368) != *(_DWORD *)(v9 + 364) )
            {
              *(float *)(v8 + 332) = (float)((float)(qword_7B18C0 % 1000000000) / 100000.0) * 0.75;
              v5 = *(_DWORD *)(a1 + 256);
            }
          }
        }
        ++v6;
      }
      while ( v6 < (*(_DWORD *)(a1 + 260) - v5) >> 2 );
    }
    result = *(_DWORD *)(a1 + 244);
    if ( *(_DWORD *)(a1 + 248) != result )
    {
      v10 = 0;
      do
      {
        v11 = *(_DWORD *)(result + 4 * v10);
        if ( v11 )
        {
          *(_DWORD *)(v11 + 116) = 0;
          if ( *(float *)(a1 + 292) < 0.01 )
          {
            v12 = *(_DWORD *)(v11 + 112);
            if ( v12 >= 2 )
            {
              *(_DWORD *)(v11 + 116) = 1;
              if ( *(float *)(a1 + 292) < 0.0025 && v12 >= 3 )
              {
                *(_DWORD *)(v11 + 116) = 2;
                if ( *(float *)(a1 + 292) < 0.000625 && v12 >= 4 )
                {
                  *(_DWORD *)(v11 + 116) = 3;
                  v13 = *(float *)(a1 + 292) >= 0.00015625 || v12 <= 4;
                  v14 = 3;
                  if ( !v13 )
                    v14 = 4;
                  *(_DWORD *)(v11 + 116) = v14;
                }
              }
            }
          }
          rglMeta_mesh::render(*(_DWORD *)(*(_DWORD *)(a1 + 244) + 4 * v10), a2, a1 + 88);
          result = *(_DWORD *)(a1 + 244);
          v15 = *(_DWORD **)(result + 4 * v10);
          if ( v15[28] )
          {
            v16 = (int *)v15[13];
            if ( (int *)v15[14] != v16 )
            {
              v17 = *v16;
              if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*v16 + 308) + 332) + 161) & 1) != 0 )
              {
                v18 = *v16;
                if ( !*(_BYTE *)(v17 + 401) )
                {
                  do
                    v18 = *(_DWORD *)(v18 + 160);
                  while ( !*(_BYTE *)(v18 + 401) );
                }
                if ( *(_DWORD *)(v18 + 368) != *(_DWORD *)(v18 + 364) )
                {
                  *(float *)(v17 + 332) = (float)((float)(qword_7B18C0 % 1000000000) / 100000.0) * 0.75;
                  result = *(_DWORD *)(a1 + 244);
                }
              }
            }
          }
        }
        ++v10;
      }
      while ( v10 < (*(_DWORD *)(a1 + 248) - result) >> 2 );
    }
  }
  return result;
}
