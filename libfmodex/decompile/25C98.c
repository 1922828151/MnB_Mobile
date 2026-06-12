/*
 * func-name: sub_25C98
 * func-address: 0x25c98
 * export-type: decompile
 * callers: 0x269cc, 0x9d6b0
 * callees: 0x12938, 0x21724, 0x21abc, 0x21f44, 0x23a40, 0x252f0, 0x253c8, 0x25bc4
 */

int __fastcall sub_25C98(int a1, int a2)
{
  _DWORD *v2; // r3
  int result; // r0
  int v6; // r6
  int v7; // r3
  int v8; // r8
  int v9; // r7
  _DWORD *v10; // t1
  int v11; // r3
  int v12; // r10
  int v13; // r11
  int v14; // r3
  int v15; // r9
  int v16; // r8
  unsigned int v17; // r7
  bool v18; // zf
  float v19; // s15
  float v20; // r1
  float v21; // r2
  int v22; // r12
  int v23; // r2
  int v24; // r3
  signed int v25; // r7
  unsigned int v26; // r1
  int v27; // r3
  int v28; // r12
  _DWORD v29[16]; // [sp+24h] [bp-7Ch] BYREF
  float v30[3]; // [sp+64h] [bp-3Ch] BYREF

  v2 = *(_DWORD **)(a1 + 72);
  if ( !v2 )
    return 36;
  v6 = v2[9];
  if ( *(int *)(a1 + 68) > 0 )
  {
    v8 = a1 + 72;
    v9 = 0;
    while ( 1 )
    {
      ++v9;
      result = (*(int (__fastcall **)(_DWORD *, int))(*v2 + 164))(v2, a2);
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 68) <= v9 )
      {
        v7 = *(_DWORD *)(*(_DWORD *)(a1 + 72) + 36);
        goto LABEL_11;
      }
      v10 = *(_DWORD **)(v8 + 4);
      v8 += 4;
      v2 = v10;
    }
  }
  else
  {
    v7 = v2[9];
LABEL_11:
    if ( (v7 & 0x40) != 0 )
    {
      if ( (v6 & 8) != 0 || (a2 & 8) == 0 )
      {
        if ( (v6 & 0x10) == 0 && (a2 & 0x10) != 0 )
        {
          v19 = *(float *)(a1 + 360) + 1.0;
          v20 = *(float *)(a1 + 364);
          v21 = *(float *)(a1 + 368);
          v30[0] = *(float *)(a1 + 360);
          v30[1] = v20;
          v30[2] = v21;
          *(float *)(a1 + 360) = v19;
          result = sub_21F44(a1, v30, (float *)(a1 + 372));
          if ( result )
            return result;
        }
      }
      else
      {
        result = sub_25BC4(a1, *(float *)(a1 + 236), 0);
        if ( result )
          return result;
        v11 = *(_DWORD *)(*(_DWORD *)(a1 + 72) + 28);
        if ( v11 && (v12 = *(_DWORD *)(v11 + 88), v13 = *(_DWORD *)(v11 + 68), (v12 & 0xFFFFF) != 0) )
        {
          v14 = *(_DWORD *)(a1 + 64);
          if ( *(int *)(v14 + 1384) > 0 )
          {
            v15 = 0;
            v16 = 1;
            v17 = 0;
            while ( 1 )
            {
              v18 = (v16 & v12) == 0;
              v16 *= 2;
              if ( !v18 )
              {
                memset(v29, 0, sizeof(v29));
                v29[v15++] = 1065353216;
                sub_23A40((_DWORD *)a1, v17, (int)v29, v13, 1);
                if ( v13 <= v15 )
                  goto LABEL_15;
                v14 = *(_DWORD *)(a1 + 64);
              }
              if ( *(_DWORD *)(v14 + 1384) <= (signed int)++v17 )
                goto LABEL_15;
            }
          }
        }
        else
        {
          v22 = *(_DWORD *)(a1 + 144);
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              sub_21ABC(
                a1,
                *(float *)(a1 + 248),
                *(float *)(a1 + 252),
                *(float *)(a1 + 256),
                *(float *)(a1 + 260),
                *(float *)(a1 + 264),
                *(float *)(a1 + 268),
                *(float *)(a1 + 272),
                *(float *)(a1 + 276),
                1);
            }
            else if ( v22 == 2 )
            {
              v23 = *(_DWORD *)(a1 + 344);
              if ( v23 )
              {
                v24 = *(_DWORD *)(a1 + 64);
                if ( *(int *)(v24 + 1384) > 0 )
                {
                  v25 = 0;
                  while ( 1 )
                  {
                    v26 = v25;
                    v27 = *(_DWORD *)(v24 + 1380);
                    v28 = v27 * v25++;
                    sub_23A40((_DWORD *)a1, v26, v23 + 4 * v28, v27, 1);
                    v24 = *(_DWORD *)(a1 + 64);
                    if ( *(_DWORD *)(v24 + 1384) <= v25 )
                      break;
                    v23 = *(_DWORD *)(a1 + 344);
                  }
                }
              }
            }
          }
          else
          {
            sub_21724((int *)a1, *(float *)(a1 + 244), 1);
          }
        }
      }
      goto LABEL_15;
    }
    if ( (a2 & 0x10) == 0
      || (a2 & 0x4700000) == 0 && !*(_DWORD *)(*(_DWORD *)(a1 + 64) + 21684)
      || (result = sub_21F44(a1, (float *)(a1 + 360), (float *)(a1 + 372))) == 0
      && (*(_DWORD *)(a1 + 140) |= 0x10u, (result = sub_253C8(a1, 0, 0)) == 0)
      && (result = sub_25BC4(a1, *(float *)(a1 + 236), 0)) == 0 )
    {
LABEL_15:
      result = (a2 ^ v6) & 0x40000000;
      if ( result )
      {
        result = a2 & 0x40000000;
        if ( (a2 & 0x40000000) != 0 )
        {
          sub_252F0((_DWORD *)a1, *(float *)(a1 + 440), *(float *)(a1 + 444), 1);
          return 0;
        }
        else
        {
          *(_DWORD *)(a1 + 140) |= 0x10u;
        }
      }
    }
  }
  return result;
}
