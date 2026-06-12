/*
 * func-name: _ZNK9rglString15get_url_encodedERKb
 * func-address: 0x211db8
 * export-type: decompile
 * callers: 0xb26a0, 0x1555e0
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51c7c, 0x51dfc, 0x352714, 0x352dec
 */

int __fastcall rglString::get_url_encoded(rglString *this, const bool *a2, _BYTE *a3)
{
  int v6; // r7
  char *v7; // r5
  char *v8; // r8
  char *v9; // r0
  char *v10; // r1
  int v11; // t1
  _BYTE *v12; // r0
  int v13; // r8
  int v14; // r0
  size_t v15; // r7
  int v16; // r6
  size_t v17; // r7
  size_t v18; // r0
  size_t v19; // r6
  unsigned int v20; // r7
  _BYTE *v21; // r0
  int v22; // r0
  _BYTE *v23; // r0
  int v24; // r0
  size_t v25; // r6
  _BYTE *v26; // r6
  _BYTE *v28; // [sp+4h] [bp-B4h]
  size_t v29; // [sp+Ch] [bp-ACh]
  _BYTE v30[128]; // [sp+10h] [bp-A8h] BYREF

  v6 = *((_DWORD *)a2 + 3);
  if ( v6 < 1 )
  {
    v12 = (char *)this + 16;
    *((_DWORD *)this + 1) = (char *)this + 16;
    *((_DWORD *)this + 2) = 128;
    *((_DWORD *)this + 3) = 0;
    *((_BYTE *)this + 16) = 0;
    *(_DWORD *)this = 0;
    v13 = *((_DWORD *)a2 + 3);
    if ( v13 )
    {
      if ( (unsigned int)(v13 + 1) >= 0x81 )
      {
        v14 = v13 + 1;
        if ( (unsigned int)(v13 + 1) < 0x100 )
          v14 = 256;
        v15 = (-v14 & 7) + v14;
        v12 = malloc(v15);
        *((_DWORD *)this + 1) = v12;
        *((_DWORD *)this + 2) = v15;
        *((_DWORD *)this + 3) = 0;
        *v12 = 0;
      }
      qmemcpy(v12, *((const void **)a2 + 1), v13 + 1);
      *((_DWORD *)this + 3) = v13;
    }
  }
  else
  {
    v7 = (char *)*((_DWORD *)a2 + 1);
    v8 = (char *)operator new[](3 * v6);
    v9 = &v7[v6];
    if ( *a3 )
    {
      v10 = v8;
      do
      {
        if ( v7 >= v9 )
          break;
        *v10++ = *v7;
        v11 = (unsigned __int8)*v7++;
      }
      while ( v11 != 63 );
    }
    else
    {
      v10 = v8;
    }
    if ( v7 < v9 )
    {
      do
      {
        v16 = (unsigned __int8)*v7;
        if ( byte_3A91CE[v16] )
        {
          *v10++ = v16;
        }
        else
        {
          *v10 = 37;
          v10[1] = a0123456789abcd[(unsigned __int8)*v7 >> 4];
          v10[2] = a0123456789abcd[*v7 & 0xF];
          v10 += 3;
        }
        ++v7;
      }
      while ( v9 != v7 );
    }
    v17 = 0;
    v28 = v30;
    v29 = 0;
    v30[0] = 0;
    *v10 = 0;
    v18 = strlen(v8);
    v19 = v18;
    if ( v18 )
    {
      v20 = v18 + 1;
      v21 = v30;
      if ( v19 + 1 >= 0x81 )
      {
        v22 = v19 + 1;
        if ( v20 < 0x100 )
          v22 = 256;
        v21 = malloc((-v22 & 7) + v22);
        v28 = v21;
        *v21 = 0;
      }
      qmemcpy(v21, v8, v19 + 1);
      v17 = v19;
      v29 = v19;
    }
    if ( v8 )
    {
      operator delete[](v8);
      v17 = v29;
    }
    v23 = (char *)this + 16;
    *((_DWORD *)this + 1) = (char *)this + 16;
    *((_DWORD *)this + 2) = 128;
    *((_DWORD *)this + 3) = 0;
    *((_BYTE *)this + 16) = 0;
    *(_DWORD *)this = 0;
    if ( v17 )
    {
      if ( v17 + 1 >= 0x81 )
      {
        v24 = v17 + 1;
        if ( v17 + 1 < 0x100 )
          v24 = 256;
        v25 = (-v24 & 7) + v24;
        v23 = malloc(v25);
        *((_DWORD *)this + 1) = v23;
        *((_DWORD *)this + 2) = v25;
        *((_DWORD *)this + 3) = 0;
        *v23 = 0;
      }
      v26 = v28;
      qmemcpy(v23, v28, v17 + 1);
      *((_DWORD *)this + 3) = v17;
    }
    else
    {
      v26 = v28;
    }
    if ( v26 != v30 )
      free(v26);
  }
  return _stack_chk_guard;
}
