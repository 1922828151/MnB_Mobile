/*
 * func-name: _ZN7Mission20store_last_key_pressEv
 * func-address: 0x101008
 * export-type: decompile
 * callers: 0xe4d28
 * callees: none
 */

int __fastcall Mission::store_last_key_press(int this)
{
  _BOOL4 v1; // r2
  _BOOL4 v2; // r1
  int v3; // r2
  _BOOL4 v4; // r2
  _BOOL4 v5; // r1
  _BOOL4 v6; // r2
  _BOOL4 v7; // r1
  __int64 v8; // r2

  v1 = 0;
  if ( game_keys >= 0 && rgl_keys[game_keys] )
    v1 = rgl_keys[game_keys + 256] == 0;
  if ( dword_7B9724 < 0 )
  {
    if ( !v1 )
      goto LABEL_11;
LABEL_10:
    v3 = 0;
LABEL_41:
    *(_DWORD *)((char *)&loc_56640 + this) = v3;
    return this;
  }
  v2 = 0;
  if ( rgl_keys[dword_7B9724] )
    v2 = rgl_keys[dword_7B9724 + 256] == 0;
  if ( v2 || v1 )
    goto LABEL_10;
LABEL_11:
  v4 = 0;
  if ( dword_7B9728 >= 0 && rgl_keys[dword_7B9728] )
    v4 = rgl_keys[dword_7B9728 + 256] == 0;
  if ( dword_7B972C < 0 )
  {
    if ( !v4 )
      goto LABEL_21;
    goto LABEL_20;
  }
  v5 = 0;
  if ( rgl_keys[dword_7B972C] )
    v5 = rgl_keys[dword_7B972C + 256] == 0;
  if ( v5 || v4 )
  {
LABEL_20:
    v3 = 1;
    goto LABEL_41;
  }
LABEL_21:
  v6 = 0;
  if ( dword_7B9730 >= 0 && rgl_keys[dword_7B9730] )
    v6 = rgl_keys[dword_7B9730 + 256] == 0;
  if ( dword_7B9734 < 0 )
  {
    if ( !v6 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v7 = 0;
  if ( rgl_keys[dword_7B9734] )
    v7 = rgl_keys[dword_7B9734 + 256] == 0;
  if ( v7 || v6 )
  {
LABEL_30:
    v3 = 2;
    goto LABEL_41;
  }
LABEL_31:
  LODWORD(v8) = 0;
  if ( dword_7B9738 >= 0 && rgl_keys[dword_7B9738] )
    LODWORD(v8) = rgl_keys[dword_7B9738 + 256] == 0;
  if ( dword_7B973C < 0 )
  {
    if ( (_DWORD)v8 != 1 )
      return this;
    goto LABEL_40;
  }
  HIDWORD(v8) = 0;
  if ( rgl_keys[dword_7B973C] )
    HIDWORD(v8) = rgl_keys[dword_7B973C + 256] == 0;
  if ( v8 )
  {
LABEL_40:
    v3 = 3;
    goto LABEL_41;
  }
  return this;
}
