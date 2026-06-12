/*
 * func-name: _ZN7rglMesh15set_vb_callbackEPhRKm
 * func-address: 0x1f160c
 * export-type: decompile
 * callers: 0x1ed53c
 * callees: none
 */

int __fastcall rglMesh::set_vb_callback(int this, unsigned __int8 *a2, const unsigned int *a3)
{
  int v3; // r11
  int v4; // r12
  int v5; // r7
  int v6; // lr
  int v7; // r4
  int v8; // r9
  unsigned __int8 *v9; // r6
  int v10; // s0
  int v11; // r7
  unsigned __int8 *v12; // r6
  int v13; // r5
  int v14; // r5
  unsigned __int8 *v15; // r6
  unsigned __int8 *v16; // r6
  int i; // r7
  unsigned __int8 *v18; // r5

  v3 = this;
  v4 = this;
  if ( !*(_BYTE *)(this + 401) )
  {
    v3 = this;
    do
      v3 = *(_DWORD *)(v3 + 160);
    while ( !*(_BYTE *)(v3 + 401) );
    v4 = this;
    do
      v4 = *(_DWORD *)(v4 + 160);
    while ( !*(_BYTE *)(v4 + 401) );
  }
  v5 = *(_DWORD *)(v3 + 340);
  if ( *(_DWORD *)(v3 + 344) != v5 )
  {
    v6 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(this + 308) + 332) + 756) & 0x1F;
    v7 = 0;
    v8 = 0;
    while ( (*a3 & 0x2000000) == 0 )
    {
      if ( (*a3 & 0x1000000) != 0 )
      {
        v9 = &a2[4 * v7];
        *(_DWORD *)v9 = *(_DWORD *)(*(_DWORD *)(v4 + 364) + 24 * *(unsigned __int16 *)(v5 + 72 * v8 + 56));
        *((_DWORD *)v9 + 1) = *(_DWORD *)(*(_DWORD *)(v4 + 364)
                                        + 24 * *(unsigned __int16 *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 56)
                                        + 4);
        v10 = *(_DWORD *)(*(_DWORD *)(v4 + 364) + 24 * *(unsigned __int16 *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 56) + 8);
LABEL_12:
        v7 += 3;
        *((_DWORD *)v9 + 2) = v10;
      }
      v11 = *a3;
      if ( (*a3 & 1) != 0 )
      {
        v12 = &a2[4 * v7];
        v7 += 3;
        *(_DWORD *)v12 = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 36);
        *((_DWORD *)v12 + 1) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 40);
        *((_DWORD *)v12 + 2) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 44);
        v11 = *a3;
      }
      if ( (v11 & 2) != 0 )
      {
        v13 = *(_DWORD *)(v3 + 340) + 72 * v8;
        if ( v6 == 24 )
          v14 = *(_DWORD *)(v13 + 64);
        else
          v14 = *(_DWORD *)(v13 + 60);
        *(_DWORD *)&a2[4 * v7++] = v14;
        v11 = *a3;
      }
      if ( (v11 & 0x40) != 0 )
      {
        *(_DWORD *)&a2[4 * v7++] = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 68);
        v11 = *a3;
      }
      if ( (v11 & 0x10) != 0 )
      {
        v15 = &a2[4 * v7];
        v7 += 2;
        *(_DWORD *)v15 = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 48);
        *((_DWORD *)v15 + 1) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 52);
        v11 = *a3;
      }
      if ( (v11 & 0x100) != 0 )
      {
        v16 = &a2[4 * v7];
        v7 += 6;
        *(_DWORD *)v16 = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 12);
        *((_DWORD *)v16 + 1) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 16);
        *((_DWORD *)v16 + 2) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 20);
        *((_DWORD *)v16 + 3) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 24);
        *((_DWORD *)v16 + 4) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 28);
        *((_DWORD *)v16 + 5) = *(_DWORD *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 32);
        v11 = *a3;
      }
      if ( (v11 & 0x1000) != 0 )
      {
        for ( i = this; !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
          ;
        v18 = &a2[4 * v7];
        v7 += 8;
        *(_DWORD *)v18 = *(_DWORD *)(*(_DWORD *)(i + 352) + 20 * v8);
        *((_DWORD *)v18 + 1) = *(_DWORD *)(*(_DWORD *)(i + 352) + 20 * v8 + 4);
        *((_DWORD *)v18 + 2) = *(_DWORD *)(*(_DWORD *)(i + 352) + 20 * v8 + 8);
        *((_DWORD *)v18 + 3) = *(_DWORD *)(*(_DWORD *)(i + 352) + 20 * v8 + 12);
        *((float *)v18 + 4) = (float)*(unsigned __int8 *)(*(_DWORD *)(i + 352) + 20 * v8 + 16);
        *((float *)v18 + 5) = (float)*(unsigned __int8 *)(*(_DWORD *)(i + 352) + 20 * v8 + 17);
        *((float *)v18 + 6) = (float)*(unsigned __int8 *)(*(_DWORD *)(i + 352) + 20 * v8 + 18);
        *((float *)v18 + 7) = (float)*(unsigned __int8 *)(*(_DWORD *)(i + 352) + 20 * v8 + 19);
      }
      v5 = *(_DWORD *)(v3 + 340);
      if ( ++v8 >= (unsigned int)(954437177 * ((*(_DWORD *)(v3 + 344) - v5) >> 3)) )
        return this;
    }
    v9 = &a2[4 * v7];
    *(_DWORD *)v9 = *(_DWORD *)(*(_DWORD *)(v4 + 364) + 24 * *(unsigned __int16 *)(v5 + 72 * v8 + 56) + 12);
    *((_DWORD *)v9 + 1) = *(_DWORD *)(*(_DWORD *)(v4 + 364)
                                    + 24 * *(unsigned __int16 *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 56)
                                    + 16);
    v10 = *(_DWORD *)(*(_DWORD *)(v4 + 364) + 24 * *(unsigned __int16 *)(*(_DWORD *)(v3 + 340) + 72 * v8 + 56) + 20);
    goto LABEL_12;
  }
  return this;
}
