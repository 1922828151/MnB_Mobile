/*
 * func-name: sub_6A140
 * func-address: 0x6a140
 * export-type: decompile
 * callers: 0x641c4
 * callees: 0x11c9c, 0x12938, 0x63a00, 0x64f70, 0x65408, 0x65fe0, 0x66268, 0x6746c, 0x675f0, 0x686b8, 0x68a64, 0x69e04
 */

int __fastcall sub_6A140(int a1, int a2, _DWORD *a3)
{
  int v3; // r3
  int v6; // r8
  void *v7; // r0
  int v8; // r3
  int v9; // r2
  bool v10; // zf
  int v11; // r2
  int v12; // r3
  _DWORD *v13; // r3
  int v14; // r1
  size_t v15; // r2
  int v16; // lr
  void *v17; // r0
  int v18; // r4
  int v19; // r10
  float *v20; // r8
  unsigned int *v21; // r6
  int v22; // r3
  float *v23; // r2
  int v24; // r4
  int v25; // r12
  bool v26; // cc
  unsigned int *v28; // r7
  unsigned int v29; // r2
  unsigned int v30; // r3
  int v31; // [sp+18h] [bp-2748h]
  unsigned int *v32; // [sp+1Ch] [bp-2744h]
  int v33; // [sp+24h] [bp-273Ch]
  int v34; // [sp+28h] [bp-2738h]
  int v35; // [sp+2Ch] [bp-2734h]
  int v36; // [sp+34h] [bp-272Ch]
  __int64 v37; // [sp+38h] [bp-2728h]
  _OWORD v39[507]; // [sp+50h] [bp-2710h] BYREF
  unsigned int v40[106]; // [sp+2450h] [bp-310h] BYREF
  int v41[39]; // [sp+25F8h] [bp-168h] BYREF
  int v42[27]; // [sp+2694h] [bp-CCh] BYREF
  int v43; // [sp+2730h] [bp-30h] BYREF
  int v44[11]; // [sp+2734h] [bp-2Ch] BYREF

  v3 = *(_DWORD *)(a1 + 280);
  v34 = *(_DWORD *)(v3 + 18540);
  v6 = *(_DWORD *)(v3 + 18504);
  memset(v39, 0, 0x1200u);
  *a3 = 0;
  v7 = memset(v40, 0, sizeof(v40));
  v8 = *(_DWORD *)(a1 + 280);
  v9 = *(_DWORD *)(v8 + 18552);
  v10 = v9 == 1;
  if ( v9 == 1 )
    v9 = 18556;
  else
    LODWORD(v37) = 0;
  if ( v10 )
  {
    v11 = *(_DWORD *)(v8 + v9);
    v7 = (void *)(v11 & 1);
    HIDWORD(v37) = v11 & 2;
  }
  else
  {
    HIDWORD(v37) = 0;
  }
  v12 = *(_DWORD *)(v8 + 18516);
  if ( v10 )
    LODWORD(v37) = v7;
  if ( v12 )
  {
    v35 = sub_69E04(a1, v40, v6, SHIDWORD(v37), v34);
    if ( !v35 )
    {
      v36 = 1;
      v13 = *(_DWORD **)(a1 + 280);
      v14 = v13[4656];
      if ( v14 >= 0 )
      {
LABEL_14:
        v15 = v40[0];
        v16 = v13[4646];
        v17 = (void *)(v13[4649] - v40[0]);
        v13[4649] = v17;
        if ( v15 )
        {
          memcpy(v17, (char *)&v13[576 * v16 + 128] + v14 - v15, v15);
          v13 = *(_DWORD **)(a1 + 280);
        }
LABEL_16:
        v13[4648] = 0;
LABEL_17:
        v32 = v40;
        v31 = 0;
        while ( 1 )
        {
          if ( v13[4629] )
            sub_6746C(a1, v41, &v40[26 * v31 + 2], 0, v44);
          else
            sub_675F0(a1, v41, (int *)&v40[26 * v31 + 2], v44);
          v35 = sub_66268(a1, (unsigned int)v39, v41, &v40[26 * v31 + 2], v34, v44[0]);
          if ( v35 )
            return v35;
          if ( v6 == 2 )
            break;
          if ( v6 > 0 )
            goto LABEL_23;
LABEL_26:
          v24 = 0;
          v25 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 260);
          do
          {
            if ( v25 <= 2 )
              v25 = v6;
            sub_63A00(a1, a2, (int)&v39[8 * v24++ + 288], v6, v25);
            v25 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 260);
            a2 += v25 << 6;
          }
          while ( v24 != 18 );
          v26 = v36 <= ++v31;
          v32 += 26;
          if ( v26 )
          {
            *a3 = v36 * 1152 * v6;
            return v35;
          }
          v13 = *(_DWORD **)(a1 + 280);
        }
        v28 = &v40[26 * v31 + 54];
        if ( *(_DWORD *)(*(_DWORD *)(a1 + 280) + 18516) )
        {
          sub_6746C(a1, v42, &v40[26 * v31 + 54], v37, &v43);
          if ( HIDWORD(v37) )
            goto LABEL_40;
        }
        else
        {
          sub_675F0(a1, v42, (int *)&v40[26 * v31 + 54], &v43);
          if ( HIDWORD(v37) )
          {
LABEL_40:
            sub_68A64(a1, v39, v42, v28, v34, v43);
            if ( !(_DWORD)v37 )
              goto LABEL_41;
LABEL_47:
            sub_64F70(a1, (int)v39, v42, v28, v34, SHIDWORD(v37), *(_DWORD *)(*(_DWORD *)(a1 + 280) + 18516));
LABEL_41:
            if ( v37 )
            {
              v29 = v32[70];
              v30 = v32[18];
              if ( v29 <= v30 )
                v32[70] = v30;
              else
                v32[18] = v29;
            }
LABEL_23:
            v18 = 0;
            v19 = v6;
            v33 = a2;
            do
            {
              v20 = (float *)&v39[144 * v18];
              v21 = &v40[52 * v18 + 2 + 26 * v31];
              sub_65408(a1, (int)v20, v21);
              v22 = v18;
              v23 = (float *)&v39[144 * v18++ + 288];
              sub_65FE0(a1, v20, v23, v22, v21);
            }
            while ( v18 != v19 );
            a2 = v33;
            v6 = v19;
            goto LABEL_26;
          }
        }
        sub_66268(a1, (unsigned int)&v39[144], v42, v28, v34, v43);
        if ( !(_DWORD)v37 )
          goto LABEL_41;
        goto LABEL_47;
      }
LABEL_48:
      if ( v40[0] )
        goto LABEL_17;
      goto LABEL_16;
    }
  }
  else
  {
    v35 = sub_686B8(a1, v40, v6, SHIDWORD(v37), v34);
    if ( !v35 )
    {
      v13 = *(_DWORD **)(a1 + 280);
      v36 = 2;
      v14 = v13[4656];
      if ( v14 >= 0 )
        goto LABEL_14;
      goto LABEL_48;
    }
  }
  return v35;
}
