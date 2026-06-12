/*
 * func-name: _ZN9rglString11get_no_pathERKS_S1_
 * func-address: 0x211a70
 * export-type: decompile
 * callers: none
 * callees: 0x51b44, 0x51cd0, 0x51dfc, 0x210340
 */

void __fastcall rglString::get_no_path(rglString *this, const rglString *a2, const rglString *a3)
{
  int v4; // r1
  int v6; // r0
  int v7; // r7
  int v8; // r4
  int v9; // r8
  int v10; // r9
  int v11; // r1
  _BYTE *v12; // r0
  int v13; // r6
  int v14; // r0
  size_t v15; // r5
  rglString *v16; // [sp+4h] [bp-34h]
  int v18; // [sp+Ch] [bp-2Ch] BYREF
  int v19; // [sp+10h] [bp-28h] BYREF

  v4 = *((_DWORD *)a2 + 3);
  if ( v4 - 1 < 1 )
    goto LABEL_12;
  v6 = *((_DWORD *)a3 + 3);
  v16 = this;
  v7 = 0;
  v8 = v4;
  do
  {
    v9 = 0;
    if ( v6 >= 1 )
    {
      do
      {
        v10 = *(unsigned __int8 *)(*((_DWORD *)a2 + 1) + v7);
        if ( v6 <= (unsigned int)v9 )
        {
          _assert2();
          v6 = *((_DWORD *)a3 + 3);
        }
        v11 = *(unsigned __int8 *)(*((_DWORD *)a3 + 1) + v9++);
        if ( v10 == v11 )
          v8 = v7;
      }
      while ( v9 < v6 );
      v4 = *((_DWORD *)a2 + 3);
    }
    ++v7;
  }
  while ( v7 < v4 - 1 );
  this = v16;
  if ( v8 == v4 )
  {
LABEL_12:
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
    v18 = v4;
    v19 = v8 + 1;
    rglString::get_substring(v16, (const int *)a2, &v19, &v18);
  }
}
