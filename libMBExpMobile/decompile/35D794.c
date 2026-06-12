/*
 * func-name: sub_35D794
 * func-address: 0x35d794
 * export-type: decompile
 * callers: 0x35db50, 0x35dd74
 * callees: 0x5116c, 0x35848c, 0x35c528, 0x35d364, 0x35d3d0
 */

int **__fastcall sub_35D794(
        int **a1,
        int a2,
        int *a3,
        int a4,
        _DWORD *a5,
        int a6,
        unsigned int *a7,
        int a8,
        unsigned int a9,
        int a10,
        _DWORD *a11)
{
  int v11; // r9
  void *v12; // r8
  unsigned int v13; // r5
  unsigned int v14; // r4
  unsigned int v15; // r8
  unsigned int *v16; // r5
  int *v17; // r0
  int i; // r12
  int v19; // r7
  int v20; // r3
  int v21; // r0
  unsigned int v22; // r3
  int v23; // r10
  int v24; // r2
  unsigned int *v25; // r7
  int v26; // r1
  unsigned int v27; // r1
  unsigned int v28; // r3
  int *v29; // r3
  int v30; // r0
  int *v31; // r3
  int v32; // r0
  bool v33; // zf
  int v34; // r3
  unsigned int v35; // r3
  int *v36; // r2
  int *v37; // r1
  int **v38; // r12
  int v40; // r10
  int v41; // r7
  int v42; // r9
  _DWORD *v43; // t1
  int v44; // r7
  int v45; // r8
  int (__fastcall *v46)(int *); // r3
  int (*v47)(void); // r3
  int (__fastcall *v48)(int *); // r3
  void (*v49)(void); // r3
  unsigned int v50; // [sp+0h] [bp-3Ch] BYREF
  int **v51; // [sp+4h] [bp-38h]
  int **v52; // [sp+8h] [bp-34h]
  int v53; // [sp+Ch] [bp-30h]
  int *v54; // [sp+10h] [bp-2Ch] BYREF
  int v55; // [sp+14h] [bp-28h]

  v51 = a1;
  v54 = a3;
  v55 = a4;
  v52 = &v54;
  v11 = a8;
  v12 = sub_35848C(a10 + 108);
  v13 = sub_35D3D0((int)&v54, (int)&a5);
  if ( v13 || (v40 = sub_35D364((int)&v54), !(2 * a9)) )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
  }
  else
  {
    v41 = v11 - 4;
    v53 = v11;
    v14 = 0;
    v42 = 2 * a9;
    do
    {
      while ( 1 )
      {
        v43 = *(_DWORD **)(v41 + 4);
        v41 += 4;
        if ( *v43 == v40 || v40 == (*(int (__fastcall **)(void *))(*(_DWORD *)v12 + 24))(v12) )
          break;
        if ( ++v13 == v42 )
          goto LABEL_70;
      }
      *(&v50 + v14++) = v13++;
    }
    while ( v13 != v42 );
LABEL_70:
    v11 = v53;
    if ( v14 )
    {
      v44 = 0;
      sub_35C528((int)&v54);
      v45 = 0;
      v16 = &v50;
      do
      {
        ++v45;
        *(unsigned int *)((char *)&v50 + v44) = wcslen(*(const wchar_t **)(v11
                                                                         + 4 * *(unsigned int *)((char *)&v50 + v44)));
        v44 += 4;
      }
      while ( v45 != v14 );
      v15 = 1;
    }
    else
    {
      v15 = 0;
      v16 = 0;
    }
  }
  v17 = v54;
  for ( i = 4 * v15; ; i += 4 )
  {
    if ( v17 )
    {
      if ( v55 == -1 )
      {
        v29 = (int *)v17[2];
        if ( (unsigned int)v29 >= v17[3] )
        {
          v48 = *(int (__fastcall **)(int *))(*v17 + 36);
          v50 = i;
          v30 = v48(v17);
          i = v50;
        }
        else
        {
          v30 = *v29;
        }
        if ( v30 == -1 )
          v29 = 0;
        else
          v55 = v30;
        if ( v30 == -1 )
        {
          v54 = v29;
          v19 = 1;
        }
        else
        {
          v19 = 0;
        }
      }
      else
      {
        v19 = 0;
      }
    }
    else
    {
      v19 = 1;
    }
    if ( !a5 )
    {
      v20 = 1;
      goto LABEL_14;
    }
    if ( a6 != -1 )
    {
      v20 = 0;
LABEL_14:
      if ( v20 == v19 )
        break;
      goto LABEL_15;
    }
    v31 = (int *)a5[2];
    if ( (unsigned int)v31 >= a5[3] )
    {
      v47 = *(int (**)(void))(*a5 + 36);
      v50 = i;
      v32 = v47();
      i = v50;
    }
    else
    {
      v32 = *v31;
    }
    v33 = v32 == -1;
    if ( v32 == -1 )
      v32 = 0;
    else
      a6 = v32;
    if ( v33 )
    {
      a5 = (_DWORD *)v32;
      v34 = 1;
    }
    else
    {
      v34 = 0;
    }
    if ( v34 == v19 )
      break;
LABEL_15:
    if ( !v54 )
    {
      v21 = -1;
LABEL_18:
      if ( !v14 )
        goto LABEL_62;
      goto LABEL_19;
    }
    v21 = v55;
    if ( v55 != -1 )
      goto LABEL_18;
    v36 = (int *)v54[2];
    if ( (unsigned int)v36 >= v54[3] )
    {
      v46 = *(int (__fastcall **)(int *))(*v54 + 36);
      v50 = i;
      v21 = v46(v54);
      i = v50;
    }
    else
    {
      v21 = *v36;
    }
    if ( v21 == -1 )
      v54 = 0;
    else
      v55 = v21;
    if ( !v14 )
      goto LABEL_62;
LABEL_19:
    v22 = 0;
    v53 = v21;
    v23 = 0;
    do
    {
      v24 = 4 * v22;
      v25 = &v16[v22];
      if ( v15 < *v25 )
      {
        v26 = *(_DWORD *)(*(_DWORD *)(v11 + 4 * *(&v50 + v22)) + i);
        if ( v26 == v53 )
          ++v22;
        else
          --v14;
        if ( v26 != v53 )
        {
          v27 = v16[v14];
          *(unsigned int *)((char *)&v50 + v24) = *(&v50 + v14);
          *v25 = v27;
        }
      }
      else
      {
        ++v23;
        ++v22;
      }
    }
    while ( v14 > v22 );
    if ( v14 == v23 )
      break;
    v17 = v54;
    if ( v54 )
    {
      v28 = v54[2];
      if ( v28 >= v54[3] )
      {
        v49 = *(void (**)(void))(*v54 + 40);
        v50 = i;
        v49();
        v17 = v54;
        i = v50;
      }
      else
      {
        v54[2] = v28 + 4;
      }
      v55 = -1;
    }
    ++v15;
  }
  if ( v14 != 1 )
  {
    if ( v14 == 2 && (v15 == *v16 || v15 == v16[1]) )
      goto LABEL_53;
LABEL_62:
    *a11 |= 4u;
    goto LABEL_63;
  }
  if ( v15 != *v16 )
    goto LABEL_62;
LABEL_53:
  v35 = v50;
  if ( a9 <= v50 )
    v35 = v50 - a9;
  *a7 = v35;
LABEL_63:
  v37 = v52[1];
  v38 = v51;
  *v51 = *v52;
  v38[1] = v37;
  return v38;
}
