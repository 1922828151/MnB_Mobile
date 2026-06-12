/*
 * func-name: sub_36DBF8
 * func-address: 0x36dbf8
 * export-type: decompile
 * callers: 0x36df9c, 0x36e1b8
 * callees: 0x51c7c, 0x36869c, 0x36cae0, 0x36d7a4, 0x36d818
 */

_DWORD *__fastcall sub_36DBF8(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        unsigned int *a7,
        int a8,
        unsigned int a9,
        int a10,
        _DWORD *a11)
{
  int v11; // r8
  void *v12; // r9
  int v13; // r5
  unsigned int v14; // r4
  unsigned int v15; // r7
  unsigned int *v16; // r5
  _DWORD *v17; // r0
  int v18; // r9
  int v19; // r3
  int v20; // r10
  unsigned int v21; // r3
  int v22; // r9
  unsigned int v23; // r0
  int v24; // r2
  int v25; // r1
  unsigned int *v26; // r12
  int v27; // r1
  int v28; // r1
  unsigned int v29; // r1
  unsigned int v30; // r3
  unsigned __int8 *v31; // r3
  int v32; // r0
  unsigned int v33; // r3
  unsigned __int8 *v34; // r3
  int v35; // r0
  unsigned __int8 *v36; // r3
  int v37; // r0
  _DWORD *v38; // r1
  _DWORD *v39; // r12
  int v41; // r10
  int v42; // r7
  int v43; // r8
  unsigned __int8 *v44; // t1
  int v45; // r9
  unsigned int v46; // [sp+0h] [bp-3Ch] BYREF
  int v47; // [sp+4h] [bp-38h]
  _DWORD *v48; // [sp+8h] [bp-34h]
  _DWORD **v49; // [sp+Ch] [bp-30h]
  _DWORD *v50; // [sp+10h] [bp-2Ch] BYREF
  int v51; // [sp+14h] [bp-28h]

  v48 = a1;
  v50 = a3;
  v51 = a4;
  v49 = &v50;
  v11 = a8;
  v12 = sub_36869C(a10 + 108);
  v13 = sub_36D818((int)&v50, &a5);
  if ( v13 || (v41 = (unsigned __int8)sub_36D7A4((int)&v50), !(2 * a9)) )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
  }
  else
  {
    v42 = v11 - 4;
    v47 = v11;
    v14 = 0;
    v43 = 2 * a9;
    do
    {
      while ( 1 )
      {
        v44 = *(unsigned __int8 **)(v42 + 4);
        v42 += 4;
        if ( *v44 == v41 || v41 == (*(int (__fastcall **)(void *))(*(_DWORD *)v12 + 8))(v12) )
          break;
        if ( ++v13 == v43 )
          goto LABEL_56;
      }
      *(&v46 + v14++) = v13++;
    }
    while ( v13 != v43 );
LABEL_56:
    v11 = v47;
    if ( v14 )
    {
      sub_36CAE0((int)&v50);
      v45 = 0;
      v16 = &v46;
      do
      {
        *(unsigned int *)((char *)&v46 + v45) = strlen(*(const char **)(v11 + 4 * *(unsigned int *)((char *)&v46 + v45)));
        v45 += 4;
      }
      while ( 4 * v14 != v45 );
      v15 = 1;
    }
    else
    {
      v15 = 0;
      v16 = 0;
    }
  }
  v17 = v50;
  while ( 1 )
  {
    if ( v17 )
    {
      if ( v51 != -1 )
      {
        v18 = 0;
        goto LABEL_8;
      }
      v34 = (unsigned __int8 *)v17[2];
      if ( (unsigned int)v34 < v17[3] )
      {
        v35 = *v34;
LABEL_44:
        v51 = v35;
        v18 = 0;
        goto LABEL_8;
      }
      v35 = (*(int (__fastcall **)(_DWORD *))(*v17 + 36))(v17);
      if ( v35 != -1 )
        goto LABEL_44;
      v18 = 1;
      v50 = 0;
    }
    else
    {
      v18 = 1;
    }
LABEL_8:
    if ( !a5 )
    {
      v19 = 1;
      goto LABEL_12;
    }
    if ( a6 != -1 )
    {
      v19 = 0;
      goto LABEL_12;
    }
    v31 = (unsigned __int8 *)a5[2];
    if ( (unsigned int)v31 < a5[3] )
    {
      v32 = *v31;
      goto LABEL_36;
    }
    v32 = (*(int (**)(void))(*a5 + 36))();
    if ( v32 == -1 )
    {
      v19 = 1;
      a5 = 0;
LABEL_12:
      if ( v19 == v18 )
        break;
      goto LABEL_13;
    }
LABEL_36:
    a6 = v32;
    if ( !v18 )
      break;
LABEL_13:
    if ( !v50 )
    {
      v20 = 255;
      goto LABEL_17;
    }
    if ( v51 != -1 )
    {
      v20 = (unsigned __int8)v51;
      goto LABEL_17;
    }
    v36 = (unsigned __int8 *)v50[2];
    if ( (unsigned int)v36 < v50[3] )
    {
      v37 = *v36;
      goto LABEL_47;
    }
    v37 = (*(int (**)(void))(*v50 + 36))();
    if ( v37 == -1 )
    {
      v20 = 255;
      v50 = 0;
LABEL_17:
      if ( !v14 )
        goto LABEL_48;
      goto LABEL_18;
    }
LABEL_47:
    v51 = v37;
    v20 = (unsigned __int8)v37;
    if ( !v14 )
      goto LABEL_48;
LABEL_18:
    v21 = 0;
    v22 = 0;
    do
    {
      v23 = v16[v21];
      v24 = 4 * v21;
      v25 = *(&v46 + v21);
      v26 = &v16[v21];
      if ( v15 >= v23 )
      {
        ++v22;
        ++v21;
      }
      v27 = *(_DWORD *)(v11 + 4 * v25);
      if ( v15 < v23 )
      {
        v28 = *(unsigned __int8 *)(v27 + v15);
        if ( v28 == v20 )
          ++v21;
        else
          --v14;
        if ( v28 != v20 )
        {
          v29 = v16[v14];
          *(unsigned int *)((char *)&v46 + v24) = *(&v46 + v14);
          *v26 = v29;
        }
      }
    }
    while ( v14 > v21 );
    if ( v14 == v22 )
      break;
    v17 = v50;
    if ( v50 )
    {
      v30 = v50[2];
      if ( v30 >= v50[3] )
      {
        (*(void (**)(void))(*v50 + 40))();
        v17 = v50;
      }
      else
      {
        v50[2] = v30 + 1;
      }
      v51 = -1;
    }
    ++v15;
  }
  if ( v14 != 1 )
  {
    if ( v14 == 2 && (v15 == *v16 || v15 == v16[1]) )
      goto LABEL_39;
LABEL_48:
    *a11 |= 4u;
    goto LABEL_49;
  }
  if ( v15 != *v16 )
    goto LABEL_48;
LABEL_39:
  v33 = v46;
  if ( a9 <= v46 )
    v33 = v46 - a9;
  *a7 = v33;
LABEL_49:
  v38 = v49[1];
  v39 = v48;
  *v48 = *v49;
  v39[1] = v38;
  return v39;
}
