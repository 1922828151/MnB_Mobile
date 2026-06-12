/*
 * func-name: _ZN11rglRenderer12fill_buffersERKjRb
 * func-address: 0x1ed53c
 * export-type: decompile
 * callers: 0x1ec694
 * callees: 0x50da0, 0x50ff8, 0x5146c, 0x51868, 0x1f160c, 0x1f19a0, 0x2131cc, 0x352714
 */

int __fastcall rglRenderer::fill_buffers(rglRenderer *this, unsigned int *a2, bool *a3)
{
  unsigned int v5; // r0
  int v6; // r3
  rglRenderer *v7; // r4
  char *v8; // r1
  unsigned int v9; // r10
  int v10; // r2
  int v11; // r1
  int *v12; // r3
  void *v13; // r5
  int v14; // r7
  int v15; // r8
  int i; // r0
  int j; // r0
  int v18; // r2
  int k; // r0
  int v20; // r5
  rglRenderer *v21; // r7
  int v22; // r1
  unsigned int v23; // r6
  __int16 v24; // r4
  _WORD *v25; // r5
  int v26; // r4
  int m; // r0
  int n; // r0
  int v29; // r0
  int v30; // r1
  unsigned __int8 *v31; // r1
  rglRenderer *v32; // r10
  unsigned int ii; // r4
  char *v34; // r6
  _DWORD *v35; // r6
  int v36; // t1
  unsigned int v37; // r5
  int v38; // r1
  int *v39; // r7
  int v40; // r0
  unsigned int jj; // r4
  char *v42; // r6
  rglMesh::rglRender_rec_copy_data ***v43; // r6
  rglMesh::rglRender_rec_copy_data **v44; // t1
  rglMesh::rglRender_rec_copy_data **v45; // r7
  rglMesh::rglRender_rec_copy_data *v46; // t1
  const unsigned int *v48; // [sp+0h] [bp-48h]
  int v49; // [sp+4h] [bp-44h]
  int *v50; // [sp+Ch] [bp-3Ch]
  _DWORD *v51; // [sp+10h] [bp-38h]
  int v52; // [sp+14h] [bp-34h]
  unsigned int v53[12]; // [sp+18h] [bp-30h] BYREF

  if ( !*((_DWORD *)this + 9) )
    *((_DWORD *)this + 9) = operator new[]((unsigned int)&unk_1060000);
  v5 = *a2;
  if ( *a2 )
  {
    v6 = 0;
    v48 = a2;
    v7 = this;
    while ( 1 )
    {
      v49 = v6;
      v8 = (char *)v7 + 676 * v6;
      v9 = 0;
      v10 = *((_DWORD *)v8 + 527);
      v51 = v8 + 2108;
      v12 = (int *)(v8 + 2104);
      v11 = *((_DWORD *)v8 + 526);
      v50 = v12;
      if ( v10 == v11 )
        goto LABEL_53;
      do
      {
        v52 = *(_DWORD *)(v11 + 4 * v9);
        v14 = *(_DWORD *)(v52 + 2100);
        v15 = v14;
        if ( !*(_BYTE *)(v14 + 400) )
          v15 = *(_DWORD *)(v14 + 160);
        if ( *(_BYTE *)(v15 + 560) || *(_DWORD *)(v15 + 556) != *(_DWORD *)(v15 + 552) )
        {
          for ( i = v15; !*(_BYTE *)(i + 400); i = *(_DWORD *)(i + 160) )
            ;
          if ( *(_DWORD *)(v15 + 568) )
          {
            if ( (unsigned int)((*(_DWORD *)(i + 392) - *(_DWORD *)(i + 388)) >> 1) > *(_DWORD *)(v15 + 572)
              || *(_DWORD *)(v15 + 556) != 1 )
            {
              glDeleteBuffers();
              *(_DWORD *)(v15 + 568) = 0;
              goto LABEL_21;
            }
          }
          else
          {
LABEL_21:
            glGenBuffers();
            *(_DWORD *)(v15 + 568) = v53[2];
            for ( j = v15; !*(_BYTE *)(j + 400); j = *(_DWORD *)(j + 160) )
              ;
            *(_DWORD *)(v15 + 572) = (*(_DWORD *)(j + 392) - *(_DWORD *)(j + 388)) >> 1;
          }
          glBindBuffer();
          v18 = *((_DWORD *)v7 + 9);
          for ( k = v15; !*(_BYTE *)(k + 400); k = *(_DWORD *)(k + 160) )
            ;
          v20 = *(_DWORD *)(k + 388);
          if ( *(_DWORD *)(k + 392) != v20 )
          {
            v21 = v7;
            v22 = 2;
            v23 = 0;
            do
            {
              ++v23;
              v24 = *(_WORD *)(v20 + v22 - 2);
              v25 = (_WORD *)(v18 + v22);
              *(v25 - 1) = v24;
              *v25 = *(_WORD *)(*(_DWORD *)(k + 388) + v22);
              v26 = *(_DWORD *)(k + 388) + v22;
              v22 += 6;
              v25[1] = *(_WORD *)(v26 + 2);
              v20 = *(_DWORD *)(k + 388);
            }
            while ( v23 < -1431655765 * ((*(_DWORD *)(k + 392) - v20) >> 1) );
            v7 = v21;
          }
          glBufferData();
          *(_BYTE *)(v15 + 560) = 0;
          *(_DWORD *)(v15 + 556) = *(_DWORD *)(v15 + 552);
          v14 = *(_DWORD *)(v52 + 2100);
        }
        if ( !*(_BYTE *)(v14 + 401) )
          v14 = *(_DWORD *)(v14 + 160);
        if ( *(_BYTE *)(v14 + 528)
          || *(_DWORD *)(v14 + 524) != *(_DWORD *)(v14 + 520)
          || *(_DWORD *)(v14 + 516) != *(_DWORD *)(v14 + 512) )
        {
          for ( m = v14; !*(_BYTE *)(m + 401); m = *(_DWORD *)(m + 160) )
            ;
          if ( *(_DWORD *)(v14 + 532) )
          {
            if ( (unsigned int)(954437177 * ((*(_DWORD *)(m + 344) - *(_DWORD *)(m + 340)) >> 3)) > *(_DWORD *)(v14 + 540)
              || *(_DWORD *)(v14 + 524) != 1 )
            {
              glDeleteBuffers();
              *(_DWORD *)(v14 + 532) = 0;
              goto LABEL_42;
            }
          }
          else
          {
LABEL_42:
            glGenBuffers();
            *(_DWORD *)(v14 + 532) = v53[1];
            for ( n = v14; !*(_BYTE *)(n + 401); n = *(_DWORD *)(n + 160) )
              ;
            *(_DWORD *)(v14 + 540) = 954437177 * ((*(_DWORD *)(n + 344) - *(_DWORD *)(n + 340)) >> 3);
          }
          glBindBuffer();
          v13 = &unk_2000053;
          v29 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v52 + 2100) + 308) + 332) + 160);
          if ( (v29 & 0x20000000) != 0 )
          {
            v30 = ((unsigned int)v29 >> 30) & 1;
            if ( v29 < 0 )
              v30 = ((unsigned int)v29 >> 30) | 2;
            switch ( v30 )
            {
              case 0:
                break;
              case 1:
                v13 = &unk_2000153;
                break;
              case 2:
                v13 = &unk_2001013;
                break;
              case 3:
                v13 = &unk_2001113;
                break;
              default:
                rgl_error("unknown vertex format");
            }
          }
          v31 = (unsigned __int8 *)*((_DWORD *)v7 + 9);
          v53[0] = (unsigned int)v13;
          rglMesh::set_vb_callback((rglMesh *)v14, v31, v53);
          glBufferData();
          *(_BYTE *)(v14 + 528) = 0;
          *(_DWORD *)(v14 + 524) = *(_DWORD *)(v14 + 520);
          *(_DWORD *)(v14 + 516) = *(_DWORD *)(v14 + 512);
        }
        ++v9;
        v11 = *v50;
      }
      while ( v9 < (*v51 - *v50) >> 2 );
      v5 = *v48;
