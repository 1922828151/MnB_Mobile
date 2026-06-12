/*
 * func-name: _ZN19rglResource_manager11search_meshERK9rglString
 * func-address: 0x1f7350
 * export-type: decompile
 * callers: 0xe6180, 0x1f7274, 0x307b2c, 0x308d3c, 0x30e76c, 0x317bfc, 0x318fdc
 * callees: 0x51e20, 0x20dff4, 0x20e07c, 0x20e318
 */

int __fastcall rglResource_manager::search_mesh(rglResource_manager *this, const rglString *a2)
{
  const char *v4; // r10
  int v5; // r5
  int v6; // r6
  _DWORD *v7; // r9
  int v8; // t1
  int i; // r4
  int v10; // r8
  int v11; // r7
  const char *v12; // r0
  int v13; // r0

  if ( *((_BYTE *)this + 1084) )
  {
    v4 = (const char *)rglString::char_p(a2);
    v5 = *((_DWORD *)this + *(unsigned __int8 *)rglString::operator[](a2, 0) + 15) - 1;
    v6 = *((_DWORD *)this + (unsigned __int8)(*(_BYTE *)rglString::operator[](a2, 0) + 1) + 15) + 1;
    if ( v6 >= v5 )
    {
      v7 = (_DWORD *)((char *)this + 48);
    }
    else
    {
      v8 = *((_DWORD *)this + 12);
      v7 = (_DWORD *)((char *)this + 48);
      v6 = ((v7[1] - v8) >> 2) - 1;
    }
    v10 = 0;
    while ( v5 < v6 - 1 )
    {
      v11 = (v5 + v6) >> 1;
      v12 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)(*v7 + 4 * v11) + 4));
      v13 = strcmp(v4, v12);
      if ( v13 < 0 )
      {
        v6 = (v5 + v6) >> 1;
      }
      else
      {
        v5 = (v5 + v6) >> 1;
        if ( v13 <= 0 )
        {
          v5 = v6;
          v10 = *(_DWORD *)(*v7 + 4 * v11);
        }
      }
    }
  }
  else
  {
    for ( i = *((_DWORD *)this + 9); ; i += 4 )
    {
      v10 = 0;
      if ( i == *((_DWORD *)this + 10) )
        break;
      if ( rglString::same_as((rglString *)(*(_DWORD *)i + 4), a2) == 1 )
        return *(_DWORD *)i;
    }
  }
  return v10;
}
