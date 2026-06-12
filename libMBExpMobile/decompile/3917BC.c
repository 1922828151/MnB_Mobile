/*
 * func-name: _ZNK10__cxxabiv121__vmi_class_type_info12__do_dyncastEiNS_17__class_type_info10__sub_kindEPKS1_PKvS4_S6_RNS1_16__dyncast_resultE
 * func-address: 0x3917bc
 * export-type: decompile
 * callers: none
 * callees: 0x39a698
 */

int __fastcall __cxxabiv1::__vmi_class_type_info::__do_dyncast(
        int a1,
        int a2,
        int a3,
        int a4,
        int *a5,
        int a6,
        int *a7,
        int **a8)
{
  unsigned int v8; // r11
  int *v9; // r3
  int *v10; // r8
  int v11; // r0
  int v12; // r7
  int v13; // r6
  int v14; // r7
  int i; // r6
  int v16; // r3
  int *v17; // r1
  int v18; // r12
  int v19; // r2
  char *v20; // r12
  int v21; // r8
  bool v22; // zf
  int v23; // r3
  int *v24; // r1
  int *v25; // r2
  int v26; // r12
  int v27; // r10
  int v28; // r3
  int v29; // r9
  int *v31; // r1
  int *v32; // r1
  int *v33; // r2
  int *v34; // r3
  int v35; // [sp+14h] [bp-6Ch]
  int v37; // [sp+1Ch] [bp-64h]
  int v39; // [sp+24h] [bp-5Ch]
  int v41; // [sp+2Ch] [bp-54h]
  int v43; // [sp+3Ch] [bp-44h]
  int *v44; // [sp+44h] [bp-3Ch] BYREF
  int *v45; // [sp+48h] [bp-38h]
  int v46; // [sp+4Ch] [bp-34h]
  int v47; // [sp+50h] [bp-30h]
  int *v48; // [sp+54h] [bp-2Ch]

  v9 = a8[4];
  v10 = a7;
  if ( ((unsigned __int8)v9 & 0x10) != 0 )
    v9 = *(int **)(a1 + 8);
  if ( ((unsigned int)a8[4] & 0x10) != 0 )
    a8[4] = v9;
  if ( a5 == a7 && sub_39A698(a1, a6) )
  {
    v41 = 0;
    a8[2] = (int *)a3;
    return v41;
  }
  v11 = sub_39A698(a1, a4);
  v41 = v11;
  if ( !v11 )
  {
    if ( a2 < 0 )
      v8 = 0;
    else
      v10 = a7;
    if ( a2 >= 0 )
      v8 = (unsigned int)v10 - a2;
    v37 = 0;
    v39 = 1;
    v43 = 0;
LABEL_13:
    v12 = *(_DWORD *)(a1 + 12);
    v13 = v12 + 2;
    v14 = v12 - 1;
    for ( i = a1 + 8 * v13; ; i -= 8 )
    {
      if ( v14 == -1 )
      {
        if ( (v43 & v39) != 0 )
        {
          v39 = 0;
          v43 = 1;
          goto LABEL_13;
        }
        return v37;
      }
      v16 = *(_DWORD *)(i - 4);
      v17 = a8[4];
      v44 = 0;
      v18 = v16 >> 8;
      v45 = 0;
      if ( (v16 & 1) != 0 )
        v11 = *a5;
      v48 = v17;
      if ( (v16 & 1) != 0 )
      {
        v19 = a3 | 1;
        v18 = *(_DWORD *)(v11 + (v16 >> 8));
      }
      else
      {
        v19 = a3;
      }
      v46 = 0;
      v20 = (char *)a5 + v18;
      v47 = 0;
      if ( v8 )
      {
        v11 = (unsigned int)v20 > v8;
        if ( v11 == v39 )
        {
          v43 = 1;
          goto LABEL_66;
        }
      }
      if ( (v16 & 2) == 0 )
      {
        if ( a2 == -2 && ((unsigned __int8)v17 & 3) == 0 )
          goto LABEL_66;
        v19 &= ~2u;
      }
      v11 = (*(int (__fastcall **)(_DWORD, int, int, int, char *, int, int *, int **))(**(_DWORD **)(i - 8) + 28))(
              *(_DWORD *)(i - 8),
              a2,
              v19,
              a4,
              v20,
              a6,
              a7,
              &v44);
      v21 = v47;
      v22 = (v47 & 0xFFFFFFFB) == 2;
      v23 = v46 | (unsigned int)a8[2];
      a8[2] = (int *)v23;
      if ( v22 )
      {
        v33 = v44;
        v34 = v45;
        v41 = v11;
        a8[3] = (int *)v21;
        *a8 = v33;
        a8[1] = v34;
        return v41;
      }
      v24 = *a8;
      if ( v37 )
      {
        if ( !v24 )
        {
          v25 = v44;
          if ( v44 )
            goto LABEL_30;
          goto LABEL_65;
        }
      }
      else if ( !v24 )
      {
        v32 = v45;
        v22 = v44 == 0;
        *a8 = v44;
        a8[1] = v32;
        if ( !v22 )
        {
          if ( !v23 )
          {
            v37 = v11;
            goto LABEL_66;
          }
          if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
            return v11;
        }
        v37 = v11;
        goto LABEL_65;
      }
      v25 = v44;
      if ( v24 == v44 )
      {
        a8[1] = (int *)((unsigned int)a8[1] | (unsigned int)v45);
      }
      else if ( v44 || v11 )
      {
LABEL_30:
        v26 = (int)a8[3];
        if ( v23 > 3 && ((v23 & 1) == 0 || ((unsigned int)a8[4] & 2) == 0) )
        {
          if ( !v26 )
            v26 = 1;
          v27 = v26;
          if ( v21 )
          {
            v28 = v21;
            goto LABEL_58;
          }
LABEL_37:
          if ( (v27 ^ 1) <= 3 )
          {
            v28 = 1;
            goto LABEL_40;
          }
LABEL_62:
          a8[3] = (int *)v26;
          if ( (v27 & 2) != 0 || (v27 & 1) == 0 )
            return v41;
LABEL_64:
          v23 = (int)a8[2];
          goto LABEL_65;
        }
        if ( v26 > 0 )
        {
          v28 = v21;
          v27 = (int)a8[3];
          goto LABEL_50;
        }
        if ( v21 <= 3 || (v21 & 1) != 0 && (*(_DWORD *)(a1 + 8) & 2) != 0 )
        {
          if ( a2 < 0 )
          {
            if ( a2 == -2 )
            {
LABEL_88:
              v27 = 1;
              v26 = 1;
            }
            else
            {
              v11 = (*(int (__fastcall **)(int, int, int *, int, int *))(*(_DWORD *)a4 + 32))(a4, a2, *a8, a6, a7);
              v26 = v11;
              v27 = v11;
            }
          }
          else
          {
            if ( a7 != (int *)((char *)v24 + a2) )
              goto LABEL_88;
            v27 = 6;
            v26 = 6;
          }
          v28 = v21;
LABEL_50:
          if ( v21 <= 0 )
          {
            if ( v27 > 3 && ((v27 & 1) == 0 || (*(_DWORD *)(a1 + 8) & 2) == 0) )
              goto LABEL_37;
            if ( a2 < 0 )
            {
              if ( a2 == -2 )
                goto LABEL_57;
              v35 = v26;
              v11 = (*(int (__fastcall **)(int, int, int *, int, int *))(*(_DWORD *)a4 + 32))(a4, a2, v44, a6, a7);
              v26 = v35;
              v21 = v11;
              v28 = v11;
            }
            else
            {
              if ( a7 == (int *)((char *)v44 + a2) )
              {
                v28 = 6;
                v21 = 6;
                goto LABEL_58;
              }
LABEL_57:
              v28 = 1;
              v21 = 1;
            }
          }
LABEL_58:
          if ( (v27 ^ v28) > 3 )
          {
            if ( v28 <= 3 )
              goto LABEL_62;
            v25 = v44;
            goto LABEL_61;
          }
        }
        else
        {
          v28 = v21;
          if ( (v21 ^ 1) > 3 )
          {
LABEL_61:
            v31 = v45;
            LOBYTE(v27) = v28;
            v26 = v21;
            *a8 = v25;
            v37 = 0;
            a8[1] = v31;
            goto LABEL_62;
          }
          v27 = 1;
        }
LABEL_40:
        if ( (v27 & v28) > 3 )
        {
          *a8 = 0;
          v41 = 1;
          a8[3] = &dword_0 + 2;
          return v41;
        }
        *a8 = 0;
        v37 = 1;
        a8[3] = &dword_0 + 1;
        goto LABEL_64;
      }
LABEL_65:
      if ( v23 == 4 )
        return v37;
LABEL_66:
      --v14;
    }
  }
  *a8 = a5;
  a8[1] = (int *)a3;
  if ( a2 < 0 )
  {
    if ( a2 == -2 )
      a8[3] = &dword_0 + 1;
    return 0;
  }
  else
  {
    v41 = 0;
    if ( a7 == (int *)((char *)a5 + a2) )
      v29 = 6;
    else
      v29 = 1;
    a8[3] = (int *)v29;
  }
  return v41;
}
