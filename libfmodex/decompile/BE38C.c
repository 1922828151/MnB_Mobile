/*
 * func-name: sub_BE38C
 * func-address: 0xbe38c
 * export-type: decompile
 * callers: 0xbd7c4
 * callees: 0x12938, 0x6b170, 0xb97dc, 0xbe35c
 */

int *__fastcall sub_BE38C(int a1, int a2, int *a3)
{
  int *v6; // r0
  int v7; // r7
  int *v8; // r5
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r3
  _DWORD *v13; // r9
  int v14; // r11
  unsigned int v15; // r3
  unsigned int v16; // r1
  int v17; // r0
  int v18; // r10
  int v19; // r3
  unsigned int v20; // r3
  unsigned int v21; // r1
  int v22; // r0
  int v23; // r10
  int v24; // r3
  int *v25; // r9
  int v26; // r0
  bool v27; // cc
  int v29; // r0
  int v30; // r0
  _DWORD *v31; // r6
  int v32; // r10
  int v33; // r0
  int v34; // r3

  v6 = (int *)sub_6B170(a1, 1, 3208);
  v7 = *(_DWORD *)(a2 + 28);
  v8 = v6;
  if ( !v6 )
    goto LABEL_31;
  memset(v6, 0, 0xC88u);
  v9 = sub_B97DC(a3, 1u);
  if ( v9 < 0 )
    goto LABEL_31;
  if ( v9 )
  {
    v30 = sub_B97DC(a3, 4u) + 1;
    *v8 = v30;
    if ( v30 <= 0 )
      goto LABEL_31;
  }
  else
  {
    *v8 = 1;
  }
  v10 = sub_B97DC(a3, 1u);
  if ( v10 < 0 )
    goto LABEL_31;
  if ( v10 )
  {
    v11 = sub_B97DC(a3, 8u) + 1;
    v8[289] = v11;
    if ( v11 > 0 )
    {
      v12 = *(_DWORD *)(a2 + 4);
      v13 = v8 + 545;
      v14 = 0;
      while ( 1 )
      {
        if ( v12 && (v15 = v12 - 1) != 0 )
        {
          v16 = 0;
          do
          {
            v15 >>= 1;
            ++v16;
          }
          while ( v15 );
          v17 = sub_B97DC(a3, v16);
          *(v13 - 255) = v17;
          v18 = v17;
          v19 = *(_DWORD *)(a2 + 4);
          if ( !v19 )
          {
LABEL_32:
            v21 = 0;
            goto LABEL_18;
          }
        }
        else
        {
          v29 = sub_B97DC(a3, 0);
          *(v13 - 255) = v29;
          v18 = v29;
          v19 = *(_DWORD *)(a2 + 4);
          if ( !v19 )
            goto LABEL_32;
        }
        v20 = v19 - 1;
        if ( !v20 )
          goto LABEL_32;
        v21 = 0;
        do
        {
          v20 >>= 1;
          ++v21;
        }
        while ( v20 );
LABEL_18:
        v22 = sub_B97DC(a3, v21);
        v13[1] = v22;
        ++v13;
        if ( (v22 | v18) < 0 )
          goto LABEL_31;
        if ( v18 == v22 )
          goto LABEL_31;
        v12 = *(_DWORD *)(a2 + 4);
        if ( v18 >= v12 || v22 >= v12 )
          goto LABEL_31;
        if ( v8[289] <= ++v14 )
          goto LABEL_23;
      }
    }
    goto LABEL_31;
  }
LABEL_23:
  v23 = sub_B97DC(a3, 2u);
  if ( v23 )
  {
LABEL_31:
    sub_BE35C(a1, v8);
    return 0;
  }
  v24 = *v8;
  if ( *v8 > 1 )
  {
    if ( *(int *)(a2 + 4) > 0 )
    {
      v25 = v8;
      while ( 1 )
      {
        v26 = sub_B97DC(a3, 4u);
        v24 = *v8;
        ++v23;
        v27 = v26 < *v8;
        v25[1] = v26;
        ++v25;
        if ( !v27 || v26 < 0 )
          goto LABEL_31;
        if ( *(_DWORD *)(a2 + 4) <= v23 )
          goto LABEL_37;
      }
    }
    goto LABEL_38;
  }
LABEL_37:
  if ( v24 > 0 )
  {
LABEL_38:
    v31 = v8 + 256;
    v32 = 0;
    while ( 1 )
    {
      sub_B97DC(a3, 8u);
      ++v32;
      v34 = sub_B97DC(a3, 8u);
      v31[1] = v34;
      ++v31;
      if ( v34 >= *(_DWORD *)(v7 + 16) )
        break;
      if ( v34 < 0 )
        break;
      v33 = sub_B97DC(a3, 8u);
      v31[16] = v33;
      if ( v33 >= *(_DWORD *)(v7 + 20) || v33 < 0 )
        break;
      if ( *v8 <= v32 )
        return v8;
    }
    goto LABEL_31;
  }
  return v8;
}
