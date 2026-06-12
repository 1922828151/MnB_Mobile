/*
 * func-name: sub_36F20
 * func-address: 0x36f20
 * export-type: decompile
 * callers: none
 * callees: 0x34880, 0x3534c, 0x3bb74, 0xa87e0, 0xa8de8, 0xaa8dc, 0xadb74, 0xadb98
 */

int __fastcall sub_36F20(_DWORD *a1, int *a2, int a3)
{
  int v6; // r5
  int v7; // r6
  int v8; // r9
  int v9; // r3
  int v11; // r3
  int v12; // r11
  int *v13; // r6
  int v14; // r8
  int v15; // r3
  int v16; // t1
  _DWORD *v17; // r5
  int v18; // r3
  int v19; // r1
  int v20; // r3
  int v21; // r3
  _DWORD *v22; // r3
  int v23; // r0
  int v24; // r1
  unsigned int v25; // r2
  int v26; // r3
  int v27; // r2
  _DWORD *v28; // r3
  int v29; // r1
  int v30; // r0
  int v31; // r2
  int v32; // r2
  int v33; // r0
  int v34; // r7
  int v35; // r2
  int v36; // r8
  int v37; // r0
  int v38; // r12
  int v39; // r0
  int v40; // [sp+8h] [bp-160h]
  int *v41; // [sp+14h] [bp-154h]
  char v42[256]; // [sp+18h] [bp-150h] BYREF
  int v43; // [sp+118h] [bp-50h]
  int v44; // [sp+11Ch] [bp-4Ch]
  int v45; // [sp+128h] [bp-40h]

  v6 = *(_DWORD *)(a1[62] + 23552);
  sub_ADB98(v6);
  if ( !a1[35] )
  {
    v7 = 75;
    goto LABEL_11;
  }
  v8 = (int)a2;
  if ( a2 )
    v8 = 1;
  if ( a3 )
    v9 = 0;
  else
    v9 = v8 & 1;
  if ( v9 )
    goto LABEL_13;
  if ( (a1[7] & 0x40) == 0 && !(*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
  {
    v7 = 49;
    goto LABEL_11;
  }
  v7 = sub_3BB74(a1[62], a1);
  if ( !v7 )
  {
    if ( !v8 )
      goto LABEL_38;
    if ( !(*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
    {
      a1[6] = 0;
      a1[17] = 0;
    }
    if ( a3 <= 0 )
    {
LABEL_38:
      v19 = a1[39];
      if ( v19 )
      {
        sub_A87E0(_data_start[1], v19, "../src/fmod_soundi.cpp", 2074);
        a1[39] = 0;
      }
      a1[40] = a3;
      if ( a3 )
      {
        v33 = sub_A8DE8(_data_start[1], 8 * a3, "../src/fmod_soundi.cpp", 2082, 0);
        a1[39] = v33;
        if ( !v33 )
        {
          v7 = 43;
          goto LABEL_11;
        }
        v20 = a1[16];
        if ( !v20 || (*(_DWORD *)(v20 + 220) & 0x10) == 0 )
          a1[10] = 0;
        if ( (int)a1[40] > 0 )
        {
          v34 = 0;
          v35 = a1[39];
          v36 = 0;
          do
          {
            v37 = a1[33];
            if ( !v8 )
              *(_DWORD *)(v35 + v34) = v36;
            v38 = v35 + v34;
            if ( v8 )
              *(_DWORD *)(v35 + v34) = a2[v36];
            v39 = *(_DWORD *)(v37 + 4 * *(_DWORD *)(v35 + v34));
            if ( v39 )
            {
              if ( a1[34] )
              {
                (*(void (__fastcall **)(int))(v20 + 116))(v20 + 28);
                v35 = a1[39];
                v20 = a1[16];
                *(_DWORD *)(v35 + v34 + 4) = v45;
              }
              else
              {
                *(_DWORD *)(v38 + 4) = *(_DWORD *)(v39 + 40);
              }
              if ( !v20 || (*(_DWORD *)(v20 + 220) & 0x10) == 0 )
                a1[10] += *(_DWORD *)(v35 + v34 + 4);
            }
            else
            {
              *(_DWORD *)(v38 + 4) = 0;
            }
            ++v36;
            v34 += 8;
          }
          while ( a1[40] > v36 );
        }
      }
      else
      {
        v20 = a1[16];
      }
      if ( !v20 || (*(_DWORD *)(v20 + 220) & 0x10) == 0 )
      {
        v21 = a1[10];
        a1[12] = 0;
        a1[13] = v21;
      }
      if ( (*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
      {
        v22 = (_DWORD *)a1[39];
        if ( v22 )
        {
          v23 = *(_DWORD *)(a1[33] + 4 * *v22);
          if ( v23 )
          {
            v24 = a1[7] & 0x10000;
            v25 = a1[15] & 0xFFFFFF7F;
            a1[15] = v25;
            if ( v24 )
            {
              v26 = a1[68];
              *(_DWORD *)(v23 + 276) = 5;
              a1[69] = 5;
              v27 = *(_DWORD *)(v26 + 2056);
              *(_DWORD *)(v26 + 2068) = a1;
              sub_ADB98(*(_DWORD *)(v27 + 324));
              v28 = (_DWORD *)a1[68];
              v29 = v28[514];
              v28[515] = v29 + 312;
              v30 = *(_DWORD *)(v29 + 324);
              v28[516] = *(_DWORD *)(v29 + 316);
              *(_DWORD *)(v29 + 316) = v28 + 515;
              *(_DWORD *)v28[516] = v28 + 515;
              sub_ADB74(v30);
              sub_AA8DC(*(_DWORD *)(a1[68] + 2056) + 12, 0);
            }
            else
            {
              a1[15] = v25;
              if ( !sub_34880(a1, 0, 2u) )
                sub_3534C(a1);
            }
          }
        }
      }
      goto LABEL_11;
    }
    v11 = *a2;
    if ( *a2 >= 0 && a1[35] > v11 )
    {
      v12 = 0;
      v13 = a2 + 1;
      v14 = v6;
      v41 = a2;
      while ( 1 )
      {
        v17 = *(_DWORD **)(a1[33] + 4 * v11);
        if ( v17 )
        {
          v40 = (*(int (__fastcall **)(_DWORD *))(*v17 + 8))(v17);
          if ( v40 != (*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) || (v15 = v17[7], ((v15 ^ a1[7]) & 0x200) != 0) )
          {
            v6 = v14;
            v7 = 74;
            goto LABEL_11;
          }
          if ( a1[34] )
          {
            (*(void (__fastcall **)(int, int, char *))(a1[16] + 116))(a1[16] + 28, *a2, v42);
            v18 = a1[6];
            if ( v18 || a1[17] )
            {
              if ( v18 != v43 || a1[17] != v44 )
                goto LABEL_56;
              v15 = v17[7];
            }
            else
            {
              v15 = v17[7];
              a1[6] = v43;
              a1[17] = v44;
            }
          }
          else
          {
            v31 = a1[6];
            if ( v31 || a1[17] )
            {
              if ( v31 != v17[6] || a1[17] != v17[17] )
              {
LABEL_56:
                v6 = v14;
                v7 = 25;
                goto LABEL_11;
              }
            }
            else
            {
              v32 = v17[17];
              a1[6] = v17[6];
              a1[17] = v32;
            }
          }
          if ( (v15 & 0x40) == 0 && !(*(int (__fastcall **)(_DWORD *))(*v17 + 8))(v17) )
          {
            v6 = v14;
            v7 = 49;
            goto LABEL_11;
          }
        }
        if ( ++v12 == a3 )
        {
          v7 = 0;
          v6 = v14;
          a2 = v41;
          goto LABEL_38;
        }
        a2 = v13;
        v16 = *v13++;
        v11 = v16;
        if ( v16 < 0 || v11 >= a1[35] )
        {
          v6 = v14;
          break;
        }
      }
    }
LABEL_13:
    v7 = 37;
  }
LABEL_11:
  sub_ADB74(v6);
  return v7;
}
