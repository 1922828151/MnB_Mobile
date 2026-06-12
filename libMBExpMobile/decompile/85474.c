/*
 * func-name: _ZN5Agent8set_ammoERKiS1_
 * func-address: 0x85474
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x513d0, 0x858c4
 */

const int *__fastcall Agent::set_ammo(Agent *this, int *a2, const int *a3)
{
  int v4; // r6
  int v5; // r7
  int v6; // r9
  int v7; // r0
  int v8; // r1
  int v9; // r4
  float v10; // r0
  float v11; // s0
  int v12; // r0
  int v13; // r0
  int v14; // r1
  int v15; // r4
  float v16; // r0
  float v17; // s0
  int v18; // r0
  int v19; // r0
  int v20; // r1
  int v21; // r4
  float v22; // r0
  float v23; // s0
  int v24; // r0
  int v25; // r4
  int v26; // r11
  int v27; // r8
  int v28; // r0
  int v29; // r1
  int v30; // r6
  float v31; // r0
  float v32; // s0
  int v33; // r0
  const int *result; // r0
  int v35; // r10
  int v36; // r0
  int v37; // r8
  int v38; // r9
  int v39; // r6
  float v40; // r0
  float v41; // s0
  int v42; // r0
  int v43; // r0
  int v44; // r6
  float v45; // r0
  float v46; // s0
  int v47; // r0
  int v48; // r1
  int v51; // [sp+8h] [bp-38h]
  int v52; // [sp+Ch] [bp-34h]

  v4 = 0;
  v5 = *a2;
  v6 = item_kinds;
  if ( *((_DWORD *)this + 281) == *a2 )
  {
    v7 = 0;
    if ( v5 >= 0 )
    {
      v8 = item_kinds + 3120 * v5;
      v9 = *(_DWORD *)(v8 + 3084);
      if ( v9 )
      {
        if ( (*((_DWORD *)this + 282) & 0xFF000000) == 0x2A000000 )
        {
          v10 = floorf((float)v9 * 0.13);
          v11 = (float)((float)v9 * 0.13) - v10;
          v12 = (int)v10;
          if ( v11 > 0.5 )
            ++v12;
          if ( v12 < 1 )
            v12 = 1;
          v7 = v12 + v9;
        }
        else
        {
          v7 = *(_DWORD *)(v8 + 3084);
        }
      }
    }
    v4 = v7 - *((unsigned __int8 *)this + 1128);
  }
  if ( *((_DWORD *)this + 283) == v5 )
  {
    v13 = 0;
    if ( v5 >= 0 )
    {
      v14 = v6 + 3120 * v5;
      v15 = *(_DWORD *)(v14 + 3084);
      if ( v15 )
      {
        if ( (*((_DWORD *)this + 284) & 0xFF000000) == 0x2A000000 )
        {
          v16 = floorf((float)v15 * 0.13);
          v17 = (float)((float)v15 * 0.13) - v16;
          v18 = (int)v16;
          if ( v17 > 0.5 )
            ++v18;
          if ( v18 < 1 )
            v18 = 1;
          v13 = v18 + v15;
        }
        else
        {
          v13 = *(_DWORD *)(v14 + 3084);
        }
      }
    }
    v4 = v13 + v4 - *((unsigned __int8 *)this + 1136);
  }
  if ( *((_DWORD *)this + 285) == v5 )
  {
    v19 = 0;
    if ( v5 >= 0 )
    {
      v20 = v6 + 3120 * v5;
      v21 = *(_DWORD *)(v20 + 3084);
      if ( v21 )
      {
        if ( (*((_DWORD *)this + 286) & 0xFF000000) == 0x2A000000 )
        {
          v22 = floorf((float)v21 * 0.13);
          v23 = (float)((float)v21 * 0.13) - v22;
          v24 = (int)v22;
          if ( v23 > 0.5 )
            ++v24;
          if ( v24 < 1 )
            v24 = 1;
          v19 = v24 + v21;
        }
        else
        {
          v19 = *(_DWORD *)(v20 + 3084);
        }
      }
    }
    v4 = v19 + v4 - *((unsigned __int8 *)this + 1144);
  }
  v25 = 141;
  v26 = 1124;
  if ( *((_DWORD *)this + 287) == v5 )
  {
    v27 = v4;
    v28 = 0;
    if ( v5 >= 0 )
    {
      v29 = v6 + 3120 * v5;
      v30 = *(_DWORD *)(v29 + 3084);
      if ( v30 )
      {
        if ( (*((_DWORD *)this + 288) & 0xFF000000) == 0x2A000000 )
        {
          v31 = floorf((float)v30 * 0.13);
          v32 = (float)((float)v30 * 0.13) - v31;
          v33 = (int)v31;
          if ( v32 > 0.5 )
            ++v33;
          if ( v33 < 1 )
            v33 = 1;
          v28 = v33 + v30;
        }
        else
        {
          v28 = *(_DWORD *)(v29 + 3084);
        }
      }
    }
    v4 = v28 + v27 - *((unsigned __int8 *)this + 1152);
  }
  do
  {
    result = a3;
    v35 = *a3;
    if ( v4 == *a3 )
      break;
    v36 = *(_DWORD *)((char *)this + v26);
    if ( v36 == *a2 )
    {
      v37 = 0;
      v38 = 0;
      v52 = v4;
      if ( v36 >= 0 )
      {
        v38 = 0;
        v39 = *(_DWORD *)(item_kinds + 3120 * v36 + 3084);
        if ( v39 )
        {
          if ( (*((_DWORD *)this + 2 * v25) & 0xFF000000) == 0x2A000000 )
          {
            v40 = floorf((float)v39 * 0.13);
            v41 = (float)((float)v39 * 0.13) - v40;
            v42 = (int)v40;
            if ( v41 > 0.5 )
              ++v42;
            if ( v42 < 1 )
              v42 = 1;
            v38 = v42 + v39;
          }
          else
          {
            v38 = *(_DWORD *)(item_kinds + 3120 * v36 + 3084);
          }
        }
      }
      v51 = *((_DWORD *)this + 2 * v25);
      Item::refill((Agent *)((char *)this + v26), v35 - v52);
      v43 = *(_DWORD *)((char *)this + v26);
      if ( v43 >= 0 )
      {
        v44 = *(_DWORD *)(item_kinds + 3120 * v43 + 3084);
        if ( v44 )
        {
          if ( (*((_DWORD *)this + 2 * v25) & 0xFF000000) == 0x2A000000 )
          {
            v45 = floorf((float)v44 * 0.13);
            v46 = (float)((float)v44 * 0.13) - v45;
            v47 = (int)v45;
            if ( v46 > 0.5 )
              ++v47;
            if ( v47 < 1 )
              v47 = 1;
            v37 = v47 + v44;
          }
          else
          {
            v37 = *(_DWORD *)(item_kinds + 3120 * v43 + 3084);
          }
        }
      }
      v4 = v52 - v38 + (unsigned __int8)v51 + v37 - *((unsigned __int8 *)this + 8 * v25);
    }
    result = (const int *)(v25 + 1);
    v26 += 8;
    v48 = v25 - 140;
    ++v25;
  }
  while ( v48 < 4 );
  return result;
}
