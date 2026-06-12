/*
 * func-name: _ZplPKcRK11TiXmlString
 * func-address: 0x23564c
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x51b44, 0x51c7c, 0x352714, 0x352dec
 */

int __fastcall operator+(int **a1, char *s, size_t **a3)
{
  int *v5; // r5
  size_t v6; // r7
  unsigned int v7; // r6
  size_t v8; // r4
  size_t v9; // r4
  unsigned int v10; // r0
  unsigned int v11; // r8
  int v12; // r11
  int *v13; // r6
  char *v14; // r0
  bool v15; // zf
  int *v16; // r7
  char *v17; // r0
  size_t v18; // r6
  unsigned int v19; // r0
  size_t v20; // r8
  const void *v21; // r11
  size_t v22; // r9
  int v23; // r5
  int *v24; // r4
  bool v25; // zf
  int *v26; // r0
  int result; // r0

  v5 = &TiXmlString::nullrep_;
  *a1 = &TiXmlString::nullrep_;
  v6 = strlen(s);
  v7 = **a3 + v6;
  if ( dword_3D933C < v7 )
  {
    v5 = &TiXmlString::nullrep_;
    v8 = TiXmlString::nullrep_;
    if ( v7 )
    {
      v5 = (int *)operator new[]((v7 + 15) & 0xFFFFFFFC);
      *v5 = v8;
      *((_BYTE *)v5 + v8 + 8) = 0;
      v5[1] = v7;
    }
    qmemcpy(v5 + 2, &unk_3D9340, v8);
    *a1 = v5;
  }
  v9 = *v5;
  v10 = v5[1];
  v11 = *v5 + v6;
  if ( v11 <= v10 )
  {
    v13 = v5;
  }
  else
  {
    v12 = v11 + v10;
    if ( v10 >= v11 + v10 )
    {
      v13 = v5;
    }
    else
    {
      if ( v12 )
      {
        v13 = (int *)operator new[]((v12 + 15) & 0xFFFFFFFC);
        v14 = (char *)v13 + v9;
        *v13 = v9;
        v9 = *v5;
        v14[8] = 0;
        v13[1] = v12;
      }
      else
      {
        v13 = &TiXmlString::nullrep_;
      }
      qmemcpy(v13 + 2, v5 + 2, v9);
      *a1 = v13;
      v15 = v5 == &TiXmlString::nullrep_;
      if ( v5 != &TiXmlString::nullrep_ )
        v15 = v5 == 0;
      if ( !v15 )
        operator delete[](v5);
    }
  }
  memmove((char *)v13 + *v13 + 8, s, v6);
  v16 = *a1;
  v17 = (char *)*a1 + v11;
  *v16 = v11;
  v17[8] = 0;
  v18 = *v16;
  v19 = v16[1];
  v21 = *a3 + 2;
  v20 = **a3;
  v22 = *v16 + v20;
  if ( v22 <= v19 )
  {
    v24 = v16;
  }
  else
  {
    v23 = v22 + v19;
    if ( v19 >= v22 + v19 )
    {
      v24 = v16;
    }
    else
    {
      if ( v23 )
      {
        v24 = (int *)operator new[]((v23 + 15) & 0xFFFFFFFC);
        *v24 = v18;
        *((_BYTE *)v24 + v18 + 8) = 0;
        v24[1] = v23;
        v18 = *v16;
      }
      else
      {
        v24 = &TiXmlString::nullrep_;
      }
      qmemcpy(v24 + 2, v16 + 2, v18);
      *a1 = v24;
      v25 = v16 == &TiXmlString::nullrep_;
      if ( v16 != &TiXmlString::nullrep_ )
        v25 = v16 == 0;
      if ( !v25 )
        operator delete[](v16);
    }
  }
  memmove((char *)v24 + *v24 + 8, v21, v20);
  v26 = *a1;
  *v26 = v22;
  result = (int)v26 + v22;
  *(_BYTE *)(result + 8) = 0;
  return result;
}
