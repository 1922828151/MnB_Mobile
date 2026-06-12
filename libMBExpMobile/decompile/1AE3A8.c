/*
 * func-name: _ZN15Statement_block5parseEv
 * func-address: 0x1ae3a8
 * export-type: decompile
 * callers: 0x1ad754
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall Statement_block::parse(Statement_block *this)
{
  int v2; // r7
  int v3; // r9
  int v4; // r1
  int i; // r2
  int v6; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r3
  int v10; // r0
  int v11; // r0
  unsigned int v12; // r1
  bool v13; // cc
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r7
  int v19; // [sp+Ch] [bp-CBCh]
  _DWORD v20[512]; // [sp+10h] [bp-CB8h]
  char v21[144]; // [sp+810h] [bp-4B8h] BYREF
  char v22[1024]; // [sp+8A0h] [bp-428h] BYREF

  if ( *((_BYTE *)this + 8) )
    return _stack_chk_guard;
  if ( *((int *)this + 1) < 1 )
    goto LABEL_38;
  v2 = 0;
  v3 = 0;
  v19 = -1;
  do
  {
    v6 = *(_DWORD *)this;
    v12 = *(_DWORD *)(*(_DWORD *)this + 152 * v2);
    v13 = (v12 & 0xFFFFFFE) > 0x1D;
    if ( (v12 & 0xFFFFFFE) <= 0x1D )
      v13 = v12 > 0xF;
    if ( !v13 )
    {
      if ( ((1 << v12) & 0x98D0) != 0 )
      {
        v20[v3 + 256] = v2;
        v20[v3++] = v2;
      }
      else if ( v12 == 3 )
      {
        if ( v3 < 1 )
        {
          if ( !dword_4511BC )
            goto LABEL_30;
          rgl_snprintf(v22, 0x400u, "%s; LINE NO: %d:", "Warning: Unmatched try_end", dword_3D9E44);
          rglString::rglString((rglString *)v21, v22);
          post_message_to_screen((const rglString *)v21, dword_3A7854);
          rglString::~rglString((rglString *)v21);
          v10 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v22);
          (*(void (__fastcall **)(int, char *))(*(_DWORD *)v10 + 16))(v10, "\n");
          goto LABEL_24;
        }
        v4 = v20[--v3 + 256];
        if ( v4 < v2 )
        {
          for ( i = -144 - 152 * v4; ; i -= 152 )
          {
            ++v4;
            if ( *(int *)(v6 - i) < 0 )
              *(_DWORD *)(v6 - i) = v2;
            if ( v2 == v4 )
              break;
            v6 = *(_DWORD *)this;
          }
        }
      }
      else
      {
        if ( v12 != 5 )
          goto LABEL_30;
        if ( v3 < 1 )
        {
          rgl_snprintf(v22, 0x400u, "%s; LINE NO: %d:", "Warning: Unmatched else_try.", dword_3D9E44);
          rglString::rglString((rglString *)v21, v22);
          post_message_to_screen((const rglString *)v21, dword_3A7854);
          rglString::~rglString((rglString *)v21);
          v11 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v22);
          (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 16))(v11, "\n");
LABEL_24:
          byte_3D9E3A = 1;
          goto LABEL_30;
        }
        v7 = v20[v3 - 1];
        if ( v7 + 1 < v2 )
        {
          v8 = -296 - 152 * v7;
          v9 = v19 - v7;
          while ( 1 )
          {
            if ( *(int *)(v6 - v8) < 0 )
              *(_DWORD *)(v6 - v8) = v2;
            if ( !--v9 )
              break;
            v8 -= 152;
            v6 = *(_DWORD *)this;
          }
        }
        v20[v3 - 1] = v2;
      }
    }
LABEL_30:
    ++v2;
    ++v19;
    v14 = *((_DWORD *)this + 1);
  }
  while ( v2 < v14 );
  if ( v14 >= 1 )
  {
    v15 = 0;
    v16 = 144;
    do
    {
      ++v15;
      v17 = *(_DWORD *)(*(_DWORD *)this + v16);
      if ( v17 < 0 )
        *(_DWORD *)(*(_DWORD *)this + v16) = v14;
      v16 += 152;
      if ( v17 < 0 )
        v14 = *((_DWORD *)this + 1);
    }
    while ( v15 < v14 );
  }
LABEL_38:
  *((_BYTE *)this + 8) = 1;
  return _stack_chk_guard;
}
