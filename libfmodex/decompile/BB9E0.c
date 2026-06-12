/*
 * func-name: sub_BB9E0
 * func-address: 0xbb9e0
 * export-type: decompile
 * callers: 0xbd7c4
 * callees: 0x6b1d0, 0xb97dc, 0xc03c8, 0xc0524, 0xc07c8
 */

int __fastcall sub_BB9E0(int a1, int *a2, int *a3)
{
  int v3; // r4
  int v7; // r4
  int v9; // r0
  int v10; // r10
  int v11; // r0
  int v12; // r0
  int v13; // r4
  int v14; // r0
  int v15; // r7
  int v16; // r0
  int v17; // r0
  unsigned int v18; // r0
  int v19; // r0
  int v20; // r1
  int *v21; // r3
  unsigned int v22; // r0
  int v23; // r0
  int v24; // r3
  int v25; // r4
  int v26; // r0
  int i; // r7
  int v28; // r10
  int v29; // r4
  int v30; // r7
  int v31; // r0

  v3 = 0;
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  a3[3] = 0;
  a3[4] = 0;
  a3[5] = 0;
  a3[6] = 0;
  a3[7] = 0;
  a3[8] = 0;
  a3[9] = 0;
  a3[9] = 1;
  if ( sub_B97DC(a2, 0x18u) == 5653314 )
  {
    *a3 = sub_B97DC(a2, 0x10u);
    v9 = sub_B97DC(a2, 0x18u);
    a3[1] = v9;
    if ( v9 != -1 )
    {
      v10 = sub_C03C8(*a3);
      if ( sub_C03C8(a3[1]) + v10 <= 24 )
      {
        v11 = sub_B97DC(a2, 1u);
        if ( v11 )
        {
          if ( v11 != 1 )
            return -1;
          v15 = sub_B97DC(a2, 5u);
          v16 = sub_6B1D0(a1, 4 * a3[1]);
          a3[2] = v16;
          if ( !v16 )
            goto LABEL_45;
          v17 = a3[1];
          if ( v17 > 0 )
          {
            do
            {
              ++v15;
              v18 = sub_C03C8(v17 - v3);
              v19 = sub_B97DC(a2, v18);
              if ( v19 == -1 )
                goto LABEL_2;
              if ( v19 > 0 )
              {
                if ( v3 >= a3[1] )
                  break;
                v20 = v19 + v3;
                v21 = (int *)(a3[2] + 4 * v3);
                while ( 1 )
                {
                  ++v3;
                  *v21++ = v15;
                  if ( v3 == v20 )
                    break;
                  if ( a3[1] <= v3 )
                    goto LABEL_27;
                }
              }
              v17 = a3[1];
            }
            while ( v17 > v3 );
          }
        }
        else
        {
          v12 = sub_6B1D0(a1, 4 * a3[1]);
          a3[2] = v12;
          if ( !v12 )
            goto LABEL_45;
          if ( sub_B97DC(a2, 1u) )
          {
            if ( a3[1] > 0 )
            {
              v29 = 0;
              v30 = 0;
              do
              {
                v31 = sub_B97DC(a2, 1u);
                if ( v31 )
                {
                  v31 = sub_B97DC(a2, 5u) + 1;
                  if ( !v31 )
                    goto LABEL_2;
                }
                ++v30;
                *(_DWORD *)(a3[2] + v29) = v31;
                v29 += 4;
              }
              while ( a3[1] > v30 );
            }
          }
          else if ( a3[1] > 0 )
          {
            v13 = 0;
            do
            {
              v14 = sub_B97DC(a2, 5u);
              if ( v14 == -1 )
                goto LABEL_2;
              *(_DWORD *)(a3[2] + 4 * v13++) = v14 + 1;
            }
            while ( a3[1] > v13 );
          }
        }
LABEL_27:
        v22 = sub_B97DC(a2, 4u);
        a3[3] = v22;
        if ( !v22 )
          return 0;
        if ( v22 <= 2 )
        {
          a3[4] = sub_B97DC(a2, 0x20u);
          a3[5] = sub_B97DC(a2, 0x20u);
          a3[6] = sub_B97DC(a2, 4u) + 1;
          v23 = sub_B97DC(a2, 1u);
          a3[7] = v23;
          if ( v23 != -1 )
          {
            v24 = a3[3];
            if ( v24 == 1 )
            {
              if ( !*a3 )
                goto LABEL_32;
              v25 = sub_C07C8(a3);
            }
            else
            {
              if ( v24 != 2 )
              {
LABEL_32:
                v25 = 0;
                goto LABEL_33;
              }
              v25 = a3[1] * *a3;
            }
LABEL_33:
            v26 = sub_6B1D0(a1, 4 * v25);
            a3[8] = v26;
            if ( v26 )
            {
              if ( v25 <= 0 )
              {
                if ( !v25 )
                  return 0;
              }
              else
              {
                for ( i = 0; i != v25; ++i )
                {
                  v28 = a3[8];
                  *(_DWORD *)(v28 + 4 * i) = sub_B97DC(a2, a3[6]);
                }
              }
              if ( *(_DWORD *)(a3[8] + 4 * (v25 - 1)) == -1 )
                goto LABEL_2;
              return 0;
            }
LABEL_45:
            v7 = -139;
            goto LABEL_3;
          }
        }
      }
    }
  }
LABEL_2:
  v7 = -1;
LABEL_3:
  sub_C0524(a1, a3);
  return v7;
}
