/*
 * func-name: sub_350AB4
 * func-address: 0x350ab4
 * export-type: decompile
 * callers: 0x350b24, 0x3511f0
 * callees: 0x50ea8, 0x51754, 0x519e8
 */

size_t __fastcall sub_350AB4(_DWORD **a1, void *ptr, size_t n)
{
  _DWORD **v4; // r2
  FILE *v7; // r3
  size_t v8; // r5
  FILE *v9; // r0
  _DWORD *v11; // r12

  v4 = (_DWORD **)*a1;
  if ( (*a1)[1] == 2 )
  {
    v8 = 0;
    v11 = a1[3];
    if ( !v11 )
      return v8;
    v8 = ((int (__fastcall *)(void *, int, size_t, _DWORD *))v11)(ptr, 1, n, v4[2]);
  }
  else
  {
    v7 = (FILE *)a1[2];
    if ( !v7 )
    {
      v7 = fopen((const char *)v4[2], "rb");
      a1[2] = &v7->_flags;
      if ( !v7 )
        return -1;
    }
    v8 = fread(ptr, 1u, n, v7);
  }
  if ( !v8 )
  {
    v9 = (FILE *)a1[2];
    if ( v9 )
    {
      fclose(v9);
      a1[2] = 0;
    }
    *a1 = (_DWORD *)**a1;
  }
  return v8;
}
