/*
 * func-name: sub_3BB74
 * func-address: 0x3bb74
 * export-type: decompile
 * callers: 0x3202c, 0x33188, 0x356e4, 0x369cc, 0x36f20, 0x37bf8, 0x3f5e4
 * callees: 0x22b80, 0x26edc, 0x27248, 0xa0274, 0xadb74, 0xadb98
 */

int __fastcall sub_3BB74(_DWORD *a1, _DWORD *a2)
{
  int v3; // r0
  _DWORD *i; // r1
  int v6; // r6
  _DWORD *v7; // r6
  _DWORD *v8; // r8
  int v9; // r3
  _DWORD *v10; // r7
  _DWORD *v12; // r8
  int v13; // r7
  _DWORD *v14; // r12
  int v15; // r3
  _DWORD *v16; // lr
  int v17; // r0
  int v18; // r3
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // t1
  int v22; // r2
  _DWORD *v23; // r2
  int v24; // r0
  _DWORD *v25; // t1
  int v26; // [sp+8h] [bp-30h] BYREF
  _DWORD *v27; // [sp+Ch] [bp-2Ch] BYREF

  v3 = a1[340];
  if ( v3 && *(_DWORD *)(v3 + 72) )
  {
    for ( i = *(_DWORD **)(v3 + 80); i != (_DWORD *)(v3 + 80); i = (_DWORD *)*i )
    {
      if ( (_DWORD *)i[15] == a2 )
      {
        sub_A0274(v3, i, *i);
        break;
      }
    }
  }
  v6 = (*(int (__fastcall **)(_DWORD *))(*a2 + 8))(a2);
  if ( v6 )
  {
    sub_ADB98(a1[5889]);
    v12 = (_DWORD *)a1[5804];
    if ( a1 + 5804 == v12 )
    {
      v6 = 0;
LABEL_43:
      sub_ADB74(a1[5889]);
      goto LABEL_9;
    }
    while ( 1 )
    {
      v13 = v12[2];
      v12 = (_DWORD *)*v12;
      v14 = *(_DWORD **)(v13 + 28);
      if ( v14 )
      {
        if ( v14 == a2 )
          goto LABEL_50;
        v15 = v14[39];
        if ( v15 )
        {
          v16 = (_DWORD *)v14[33];
          if ( (_DWORD *)v16[*(_DWORD *)(v15 + 8 * *(_DWORD *)(v13 + 80))] == a2 )
            goto LABEL_50;
          v17 = v14[35];
          if ( v17 > 0 )
          {
            if ( (_DWORD *)*v16 == a2 )
            {
              v18 = 0;
LABEL_45:
              v22 = v14[16];
              if ( !v22 || (*(_DWORD *)(v22 + 220) & 0x10) == 0 )
                v14[10] -= a2[10];
              v16[v18] = 0;
              v6 = 0;
              goto LABEL_42;
            }
            v19 = v14[33];
            v20 = 0;
            while ( ++v20 != v17 )
            {
              v21 = *(_DWORD **)(v19 + 4);
              v19 += 4;
              if ( v21 == a2 )
              {
                v18 = v20;
                goto LABEL_45;
              }
            }
          }
        }
        else
        {
          v23 = (_DWORD *)v14[33];
          if ( v23 )
          {
            v24 = v14[35];
            if ( v24 > 0 )
            {
              if ( (_DWORD *)*v23 == a2 )
              {
LABEL_50:
                v6 = 1;
                sub_ADB74(a1[5889]);
                sub_27248(*(_DWORD **)(v13 + 20));
                sub_ADB98(a1[5889]);
                goto LABEL_42;
              }
              while ( ++v15 != v24 )
              {
                v25 = (_DWORD *)v23[1];
                ++v23;
                if ( v25 == a2 )
                  goto LABEL_50;
              }
            }
          }
          else if ( v14[86] == a2[86] )
          {
            goto LABEL_50;
          }
        }
      }
      v6 = 0;
LABEL_42:
      if ( a1 + 5804 == v12 )
        goto LABEL_43;
    }
  }
LABEL_9:
  if ( (a2[15] & 4) == 0 || v6 )
    return 0;
  if ( a2[74] )
  {
    if ( (a2[7] & 0x40) != 0 )
      sub_ADB98(a1[484]);
    v7 = (_DWORD *)a1[93];
    v8 = a1 + 92;
    if ( v7 )
      --v7;
    while ( v7 != v8 )
    {
      v9 = v7[1];
      v10 = (_DWORD *)(v9 - 4);
      if ( !v9 )
        v10 = 0;
      if ( v7[18] && (v27 = 0, sub_22B80((int)v7, &v27), v27 == a2) )
      {
        sub_26EDC(v7, 87);
        v7 = v10;
      }
      else
      {
        v7 = v10;
      }
    }
    if ( (a2[7] & 0x40) == 0 )
      goto LABEL_26;
    goto LABEL_24;
  }
  if ( (a2[7] & 0x40) != 0 )
  {
    (*(void (__fastcall **)(_DWORD *, int *, _DWORD, _DWORD, _DWORD))(*a2 + 112))(a2, &v26, 0, 0, 0);
    if ( v26 == 6 )
    {
      sub_ADB98(a1[484]);
LABEL_24:
      sub_ADB74(a1[484]);
    }
  }
LABEL_26:
  if ( !(*(int (__fastcall **)(_DWORD *))(*a2 + 8))(a2) )
    a2[15] &= ~4u;
  return 0;
}
