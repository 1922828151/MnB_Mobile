/*
 * func-name: sub_36D918
 * func-address: 0x36d918
 * export-type: decompile
 * callers: 0x36e44c
 * callees: 0x51c7c, 0x36869c, 0x36cae0, 0x36d7a4, 0x36d818
 */

_DWORD *__fastcall sub_36D918(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7,
        int a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  int v11; // r8
  int v12; // r6
  void *v13; // r9
  int v14; // r5
  _DWORD *v15; // r1
  _DWORD *v16; // r12
  unsigned __int8 v18; // r0
  int v19; // r7
  unsigned int v20; // r4
  int v21; // r6
  int v22; // r8
  unsigned __int8 *v23; // t1
  int v24; // r6
  int v25; // r7
  int *v26; // r9
  unsigned int v27; // r5
  size_t v28; // r8
  int v29; // t1
  size_t v30; // r0
  unsigned int v31; // r2
  unsigned int v32; // r5
  int v33; // r9
  int v34; // r8
  int v35; // r3
  unsigned __int8 *v36; // r3
  int v37; // r0
  size_t v38; // r4
  int v39; // r5
  const char *v40; // r8
  size_t v41; // r6
  const char *v42; // r7
  int v43; // t1
  int v44; // [sp+0h] [bp-3Ch] BYREF
  _DWORD *v45; // [sp+4h] [bp-38h]
  int *v46; // [sp+8h] [bp-34h]
  _DWORD **v47; // [sp+Ch] [bp-30h]
  _DWORD *v48; // [sp+10h] [bp-2Ch] BYREF
  int v49; // [sp+14h] [bp-28h]

  v45 = a1;
  v48 = a3;
  v49 = a4;
  v47 = &v48;
  v11 = a9;
  v46 = &a5;
  v12 = a8;
  v13 = sub_36869C(a10 + 108);
  v14 = sub_36D818((int)&v48, &a5);
  if ( v14 )
    goto LABEL_2;
  v18 = sub_36D7A4((int)&v48);
  if ( !v11 )
    goto LABEL_2;
  v19 = v12 - 4;
  v44 = v12;
  v20 = 0;
  v21 = v11;
  v22 = v18;
  do
  {
    while ( 1 )
    {
      v23 = *(unsigned __int8 **)(v19 + 4);
      v19 += 4;
      if ( *v23 == v22 || v22 == (*(int (__fastcall **)(void *))(*(_DWORD *)v13 + 8))(v13) )
        break;
      if ( ++v14 == v21 )
        goto LABEL_10;
    }
    *(&v44 + v20++) = v14++;
  }
  while ( v14 != v21 );
LABEL_10:
  v24 = v44;
  v25 = 0;
  if ( v20 > 1 )
  {
LABEL_11:
    v26 = &v44;
    v27 = 1;
    v28 = strlen(*(const char **)(v24 + 4 * v44));
    do
    {
      v29 = v26[1];
      ++v26;
      ++v27;
      v30 = strlen(*(const char **)(v24 + 4 * v29));
      if ( v28 >= v30 )
        v28 = v30;
    }
    while ( v27 < v20 );
    if ( v48 )
    {
      v31 = v48[2];
      if ( v31 >= v48[3] )
        (*(void (**)(void))(*v48 + 40))();
      else
        v48[2] = v31 + 1;
      v49 = -1;
    }
    if ( ++v25 >= v28 || sub_36D818((int)&v48, &a5) )
      goto LABEL_2;
    v32 = 0;
    while ( 1 )
    {
      v33 = 4 * v32;
      v34 = *(unsigned __int8 *)(*(_DWORD *)(v24 + 4 * *(&v44 + v32)) + v25);
      if ( v48 )
      {
        if ( v49 == -1 )
        {
          v36 = (unsigned __int8 *)v48[2];
          if ( (unsigned int)v36 >= v48[3] )
          {
            v37 = (*(int (**)(void))(*v48 + 36))();
            if ( v37 == -1 )
            {
              v35 = 255;
              v48 = 0;
              goto LABEL_22;
            }
          }
          else
          {
            v37 = *v36;
          }
          v49 = v37;
          v35 = (unsigned __int8)v37;
        }
        else
        {
          v35 = (unsigned __int8)v49;
        }
      }
      else
      {
        v35 = 255;
      }
LABEL_22:
      if ( v34 == v35 )
        ++v32;
      else
        --v20;
      if ( v34 != v35 )
        *(int *)((char *)&v44 + v33) = *(&v44 + v20);
      if ( v20 <= v32 )
      {
        if ( v20 <= 1 )
          break;
        goto LABEL_11;
      }
    }
  }
  if ( v20 != 1 )
    goto LABEL_2;
  v38 = v25 + 1;
  sub_36CAE0((int)&v48);
  v39 = v44;
  v40 = *(const char **)(v24 + 4 * v44);
  v41 = strlen(v40);
  if ( v25 + 1 < v41 )
  {
    v42 = &v40[v25];
    do
    {
      if ( sub_36D818((int)&v48, &a5) )
        break;
      v43 = *(unsigned __int8 *)++v42;
      if ( v43 != (unsigned __int8)sub_36D7A4((int)&v48) )
        break;
      ++v38;
      sub_36CAE0((int)&v48);
    }
    while ( v38 < v41 );
  }
  if ( v38 == v41 )
    *a7 = v39;
  else
LABEL_2:
    *a11 |= 4u;
  v15 = v47[1];
  v16 = v45;
  *v45 = *v47;
  v16[1] = v15;
  return v16;
}
