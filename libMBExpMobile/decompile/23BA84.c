/*
 * func-name: _ZN9TiXmlBase8ReadTextEPKcP11TiXmlStringbS1_b13TiXmlEncoding
 * func-address: 0x23ba84
 * export-type: decompile
 * callers: 0x23dcf0, 0x23dfec, 0x23e638
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x23502c, 0x23b578, 0x23b8ac
 */

unsigned __int8 *__fastcall TiXmlBase::ReadText(unsigned __int8 *Entity, int **this, int a3, char *a4, int a5, int a6)
{
  unsigned __int8 *v9; // r5
  int v10; // r0
  bool v11; // zf
  signed int v12; // r2
  int v13; // r0
  signed int v14; // r3
  bool v15; // zf
  int v16; // r4
  int v17; // r0
  bool v18; // zf
  int v19; // t1
  int v20; // r1
  int v21; // r1
  bool v22; // zf
  bool v23; // zf
  int v24; // r4
  int v25; // r0
  bool v26; // zf
  int v27; // r6
  bool v28; // zf
  char *v29; // r8
  int v30; // r0
  size_t v31; // r2
  int v32; // r1
  int v33; // r3
  size_t **v34; // r0
  const char *v35; // r1
  int v38; // [sp+8h] [bp-38h] BYREF
  int v39; // [sp+Ch] [bp-34h] BYREF
  char v40[4]; // [sp+10h] [bp-30h] BYREF
  unsigned int v41; // [sp+14h] [bp-2Ch] BYREF
  char v42[37]; // [sp+1Bh] [bp-25h] BYREF

  v9 = 0;
  TiXmlString::assign(this, "", 0);
  LOBYTE(v10) = TiXmlBase::condenseWhiteSpace;
  v11 = TiXmlBase::condenseWhiteSpace == 0;
  if ( TiXmlBase::condenseWhiteSpace )
  {
    LOBYTE(v10) = a3 ^ 1;
    v11 = (a3 ^ 1) == 1;
  }
  if ( v11 )
  {
    if ( !Entity )
      return &v9[strlen(a4)];
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*Entity )
        {
          v9 = Entity;
          return &v9[strlen(a4)];
        }
        if ( TiXmlBase::StringEqual(Entity, (unsigned __int8 *)a4, a5, a6) )
        {
          v9 = Entity;
          return &v9[strlen(a4)];
        }
        *(_DWORD *)v40 = 0;
        if ( a6 == 1 )
          break;
        v41 = 1;
LABEL_19:
        if ( *Entity == 38 )
        {
          Entity = (unsigned __int8 *)TiXmlBase::GetEntity((char *)Entity, v40, (int *)&v41, a6);
          v12 = v41;
          goto LABEL_21;
        }
        v40[0] = *Entity;
        TiXmlString::append((size_t **)this, v40, 1u);
        ++Entity;
      }
      v12 = TiXmlBase::utf8ByteTable[*Entity];
      v41 = v12;
      if ( v12 == 1 )
        goto LABEL_19;
      if ( !v12 )
      {
        v9 = 0;
        TiXmlString::append((size_t **)this, v40, 0);
        return &v9[strlen(a4)];
      }
      LOBYTE(v13) = *Entity;
      if ( *Entity )
      {
        v14 = 0;
        do
        {
          if ( v14 >= v12 )
            break;
          v40[v14] = v13;
          v13 = Entity[++v14];
        }
        while ( v13 );
      }
      Entity += v12;
