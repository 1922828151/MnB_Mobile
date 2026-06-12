/*
 * func-name: sub_64940
 * func-address: 0x64940
 * export-type: decompile
 * callers: 0x64c18
 * callees: 0x62908, 0x6296c
 */

int __fastcall sub_64940(int a1, _DWORD *a2, int *a3)
{
  int v3; // r3
  int v6; // r11
  __int16 *v7; // r5
  _DWORD *v8; // r7
  int v9; // r6
  int v10; // r1
  _DWORD *v11; // r5
  _DWORD *v12; // r6
  int *v14; // r7
  _DWORD *v15; // r6
  int v16; // r5
  _DWORD *v17; // r8
  int v19; // r3
  int v20; // t1
  bool v21; // cf
  _DWORD *v22; // r8
  int v23; // r0
  int v25; // r0
  _DWORD *v26; // r8
  int v27; // r0
  _DWORD *v28; // r3
  _DWORD *v29; // r6
  _DWORD *v30; // r6
  int v31; // r8
  int v32; // r7
  int v33; // r11
  int v34; // r7
  unsigned __int8 v35; // r0
  _DWORD *v36; // r6
  int v37; // r5
  _DWORD *v38; // r8
  int v41; // [sp+8h] [bp-130h]
  int v42; // [sp+Ch] [bp-12Ch]
  _BYTE v43[296]; // [sp+10h] [bp-128h] BYREF

  v3 = *(_DWORD *)(a1 + 280);
  v6 = *(_DWORD *)(v3 + 18512);
  v7 = *(__int16 **)(v3 + 18500);
  v42 = v6 << (*(_BYTE *)(v3 + 18504) - 1);
  v41 = *(_DWORD *)(v3 + 18508);
  if ( *(_DWORD *)(v3 + 18504) == 1 )
  {
    if ( v6 )
    {
      v8 = a2;
      v9 = *(_DWORD *)(v3 + 18512);
      do
      {
        v10 = *v7;
        v7 = (__int16 *)((char *)v7 + (4 << v10));
        --v9;
        *v8++ = (unsigned __int8)sub_62908(a1, v10);
      }
      while ( v9 );
      v11 = a2;
      v12 = v43;
      do
      {
        while ( !*v11++ )
        {
          if ( !--v6 )
            goto LABEL_9;
        }
        --v6;
        *v12++ = (unsigned __int8)sub_6296C(a1, 2);
      }
      while ( v6 );
    }
LABEL_9:
    if ( v42 )
    {
      v14 = (int *)v43;
LABEL_12:
      v15 = a2;
      v16 = v42;
      do
      {
        while ( !*v15++ )
        {
LABEL_13:
          if ( !--v16 )
            return 0;
        }
        v20 = *v14++;
        v19 = v20;
        v21 = v20 != 0;
        if ( v20 == 1 )
        {
          v25 = sub_6296C(a1, 6);
          *a3 = v25;
          v26 = a3 + 1;
          a3[1] = v25;
          a3 += 3;
          v26[1] = sub_6296C(a1, 6);
          goto LABEL_13;
        }
        if ( !v21 )
        {
          *a3 = sub_6296C(a1, 6);
          v17 = a3 + 1;
          a3[1] = sub_6296C(a1, 6);
          a3 += 3;
          v17[1] = sub_6296C(a1, 6);
          goto LABEL_13;
        }
        if ( v19 == 2 )
        {
          v27 = sub_6296C(a1, 6);
          *a3 = v27;
          v28 = a3 + 1;
          a3[1] = v27;
          a3 += 3;
          v28[1] = v27;
          goto LABEL_13;
        }
        *a3 = sub_6296C(a1, 6);
        v22 = a3 + 1;
        v23 = sub_6296C(a1, 6);
        --v16;
        a3[1] = v23;
        a3 += 3;
        v22[1] = v23;
      }
      while ( v16 );
    }
    return 0;
  }
  if ( v41 )
  {
    v30 = a2;
    v31 = *(_DWORD *)(v3 + 18508);
    do
    {
      v32 = *v7;
      v7 = (__int16 *)((char *)v7 + (4 << v32));
      *v30 = (unsigned __int8)sub_62908(a1, v32);
      --v31;
      v30[1] = (unsigned __int8)sub_62908(a1, v32);
      v30 += 2;
    }
    while ( v31 );
    v29 = &a2[2 * v41];
  }
  else
  {
    v29 = a2;
  }
  v33 = v6 - v41;
  if ( !v33 )
  {
LABEL_33:
    if ( v42 )
    {
      v14 = (int *)v43;
      v36 = a2;
      v37 = v42;
      v38 = v43;
      do
      {
        if ( *v36++ )
          *v38++ = (unsigned __int8)sub_6296C(a1, 2);
        --v37;
      }
      while ( v37 );
      goto LABEL_12;
    }
    return 0;
  }
  while ( 1 )
  {
    v34 = *v7;
    v7 = (__int16 *)((char *)v7 + (4 << v34));
    v35 = sub_62908(a1, v34);
    v29[1] = v35;
    *v29 = v35;
    v29 += 2;
    if ( v34 < 0 )
      return 19;
    if ( !--v33 )
      goto LABEL_33;
  }
}
