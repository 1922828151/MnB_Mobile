/*
 * func-name: _ZN9rglString4trimEv
 * func-address: 0x211354
 * export-type: decompile
 * callers: 0x143870, 0x1ae830, 0x27c070
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x210340
 */

int __fastcall rglString::trim(rglString *this)
{
  int *v2; // r7
  int v3; // r0
  int v4; // r1
  int i; // r2
  int v6; // r1
  int v7; // r0
  int *v9; // r9
  int v10; // r6
  int v11; // r1
  int v12; // r2
  unsigned int v13; // r1
  size_t v14; // r7
  _BYTE *v15; // r5
  _BYTE *v16; // r0
  int v17; // r2
  int v19; // [sp+0h] [bp-C0h] BYREF
  int *v20; // [sp+4h] [bp-BCh]
  int v21; // [sp+Ch] [bp-B4h]
  int v22; // [sp+10h] [bp-B0h] BYREF
  int v23; // [sp+94h] [bp-2Ch] BYREF
  int v24; // [sp+98h] [bp-28h] BYREF

  v2 = 0;
  v24 = 0;
  v3 = *((_DWORD *)this + 3);
  v23 = v3;
  if ( v3 >= 1 )
  {
    v4 = *((_DWORD *)this + 1);
    for ( i = 0; i < v3; v24 = i )
    {
      if ( *(_BYTE *)(v4 + i) != 32 )
        break;
      ++i;
    }
    v6 = *((_DWORD *)this + 1);
    v7 = v3 - 1;
    do
    {
      if ( *(_BYTE *)(v6 + v7) != 32 )
        break;
      v23 = v7;
    }
    while ( v7-- > 0 );
  }
  rglString::get_substring((rglString *)&v19, (const int *)this, &v24, &v23);
  *((_DWORD *)this + 3) = 0;
  v9 = v20;
  if ( !v20 )
    goto LABEL_22;
  v10 = v21;
  v11 = 0;
  if ( v21 )
  {
    v12 = *((_DWORD *)this + 2);
    if ( v12 >= (unsigned int)(v21 + 1) )
    {
      v17 = v21;
    }
    else
    {
      v13 = v12 + 128;
      if ( (unsigned int)(float)((float)v12 + (float)v12) > v12 + 128 )
        v13 = (unsigned int)(float)((float)v12 + (float)v12);
      if ( v13 <= v21 + 1 )
        v13 = v21 + 1;
      v14 = 8 - (v13 & 7) + v13;
      v15 = malloc(v14);
      v16 = (_BYTE *)*((_DWORD *)this + 1);
      v17 = v10;
      *v15 = *v16;
      v11 = 0;
      if ( v16 != (char *)this + 16 )
      {
        free(v16);
        v9 = v20;
        v17 = v21;
        v11 = *((_DWORD *)this + 3);
      }
      *((_DWORD *)this + 1) = v15;
      *((_DWORD *)this + 2) = v14;
    }
  }
  else
  {
    v17 = 0;
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v11), v9, v17 + 1);
  *((_DWORD *)this + 3) = v10;
  v2 = v20;
  if ( v20 != &v22 )
LABEL_22:
    free(v2);
  return _stack_chk_guard;
}
