/*
 * func-name: _ZN9TiXmlBase9GetEntityEPKcPcPi13TiXmlEncoding
 * func-address: 0x23b578
 * export-type: decompile
 * callers: 0x23ba84
 * callees: 0x50f68, 0x50fd4, 0x51c7c, 0x51cd0
 */

char *__fastcall TiXmlBase::GetEntity(char *s2, _BYTE *a2, int *a3, int a4)
{
  int v6; // r8
  char *v9; // r7
  const char *v10; // r0
  size_t *i; // r4
  size_t v12; // r6
  const char *v13; // r5
  char *v14; // r0
  bool v15; // zf
  int v16; // r1
  int v17; // r6
  unsigned int v18; // r2
  char *v19; // r0
  int v20; // r3
  int v21; // r7
  int v22; // t1
  char *v23; // r0
  bool v24; // zf
  int v25; // r5
  char *v26; // r0
  int v27; // r6
  char v28; // r3
  int v29; // t1
  int v30; // r3
  _BYTE *v31; // r10
  unsigned int v32; // r0
  int v33; // r0
  _BYTE *v34; // r10
  _BYTE *v35; // r10
  unsigned int v36; // r0

  v6 = 0;
  *a3 = 0;
  v9 = s2 + 1;
  if ( s2[1] != 35 || (v10 = s2 + 2, !s2[2]) )
  {
    for ( i = (size_t *)&unk_3D938C; ; i += 3 )
    {
      v12 = *i;
      v13 = (const char *)*(i - 1);
      if ( !strncmp(v13, s2, *i) )
        break;
      if ( ++v6 > 4 )
      {
        *a2 = *s2;
        return v9;
      }
    }
    if ( strlen(v13) != v12 )
      _assert2();
    *a2 = *((_BYTE *)i + 4);
    *a3 = 1;
    return &s2[*i];
  }
  if ( s2[2] == 120 )
  {
    v9 = 0;
    if ( !s2[3] )
      return v9;
    v14 = strchr(s2 + 3, 59);
    v15 = v14 == 0;
    if ( v14 )
      v15 = *v14 == 0;
    if ( v15 )
      return v9;
    v16 = v14 - s2;
    v17 = (unsigned __int8)*(v14 - 1);
    v18 = 0;
    if ( v17 != 120 )
    {
      v19 = v14 - 2;
      v18 = 0;
      v20 = 1;
      do
      {
        if ( (unsigned __int8)(v17 - 48) > 9u )
        {
          if ( (unsigned __int8)(v17 - 97) > 5u )
          {
            v9 = 0;
            if ( (unsigned __int8)(v17 - 65) > 5u )
              return v9;
            v21 = v17 - 55;
          }
          else
          {
            v21 = v17 - 87;
          }
        }
        else
        {
          v21 = v17 - 48;
        }
        v18 += v21 * v20;
        v22 = (unsigned __int8)*v19--;
        v17 = v22;
        v20 *= 16;
      }
      while ( v22 != 120 );
    }
    goto LABEL_32;
  }
  v23 = strchr(v10, 59);
  v24 = v23 == 0;
  v9 = 0;
  if ( v23 )
    v24 = *v23 == 0;
  if ( v24 )
    return v9;
  v16 = v23 - s2;
  v25 = (unsigned __int8)*(v23 - 1);
  v18 = 0;
  if ( v25 == 35 )
  {
LABEL_32:
    if ( a4 == 1 )
    {
      if ( v18 < 0x80 )
      {
        v30 = 1;
        v31 = a2 + 1;
        *a3 = 1;
        LOBYTE(v32) = v18;
LABEL_45:
        *(v31 - 1) = dword_3AA790[v30] | v32;
        return &s2[v16 + 1];
      }
      if ( !(v18 >> 11) )
      {
        v34 = a2 + 2;
        *a3 = 2;
LABEL_44:
        v32 = v18 >> 6;
        *(v34 - 1) = v18 & 0x3F | 0x80;
        v31 = v34 - 1;
        v30 = *a3;
        goto LABEL_45;
      }
      if ( !HIWORD(v18) )
      {
        v35 = a2 + 3;
        *a3 = 3;
        v36 = v18;
LABEL_43:
        v18 = v36 >> 6;
        *(v35 - 1) = v36 & 0x3F | 0x80;
        v34 = v35 - 1;
        goto LABEL_44;
      }
      if ( v18 < 0x200000 )
      {
        *a3 = 4;
        v36 = v18 >> 6;
        a2[3] = v18 & 0x3F | 0x80;
        v35 = a2 + 3;
        goto LABEL_43;
      }
      v33 = 0;
    }
    else
    {
      v33 = 1;
      *a2 = v18;
    }
    *a3 = v33;
    return &s2[v16 + 1];
  }
  v26 = v23 - 2;
  v9 = 0;
  v27 = 1;
  v28 = v25;
  v18 = 0;
  while ( (unsigned __int8)(v28 - 48) <= 9u )
  {
    v29 = (unsigned __int8)*v26--;
    v28 = v29;
    v18 += (v25 - 48) * v27;
    v25 = v29;
    v27 *= 10;
    if ( v29 == 35 )
      goto LABEL_32;
  }
  return v9;
}
