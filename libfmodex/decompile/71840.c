/*
 * func-name: sub_71840
 * func-address: 0x71840
 * export-type: decompile
 * callers: 0x71cd4
 * callees: 0x13010, 0x7295c, 0x72da4, 0xa49c0, 0xa52b0
 */

int __fastcall sub_71840(int a1, _BYTE *a2, unsigned int a3, int *a4)
{
  int v7; // r3
  bool v8; // zf
  int v9; // r12
  int v10; // r1
  unsigned int v11; // r2
  bool v12; // cf
  int v13; // r2
  _BOOL4 v14; // r6
  bool v15; // zf
  int v17; // r3
  int v18; // r0
  int v19; // r6
  int v20; // r0
  int v21; // r9
  int v22; // r5
  int v23; // r9
  int v24; // r7
  int v25; // r10
  int v26; // r0
  _WORD *v27; // r3
  __int16 *v28; // r2
  __int16 v29; // t1
  int v30; // r3
  int v31; // r5
  int v32; // r12
  int v33; // r7
  int *v34; // r9
  int v35; // r10
  int v36; // r0
  __int16 *v37; // r2
  _WORD *v38; // r3
  __int16 v39; // t1
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r3
  _BYTE *v44; // r2
  unsigned int v45; // r7
  unsigned int v46; // r1
  _BYTE *v47; // r3
  char v48; // r4
  char v49; // r0
  char v50; // r12
  int v51; // r12
  int v52; // r3
  int v53; // [sp+8h] [bp-203Ch] BYREF
  int *v54; // [sp+Ch] [bp-2038h]
  int *v55; // [sp+10h] [bp-2034h]
  int v56; // [sp+14h] [bp-2030h]
  _WORD v57[20]; // [sp+1Ch] [bp-2028h] BYREF
  unsigned int v58[10]; // [sp+201Ch] [bp-28h] BYREF

  v55 = a4;
  v7 = **(unsigned __int8 **)(a1 + 372) | (*(unsigned __int8 *)(*(_DWORD *)(a1 + 372) + 1) << 8);
  v8 = v7 == 1;
  if ( v7 != 1 )
    v8 = v7 == 3;
  v9 = v8;
  if ( v8 || v7 == 65534 )
  {
    sub_A49C0(*(_DWORD *)(a1 + 272), v58);
    v10 = *(_DWORD *)(a1 + 32);
    v11 = *(_DWORD *)(v10 + 268) + *(_DWORD *)(a1 + 204);
    if ( v11 <= v58[0] )
      return 22;
    v12 = v11 >= a3 + v58[0];
    if ( v11 < a3 + v58[0] )
      a3 = v11 - v58[0];
    v13 = *(_DWORD *)(v10 + 256);
    v14 = !v12;
    if ( v13 == 1 )
    {
      v42 = sub_A52B0(*(_DWORD *)(a1 + 272), a2, 1, a3, v55);
      v43 = *v55;
      v44 = a2;
      v45 = (unsigned int)*v55 >> 2;
      v56 = v42;
      if ( v45 )
      {
        v46 = v45;
        v47 = a2;
        do
        {
          --v46;
          v48 = v47[2];
          v49 = v47[3];
          v50 = v47[1] ^ 0x80;
          *v47 ^= 0x80u;
          v47[1] = v50;
          v47[2] = v48 ^ 0x80;
          v47[3] = v49 ^ 0x80;
          v47 += 4;
        }
        while ( v46 );
        v44 = &a2[4 * v45];
        v43 = *v55;
      }
      v51 = v43 & 3;
      if ( (v43 & 3) != 0 )
      {
        v52 = 0;
        do
          v44[v52++] ^= 0x80u;
        while ( v51 != v52 );
      }
    }
    else if ( v13 == 2 )
    {
      v41 = sub_A52B0(*(_DWORD *)(a1 + 272), a2, 2, a3 >> 1, v55);
      *v55 *= 2;
      v56 = v41;
    }
    else if ( (unsigned int)(v13 - 4) <= 1 )
    {
      v40 = sub_A52B0(*(_DWORD *)(a1 + 272), a2, 4, a3 >> 2, v55);
      *v55 *= 4;
      v56 = v40;
    }
    else
    {
      v56 = sub_A52B0(*(_DWORD *)(a1 + 272), a2, 1, a3, v55);
    }
    if ( v14 )
      return 22;
  }
  else
  {
    v15 = v7 == 17;
    if ( v7 != 17 )
      v15 = v7 == 105;
    if ( !v15 )
      return 66;
    v17 = *(_DWORD *)(a1 + 232);
    v18 = *(_DWORD *)(a1 + 272);
    v19 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 276);
    v54 = &v53;
    v20 = sub_A52B0(v18, &v53, 1, v17, v9);
    v56 = v20;
    if ( !v20 )
    {
      v21 = *(_DWORD *)(a1 + 32);
      if ( *(_DWORD *)(v21 + 256) == 7 )
      {
        v31 = *(_DWORD *)(v21 + 260);
        if ( v31 != 1 )
        {
          if ( v31 != 2 )
          {
            if ( v31 <= 0 )
              goto LABEL_38;
            v33 = v56;
            v34 = v54;
            v35 = v56;
            v53 = v19 / v31;
            do
            {
              v36 = *(_DWORD *)(a1 + 232) / v31;
              if ( v36 > 0 )
              {
                v37 = (__int16 *)((char *)v34 + v33);
                v38 = v57;
                do
                {
                  v39 = *v37;
                  v37 += v31;
                  *v38++ = v39;
                }
                while ( v38 != &v57[v36] );
              }
              ++v35;
              sub_72DA4(v57, &a2[v33], 1, v53, *(_DWORD *)(a1 + 328), v31);
              v30 = *(_DWORD *)(a1 + 32);
              v33 += 2;
              v31 = *(_DWORD *)(v30 + 260);
            }
            while ( v31 > v35 );
            goto LABEL_37;
          }
LABEL_61:
          sub_7295C(v54, a2, 1, v19, *(_DWORD *)(a1 + 328));
          v21 = *(_DWORD *)(a1 + 32);
          goto LABEL_38;
        }
        v32 = *(_DWORD *)(a1 + 328);
      }
      else
      {
        v22 = *(_DWORD *)(v21 + 260);
        if ( v22 != 1 )
        {
          if ( v22 != 2 )
          {
            if ( v22 <= 0 )
            {
LABEL_38:
              *v55 = 2 * *(_DWORD *)(v21 + 260) * *(_DWORD *)(a1 + 328);
              return v56;
            }
            v23 = v19 / v22;
            v24 = v56;
            v25 = v56;
            do
            {
              v26 = *(_DWORD *)(a1 + 232) / v22;
              if ( v26 > 0 )
              {
                v27 = v57;
                v28 = (__int16 *)((char *)v54 + v24);
                do
                {
                  v29 = *v28;
                  v28 += v22;
                  *v27++ = v29;
                }
                while ( v27 != &v57[v26] );
              }
              sub_72DA4(v57, &a2[v24], 1, v23, *(_DWORD *)(a1 + 328), v22);
              v30 = *(_DWORD *)(a1 + 32);
              ++v25;
              v24 += 2;
              v22 = *(_DWORD *)(v30 + 260);
            }
            while ( v22 > v25 );
LABEL_37:
            v21 = v30;
            goto LABEL_38;
          }
          goto LABEL_61;
        }
        v32 = *(_DWORD *)(a1 + 328);
      }
      sub_72DA4(v54, a2, 1, v19, v32, 1);
      v21 = *(_DWORD *)(a1 + 32);
      goto LABEL_38;
    }
  }
  return v56;
}
