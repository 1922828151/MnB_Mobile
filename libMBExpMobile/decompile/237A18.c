/*
 * func-name: _ZN12TiXmlElement12SetAttributeEPKcS1_
 * func-address: 0x237a18
 * export-type: decompile
 * callers: 0x236f94, 0x2379a0, 0x237cc8
 * callees: 0x51b44, 0x51c7c, 0x51e20, 0x234f44, 0x237d40, 0x23c3c0, 0x352714, 0x352b90, 0x352dec
 */

void __fastcall TiXmlElement::SetAttribute(TiXmlElement *this, char *s, char *a3)
{
  size_t v6; // r0
  size_t v7; // r4
  size_t *v8; // r0
  const char *v9; // r4
  size_t v10; // r0
  size_t v11; // r6
  size_t *v12; // r11
  int **v13; // r6
  int v14; // r7
  int *v15; // r0
  size_t v16; // r0
  int v17; // r4
  size_t v18; // r0
  size_t v19; // r0
  int v20; // r0
  bool v21; // zf
  bool v22; // zf
  char *v23; // [sp+8h] [bp-30h]
  char *sa; // [sp+Ch] [bp-2Ch]
  int *v25; // [sp+10h] [bp-28h]

  v6 = strlen(s);
  v7 = v6;
  if ( v6 )
  {
    v8 = (size_t *)operator new[]((v6 + 15) & 0xFFFFFFFC);
    *v8 = v7;
    *((_BYTE *)v8 + v7 + 8) = 0;
    v8[1] = v7;
  }
  else
  {
    v8 = (size_t *)&TiXmlString::nullrep_;
  }
  v25 = (int *)v8;
  v9 = (const char *)(v8 + 2);
  v23 = s;
  qmemcpy(v8 + 2, s, *v8);
  v10 = strlen(a3);
  v11 = v10;
  if ( v10 )
  {
    v12 = (size_t *)operator new[]((v10 + 15) & 0xFFFFFFFC);
    *v12 = v11;
    *((_BYTE *)v12 + v11 + 8) = 0;
    v12[1] = v11;
  }
  else
  {
    v12 = (size_t *)&TiXmlString::nullrep_;
  }
  sa = a3;
  qmemcpy(v12 + 2, a3, *v12);
  v13 = (int **)*((_DWORD *)this + 19);
  if ( v13 == (int **)((char *)this + 44) )
    goto LABEL_15;
  v14 = *v25;
  while ( 1 )
  {
    v15 = v13[5];
    if ( *v15 == v14 && !strcmp((const char *)v15 + 8, v9) )
      break;
    v13 = (int **)v13[8];
    if ( v13 == (int **)((char *)this + 44) )
      goto LABEL_15;
  }
  if ( !v13 )
  {
LABEL_15:
    v17 = operator new(0x24u);
    *(_DWORD *)(v17 + 8) = -1;
    *(_DWORD *)(v17 + 4) = -1;
    *(_DWORD *)(v17 + 12) = 0;
    *(_DWORD *)v17 = off_3D4228;
    *(_DWORD *)(v17 + 20) = &TiXmlString::nullrep_;
    *(_DWORD *)(v17 + 24) = &TiXmlString::nullrep_;
    v18 = strlen(v23);
    TiXmlString::assign((int **)(v17 + 20), v23, v18);
    v19 = strlen(sa);
    TiXmlString::assign((int **)(v17 + 24), sa, v19);
    *(_DWORD *)(v17 + 16) = 0;
    *(_DWORD *)(v17 + 28) = 0;
    *(_DWORD *)(v17 + 32) = 0;
    if ( v17 )
    {
      TiXmlAttributeSet::Add((TiXmlElement *)((char *)this + 44), (TiXmlAttribute *)v17);
    }
    else
    {
      while ( this )
      {
        if ( (*(int (__fastcall **)(TiXmlElement *))(*(_DWORD *)this + 44))(this) )
        {
          v20 = (*(int (__fastcall **)(TiXmlElement *))(*(_DWORD *)this + 44))(this);
          if ( v20 )
            TiXmlDocument::SetError(v20, 3, 0, 0, 0);
          break;
        }
        this = (TiXmlElement *)*((_DWORD *)this + 4);
      }
    }
  }
  else
  {
    v16 = strlen(sa);
    TiXmlString::assign(v13 + 6, sa, v16);
  }
  v21 = v12 == (size_t *)&TiXmlString::nullrep_;
  if ( v12 != (size_t *)&TiXmlString::nullrep_ )
    v21 = v12 == 0;
  if ( !v21 )
    operator delete[](v12);
  v22 = v25 == &TiXmlString::nullrep_;
  if ( v25 != &TiXmlString::nullrep_ )
    v22 = v25 == 0;
  if ( !v22 )
    operator delete[](v25);
}
