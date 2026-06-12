/*
 * func-name: _ZN17Terrain_generator17apply_paint_layerEP12Ground_painti
 * func-address: 0x11af88
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: none
 */

_DWORD *__fastcall Terrain_generator::apply_paint_layer(_DWORD *result, _DWORD *a2, int a3)
{
  _DWORD *v3; // r1
  int v4; // r3
  int *v5; // r12
  int v6; // r12
  _DWORD *v7; // r1
  int v8; // t1
  int v9; // r5
  float *v10; // r3
  int v11; // r4
  int v12; // r8
  int v13; // r6
  float *v14; // r7
  int v15; // r2
  float *v16; // r5
  float v17; // s0
  bool v18; // cc
  int v19; // lr
  _DWORD *v20; // r1
  int v21; // r4
  int v22; // t1
  int v23; // r6
  _DWORD *v24; // r5
  int v25; // r7
  int v26; // r8
  int v27; // r4
  _DWORD *v28; // r2
  int v29; // r3
  int v30; // r6
  int v31; // r6
  int v32; // r10
  int v33; // r7
  int v34; // r9
  int v35; // r5
  _DWORD *v36; // r3
  int v37; // r4
  _DWORD *v38; // r6
  int v39; // r7
  float *v40; // r4
  int v41; // r6
  int v42; // r5
  float *v43; // r1
  int v44; // r6
  _DWORD *v45; // r5
  int v46; // r7
  _DWORD *v47; // r1
  int v48; // r4
  int v49; // r5
  int v50; // r3
  int v51; // r6
  int v52; // r7
  _DWORD *v53; // r1
  int v54; // r1
  bool v55; // nf
  _DWORD *v56; // r1

  if ( a2 && *a2 > a3 )
  {
    v3 = &a2[38 * a3];
    v5 = v3 + 39;
    v4 = v3[39];
    if ( v4 == -7793 )
    {
      v6 = result[639];
      v8 = v3[40];
      v7 = v3 + 40;
      if ( v8 )
      {
        if ( v6 >= 0 )
        {
          v9 = result[638];
          v10 = (float *)(result + 676);
          v11 = 0;
          v12 = 0;
          do
          {
            v13 = -1;
            v14 = v10;
            v15 = v11;
            if ( v9 >= 0 )
            {
              do
              {
                ++v13;
                v16 = (float *)(*v7 + v15);
                v15 += 1680;
                v17 = *v16;
                *v14 = *v16;
                *(v14 - 32) = v17 + *(v14 - 1);
                v14 += 9287;
                v9 = result[638];
              }
              while ( v13 < v9 );
              v6 = result[639];
            }
            v10 += 37;
            v11 += 4;
            v18 = v12++ < v6;
          }
          while ( v18 );
        }
      }
      else if ( v6 >= 0 )
      {
        v39 = result[638];
        v40 = (float *)(result + 676);
        v41 = 0;
        do
        {
          v42 = -1;
          v43 = v40;
          if ( v39 >= 0 )
          {
            do
            {
              *v43 = 0.0;
              ++v42;
              *(v43 - 32) = *(v43 - 1) + 0.0;
              v43 += 9287;
              v39 = result[638];
            }
            while ( v42 < v39 );
            v6 = result[639];
          }
          v40 += 37;
          v18 = v41++ < v6;
        }
        while ( v18 );
      }
    }
    else
    {
      v19 = result[639];
      v22 = v3[40];
      v20 = v3 + 40;
      v21 = v22;
      if ( v4 == -12565 )
      {
        if ( v21 )
        {
          if ( v19 >= 0 )
          {
            v23 = result[638];
            v24 = result + 677;
            v25 = 0;
            v26 = 0;
            do
            {
              v27 = -1;
              v28 = v24;
              v29 = v25;
              if ( v23 >= 0 )
              {
                do
                {
                  ++v27;
                  v30 = *(_DWORD *)(*v20 + v29);
                  v29 += 1680;
                  *v28 = v30;
                  v28 += 9287;
                  v23 = result[638];
                }
                while ( v27 < v23 );
                v19 = result[639];
              }
              v24 += 37;
              v25 += 4;
              v18 = v26++ < v19;
            }
            while ( v18 );
          }
        }
        else if ( v19 >= 0 )
        {
          v44 = result[638];
          v45 = result + 677;
          v46 = 0;
          do
          {
            v47 = v45;
            v48 = -1;
            if ( v44 >= 0 )
            {
              do
              {
                *v47 = -1;
                v47 += 9287;
                ++v48;
                v44 = result[638];
              }
              while ( v48 < v44 );
              v19 = result[639];
            }
            v45 += 37;
            v18 = v46++ < v19;
          }
          while ( v18 );
        }
      }
      else
      {
        if ( v21 )
        {
          if ( v19 >= 0 )
          {
            v31 = result[638];
            v32 = (int)&result[a3 + 664];
            v33 = 0;
            v34 = 0;
            do
            {
              v35 = -1;
              v36 = (_DWORD *)v32;
              v37 = v33;
              if ( v31 >= 0 )
              {
                do
                {
                  ++v35;
                  v38 = (_DWORD *)(*v20 + v37);
                  v37 += 1680;
                  *v36 = *v38;
                  v36 += 9287;
                  v31 = result[638];
                }
                while ( v35 < v31 );
                v19 = result[639];
              }
              v32 += 148;
              v33 += 4;
              v18 = v34++ < v19;
            }
            while ( v18 );
          }
        }
        else if ( v19 >= 0 )
        {
          v49 = result[638];
          v50 = (int)&result[a3 + 664];
          v51 = 0;
          do
          {
            v52 = -1;
            v53 = (_DWORD *)v50;
            if ( v49 >= 0 )
            {
              do
              {
                *v53 = 0;
                v53 += 9287;
                ++v52;
                v49 = result[638];
              }
              while ( v52 < v49 );
              v19 = result[639];
            }
            v50 += 148;
            v18 = v51++ < v19;
          }
          while ( v18 );
        }
        result += 42 * a3 + 168;
        v54 = *v5;
        v55 = *v5 < 0;
        result[42] = *v5;
        if ( !v55 )
        {
          v56 = (_DWORD *)((char *)&ground_specs + 176 * v54);
          result[45] = v56[36];
          result[47] = v56[42];
          result[43] = v56[43];
          result[44] = -1;
        }
      }
    }
  }
  return result;
}
