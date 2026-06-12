/*
 * func-name: sub_1D7F0
 * func-address: 0x1d7f0
 * export-type: decompile
 * callers: none
 * callees: 0x19274, 0x1adec, 0x1d314, 0x3ddac, 0x94670, 0x95f64, 0x965b4
 */

int __fastcall sub_1D7F0(int a1)
{
  int v2; // r4
  _DWORD *v3; // r6
  int v4; // r0
  int v5; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r6
  int v11; // r1
  int v12; // r0
  int v13; // r1
  float v14; // s15
  int v15; // r2
  int v16; // r3
  int v17; // r0
  int v18; // r0
  int v19; // r3
  int *v20; // r0
  int v21; // r3
  int v22; // r2
  int v23; // r1
  int v24; // r0
  int *v25; // r1
  int *v26; // [sp+Ch] [bp-14h] BYREF

  v2 = sub_19274(a1);
  if ( !v2 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x200) != 0 )
    {
      v2 = sub_95F64(*(_DWORD *)(a1 + 92), 0, 0);
      if ( !v2 )
      {
        v7 = *(_DWORD *)(a1 + 764);
        if ( !v7 || (v2 = sub_95F64(v7, 0, 0)) == 0 )
        {
          v8 = *(_DWORD *)(a1 + 768);
          if ( !v8 || (v2 = sub_95F64(v8, 0, 0)) == 0 )
          {
            v9 = *(_DWORD *)(a1 + 392);
            if ( !v9 || (v2 = sub_95F64(v9, 0, 0)) == 0 )
            {
              v2 = sub_3DDAC(*(_DWORD *)(a1 + 8), *(_DWORD *)(*(_DWORD *)(a1 + 28) + 24), &v26);
              if ( !v2 )
              {
                v10 = sub_1D314(a1, v26);
                if ( !v10 )
                {
                  v20 = v26;
                  v21 = *v26;
                  *(_DWORD *)(*(_DWORD *)(a1 + 92) + 276) &= ~2u;
                  (*(void (__fastcall **)(int *, _DWORD, _DWORD))(v21 + 112))(v20, 0, 0);
                  v22 = *(_DWORD *)(a1 + 764);
                  v26[69] &= ~2u;
                  if ( v22 )
                  {
                    v2 = sub_965B4(
                           *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32),
                           *(_DWORD *)(a1 + 92),
                           0,
                           0,
                           a1 + 780);
                    if ( v2 )
                      return v2;
                    v2 = sub_965B4(*(_DWORD *)(a1 + 92), *(_DWORD *)(a1 + 764), 0, 0, 0);
                    if ( v2 )
                      return v2;
                    v23 = *(_DWORD *)(a1 + 768);
                    if ( v23 )
                    {
                      v2 = sub_965B4(*(_DWORD *)(a1 + 764), v23, 0, 0, 0);
                      if ( v2 )
                        return v2;
                      v24 = *(_DWORD *)(a1 + 768);
                    }
                    else
                    {
                      v24 = *(_DWORD *)(a1 + 764);
                    }
                  }
                  else
                  {
                    v2 = sub_965B4(
                           *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32),
                           *(_DWORD *)(a1 + 92),
                           0,
                           0,
                           a1 + 780);
                    if ( v2 )
                      return v2;
                    v24 = *(_DWORD *)(a1 + 92);
                  }
                  v2 = sub_965B4(v24, v26, 0, 0, 0);
                  if ( v2 )
                    return v2;
                  if ( (*(_DWORD *)(a1 + 40) & 0x800) == 0 )
                  {
                    v25 = v26;
                    *(_DWORD *)(a1 + 772) = v26;
                    return sub_1ADEC(a1, (int)v25);
                  }
                }
                return v10;
              }
            }
          }
        }
      }
    }
    else
    {
      v3 = *(_DWORD **)(a1 + 392);
      if ( !v3 )
        return 33;
      *(_DWORD *)(a1 + 776) = 0;
      v2 = sub_95F64(*(_DWORD *)(a1 + 92), 0, 0);
      if ( !v2 )
      {
        v4 = *(_DWORD *)(a1 + 764);
        if ( !v4 || (v2 = sub_95F64(v4, 0, 0)) == 0 )
        {
          v5 = *(_DWORD *)(a1 + 768);
          if ( !v5 || (v2 = sub_95F64(v5, 0, 0)) == 0 )
          {
            v2 = sub_95F64(*(_DWORD *)(a1 + 392), 0, 0);
            if ( !v2 )
            {
              if ( *(_DWORD *)(a1 + 764) )
              {
                v2 = sub_965B4(
                       *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32),
                       *(_DWORD *)(a1 + 92),
                       0,
                       0,
                       a1 + 780);
                if ( v2 )
                  return v2;
                v2 = sub_965B4(*(_DWORD *)(a1 + 92), *(_DWORD *)(a1 + 764), 0, 0, 0);
                if ( v2 )
                  return v2;
                v11 = *(_DWORD *)(a1 + 768);
                if ( v11 )
                {
                  v2 = sub_965B4(*(_DWORD *)(a1 + 764), v11, 0, 0, 0);
                  if ( v2 )
                    return v2;
                  v12 = *(_DWORD *)(a1 + 768);
                }
                else
                {
                  v12 = *(_DWORD *)(a1 + 764);
                }
              }
              else
              {
                v2 = sub_965B4(
                       *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32),
                       *(_DWORD *)(a1 + 92),
                       0,
                       0,
                       a1 + 780);
                if ( v2 )
                  return v2;
                v12 = *(_DWORD *)(a1 + 92);
              }
              v2 = sub_965B4(v12, *(_DWORD *)(a1 + 392), 0, 0, 0);
              if ( !v2 )
              {
                if ( (*(_DWORD *)(a1 + 40) & 0x800) != 0
                  || (v13 = *(_DWORD *)(a1 + 392), *(_DWORD *)(a1 + 772) = v13, (v2 = sub_1ADEC(a1, v13)) == 0) )
                {
                  v2 = (*(int (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)a1 + 108))(
                         a1,
                         *(_DWORD *)(*(_DWORD *)(a1 + 28) + 48),
                         *(_DWORD *)(*(_DWORD *)(a1 + 28) + 52));
                  if ( !v2 )
                  {
                    v14 = -*(float *)(a1 + 72);
                    v3[78] = 0;
                    v3[80] = a1;
                    *(float *)(a1 + 76) = v14;
                    v3[77] = 0;
                    v3[76] = 0;
                    v3[73] = 0;
                    v3[72] = 0;
                    v3[83] = 0;
                    v3[82] = 0;
                    v3[85] = 0;
                    v3[84] = 0;
                    v3[87] = 0;
                    v3[86] = 0;
                    v15 = *(_DWORD *)(a1 + 92);
                    v16 = *(_DWORD *)(a1 + 764);
                    v17 = *(_DWORD *)(a1 + 28);
                    *(_DWORD *)(v15 + 276) &= ~2u;
                    if ( v16 )
                      v15 = *(_DWORD *)(v16 + 276);
                    v3[81] = v17;
                    if ( v16 )
                      v15 &= ~2u;
                    v18 = *(_DWORD *)(a1 + 392);
                    if ( v16 )
                      *(_DWORD *)(v16 + 276) = v15;
                    v19 = *(_DWORD *)(a1 + 768);
                    if ( v19 )
                      *(_DWORD *)(v19 + 276) &= ~2u;
                    sub_94670(v18, 0, 0);
                    *(_DWORD *)(*(_DWORD *)(a1 + 392) + 276) &= ~2u;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
