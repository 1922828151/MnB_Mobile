/*
 * func-name: _ZNSs12_S_constructISt19istreambuf_iteratorIcSt11char_traitsIcEEEEPcT_S5_RKSaIcESt18input_iterator_tag
 * func-address: 0x1e51cc
 * export-type: decompile
 * callers: 0x1e3014
 * callees: 0x512bc, 0x51b44, 0x387278, 0x3873cc
 */

size_t *__fastcall std::string::_S_construct<std::istreambuf_iterator<char>>(
        unsigned int *a1,
        int a2,
        _DWORD *a3,
        int a4,
        int a5)
{
  unsigned int *v5; // r6
  int v6; // r9
  int v9; // r4
  unsigned __int8 *v10; // r0
  int v11; // r0
  unsigned __int8 *v12; // r0
  size_t *result; // r0
  int v14; // r2
  int v15; // r8
  size_t v16; // r10
  int v17; // r4
  int v18; // r7
  unsigned __int8 *v19; // r0
  _DWORD *v20; // r4
  unsigned __int8 *v21; // r0
  int v22; // r0
  unsigned int *v23; // r4
  _BYTE *v24; // r0
  unsigned int v25; // r0
  int v26; // r0
  size_t *v27; // r11
  _BYTE *v28; // r0
  int v29; // r2
  int v30; // r7
  unsigned __int8 *v31; // r0
  unsigned __int8 *v32; // r0
  int v33; // r4
  int v34; // r4
  int v35; // r0
  int v36; // r8
  _BYTE *v37; // r0
  _BYTE *v38; // r1
  unsigned int *v39; // r7
  _BYTE *v40; // r0
  unsigned int v41; // r0
  int v42; // r0
  size_t v43; // r0
  _BYTE v44[128]; // [sp+0h] [bp-A8h] BYREF

  v5 = a1;
  v6 = a2;
  if ( a1 )
  {
    v9 = a2;
    if ( a2 == -1 )
    {
      v10 = (unsigned __int8 *)a1[2];
      if ( (unsigned int)v10 >= v5[3] )
      {
        v6 = (*(int (__fastcall **)(unsigned int *))(*v5 + 36))(v5);
        if ( v6 == -1 )
          v5 = 0;
      }
      else
      {
        v6 = *v10;
      }
      v9 = v6;
    }
  }
  else
  {
    v5 = 0;
    v9 = -1;
  }
  if ( !a3 )
  {
    a3 = 0;
    v11 = a4;
    if ( v9 == -1 )
      return (size_t *)&unk_278889C;
    goto LABEL_21;
  }
  v11 = a4;
  if ( a4 != -1 )
    goto LABEL_11;
  v12 = (unsigned __int8 *)a3[2];
  if ( (unsigned int)v12 < a3[3] )
  {
    v11 = *v12;
LABEL_11:
    if ( v9 != -1 )
      return (size_t *)&unk_278889C;
    goto LABEL_21;
  }
  v11 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
  v14 = 0;
  if ( v11 == -1 )
  {
    a3 = 0;
    v14 = 1;
  }
  if ( (v9 == -1) == v14 )
    return (size_t *)&unk_278889C;
LABEL_21:
  v15 = v11;
  v16 = 0;
  while ( 1 )
  {
    v17 = -1;
    if ( v5 )
    {
      if ( v6 == -1 )
      {
        v19 = (unsigned __int8 *)v5[2];
        if ( (unsigned int)v19 >= v5[3] )
        {
          v6 = (*(int (__fastcall **)(unsigned int *))(*v5 + 36))(v5);
          if ( v6 == -1 )
            v5 = 0;
        }
        else
        {
          v6 = *v19;
        }
      }
      v18 = v6;
    }
    else
    {
      v5 = 0;
      v18 = -1;
    }
    if ( a3 )
    {
      if ( v15 == -1 )
      {
        v20 = a3;
        v21 = (unsigned __int8 *)a3[2];
        if ( (unsigned int)v21 >= a3[3] )
        {
          v22 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
          if ( v22 == -1 )
            v20 = 0;
          a3 = v20;
        }
        else
        {
          v22 = *v21;
        }
        v17 = v22;
        v15 = v22;
      }
      else
      {
        v17 = v15;
      }
    }
    else
    {
      a3 = 0;
    }
    if ( (v18 == -1) == (v17 == -1) || v16 > 0x7F )
      break;
    if ( !v5 )
      goto LABEL_22;
    if ( v6 != -1 )
    {
      v44[v16] = v6;
      v23 = v5 + 3;
      goto LABEL_43;
    }
    v23 = v5 + 3;
    v24 = (_BYTE *)v5[2];
    if ( (unsigned int)v24 < v5[3] )
    {
      v44[v16] = *v24;
      goto LABEL_43;
    }
    v26 = (*(int (__fastcall **)(unsigned int *))(*v5 + 36))(v5);
    if ( v26 == -1 )
    {
LABEL_22:
      v5 = 0;
      v44[v16++] = -1;
    }
    else
    {
      v44[v16] = v26;
LABEL_43:
      v25 = v5[2];
      ++v16;
      if ( v25 >= *v23 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 40))(v5);
      else
        v5[2] = v25 + 1;
      v6 = -1;
    }
  }
  v27 = (size_t *)sub_387278(v16, 0, a5);
  v28 = v27 + 3;
  if ( v16 == 1 )
  {
    v16 = 1;
    *v28 = v44[0];
  }
  else
  {
    qmemcpy(v28, v44, v16);
  }
  v29 = v15;
  while ( 2 )
  {
    if ( v5 )
    {
      if ( v6 == -1 )
      {
        v31 = (unsigned __int8 *)v5[2];
        if ( (unsigned int)v31 >= v5[3] )
        {
          v34 = v29;
          v6 = (*(int (__fastcall **)(unsigned int *))(*v5 + 36))(v5);
          v29 = v34;
          if ( v6 == -1 )
            v5 = 0;
        }
        else
        {
          v6 = *v31;
        }
      }
      v30 = v6;
    }
    else
    {
      v5 = 0;
      v30 = -1;
    }
    if ( a3 )
    {
      if ( v29 != -1 )
      {
        v33 = v29;
        goto LABEL_71;
      }
      v32 = (unsigned __int8 *)a3[2];
      if ( (unsigned int)v32 < a3[3] )
      {
        v33 = *v32;
LABEL_71:
        if ( v30 != -1 )
          goto LABEL_97;
LABEL_78:
        if ( v16 == v27[1] )
        {
          v36 = sub_387278(v16 + 1, v16, a5);
          v37 = (_BYTE *)(v36 + 12);
          v38 = v27 + 3;
          if ( v16 == 1 )
            *v37 = *v38;
          else
            qmemcpy(v37, v38, v16);
          operator delete(v27);
        }
        else
        {
          v36 = (int)v27;
        }
        if ( !v5 )
          goto LABEL_95;
        if ( v6 == -1 )
        {
          v39 = v5 + 3;
          v40 = (_BYTE *)v5[2];
          if ( (unsigned int)v40 < v5[3] )
          {
            LOBYTE(v6) = *v40;
            goto LABEL_89;
          }
          v42 = (*(int (__fastcall **)(unsigned int *))(*v5 + 36))(v5);
          if ( v42 == -1 )
          {
LABEL_95:
            v43 = v36 + v16++;
            v5 = 0;
            *(_BYTE *)(v43 + 12) = -1;
LABEL_59:
            v29 = v33;
            v27 = (size_t *)v36;
            continue;
          }
          *(_BYTE *)(v36 + v16 + 12) = v42;
        }
        else
        {
          v39 = v5 + 3;
LABEL_89:
          *(_BYTE *)(v36 + v16 + 12) = v6;
        }
        v41 = v5[2];
        ++v16;
        if ( v41 >= *v39 )
          (*(void (__fastcall **)(unsigned int *))(*v5 + 40))(v5);
        else
          v5[2] = v41 + 1;
        v6 = -1;
        goto LABEL_59;
      }
      v35 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
      v29 = -1;
      v33 = v35;
      if ( v35 != -1 )
        goto LABEL_71;
    }
    break;
  }
  a3 = 0;
  v33 = v29;
  if ( v30 != -1 )
    goto LABEL_78;
LABEL_97:
  if ( v27 == (size_t *)&dword_2788890 )
    return v27 + 3;
  v27[2] = 0;
  *v27 = v16;
  result = v27 + 3;
  *((_BYTE *)v27 + v16 + 12) = 0;
  return result;
}