LABEL_53:
      v6 = v49 + 1;
      if ( v49 + 1 >= v5 )
      {
        v32 = v7;
        if ( v5 )
        {
          for ( ii = 0; ii < v5; ++ii )
          {
            v34 = (char *)v32 + 676 * ii;
            if ( (v34[2068] & 1) == 0 )
            {
              v36 = *((_DWORD *)v34 + 527);
              v35 = v34 + 2108;
              v37 = 0;
              v39 = v35 - 1;
              v38 = *(v35 - 1);
              if ( v36 != v38 )
              {
                do
                {
                  v40 = *(_DWORD *)(*(_DWORD *)(v38 + 4 * v37) + 2100);
                  (*(void (__fastcall **)(int))(*(_DWORD *)v40 + 12))(v40);
                  v38 = *v39;
                  ++v37;
                }
                while ( v37 < (*v35 - *v39) >> 2 );
                v5 = *v48;
              }
            }
          }
          if ( v5 )
          {
            for ( jj = 0; jj < v5; ++jj )
            {
              v42 = (char *)v32 + 676 * jj;
              v44 = (rglMesh::rglRender_rec_copy_data **)*((_DWORD *)v42 + 527);
              v43 = (rglMesh::rglRender_rec_copy_data ***)(v42 + 2108);
              v45 = *(v43 - 1);
              if ( v45 != v44 )
              {
                do
                {
                  rglMesh::rglRender_rec_copy_data::prepare_from_mesh(*v45, *((rglMesh **)*v45 + 525));
                  v46 = *v45++;
                  *((_DWORD *)v46 + 524) = v46;
                }
                while ( v45 != *v43 );
                v5 = *v48;
              }
            }
          }
        }
        return 1;
      }
    }
  }
  return 1;
}
