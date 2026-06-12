/*
 * func-name: _ZN12rglMeta_mesh27clear_mesh_links_nomaterialEv
 * func-address: 0x1e2158
 * export-type: decompile
 * callers: 0x21d934
 * callees: none
 */

int __fastcall rglMeta_mesh::clear_mesh_links_nomaterial(rglMeta_mesh *this)
{
  int result; // r0
  int i; // r9
  unsigned int v4; // r5
  char *v5; // r7
  int v6; // r1
  int *v7; // r7
  int v8; // t1
  int v9; // r0
  _DWORD *v10; // r4
  int v11; // r0
  int v12; // r0

  result = *((_DWORD *)this + 28);
  if ( result >= 1 )
  {
    for ( i = 0; i < result; ++i )
    {
      v4 = 0;
      v5 = (char *)this + 12 * i;
      v8 = *((_DWORD *)v5 + 13);
      v7 = (int *)(v5 + 52);
      v6 = v8;
      v10 = v7 + 1;
      v9 = v7[1];
      if ( v9 != v8 )
      {
        do
        {
          v11 = *(_DWORD *)(v6 + 4 * v4);
          if ( v11 && !*(_BYTE *)(v11 + 780) )
          {
            *(_DWORD *)(v11 + 308) = 0;
            v6 = *v7;
            v12 = *(_DWORD *)(*v7 + 4 * v4);
            if ( v12 )
            {
              (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
              v6 = *v7;
            }
          }
          *(_DWORD *)(v6 + 4 * v4++) = 0;
          v6 = *v7;
          v9 = *v7;
        }
        while ( v4 < (*v10 - *v7) >> 2 );
      }
      *v10 = v9;
      result = *((_DWORD *)this + 28);
    }
  }
  return result;
}