LABEL_21:
      TiXmlString::append((size_t **)this, v40, v12);
      v9 = 0;
      if ( !Entity )
        return &v9[strlen(a4)];
    }
  }
  v15 = Entity == 0;
  v9 = 0;
  if ( Entity )
  {
    v10 = *Entity;
    v15 = v10 == 0;
  }
  if ( v15 )
    return &v9[strlen(a4)];
  if ( a6 == 1 )
  {
    while ( 1 )
    {
      if ( !(_BYTE)v10 )
        goto LABEL_54;
      if ( (unsigned __int8)v10 != 239 )
        goto LABEL_46;
      v20 = Entity[1];
      LOBYTE(v10) = -17;
      if ( v20 == 191 )
      {
        v21 = Entity[2];
        v22 = v21 == 191;
        if ( v21 != 191 )
          v22 = v21 == 190;
        if ( !v22 )
          goto LABEL_46;
LABEL_53:
        Entity += 3;
        LOBYTE(v10) = *Entity;
      }
      else
      {
        v23 = v20 == 187;
        if ( v20 == 187 )
          v23 = Entity[2] == 191;
        if ( v23 )
          goto LABEL_53;
LABEL_46:
        v24 = (unsigned __int8)v10;
        v25 = isspace((unsigned __int8)v10);
        if ( !v25 && v24 != 10 )
        {
          v26 = v24 == 13;
          if ( v24 != 13 )
          {
            v25 = *Entity;
            v26 = v25 == 10;
          }
          if ( !v26 && v25 != 13 )
            goto LABEL_54;
        }
        LOBYTE(v10) = *++Entity;
      }
    }
  }
  while ( 1 )
  {
    v16 = (unsigned __int8)v10;
    v17 = isspace((unsigned __int8)v10);
    if ( !v17 && v16 != 10 )
    {
      v18 = v16 == 13;
      if ( v16 != 13 )
      {
        v17 = *Entity;
        v18 = v17 == 10;
      }
      if ( !v18 && v17 != 13 )
        break;
    }
    v19 = *++Entity;
    LOBYTE(v10) = v19;
    if ( !v19 )
      goto LABEL_55;
  }
LABEL_54:
  if ( Entity )
  {
LABEL_55:
    LOBYTE(v9) = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*Entity )
        {
          v9 = Entity;
          return &v9[strlen(a4)];
        }
        if ( TiXmlBase::StringEqual(Entity, (unsigned __int8 *)a4, a5, a6) )
        {
          v9 = Entity;
          return &v9[strlen(a4)];
        }
        v27 = *Entity;
        v28 = v27 == 10;
        if ( v27 != 10 )
          v28 = v27 == 13;
        if ( !v28 && !isspace(*Entity) && v27 != 13 )
          break;
        ++Entity;
        LOBYTE(v9) = 1;
      }
      if ( ((unsigned __int8)v9 & 1) != 0 )
      {
        v42[0] = 32;
        TiXmlString::append((size_t **)this, v42, 1u);
      }
      v38 = 0;
      if ( a6 != 1 )
        break;
      v29 = 0;
      v30 = TiXmlBase::utf8ByteTable[*Entity];
      v31 = 0;
      v39 = v30;
      if ( !v30 )
        goto LABEL_78;
      if ( v30 == 1 )
        goto LABEL_75;
      LOBYTE(v32) = *Entity;
      if ( *Entity )
      {
        v33 = 0;
        do
        {
          if ( v33 >= v30 )
            break;
          *((_BYTE *)&v38 + v33) = v32;
          v32 = Entity[++v33];
        }
        while ( v32 );
      }
      v29 = (char *)&Entity[v30];
LABEL_77:
      v31 = v30;
      if ( v30 == 1 )
        goto LABEL_80;
LABEL_78:
      v34 = (size_t **)this;
      v35 = (const char *)&v38;
LABEL_81:
      TiXmlString::append(v34, v35, v31);
      Entity = (unsigned __int8 *)v29;
      v9 = 0;
      if ( !v29 )
        return &v9[strlen(a4)];
    }
    v39 = 1;
LABEL_75:
    if ( *Entity != 38 )
    {
      v29 = (char *)(Entity + 1);
      LOBYTE(v38) = *Entity;
LABEL_80:
      v35 = v42;
      v42[0] = v38;
      v34 = (size_t **)this;
      v31 = 1;
      goto LABEL_81;
    }
    v29 = TiXmlBase::GetEntity((char *)Entity, &v38, &v39, a6);
    v30 = v39;
    goto LABEL_77;
  }
  return &v9[strlen(a4)];
}
