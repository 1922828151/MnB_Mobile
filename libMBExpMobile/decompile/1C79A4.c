/*
 * func-name: _ZN5Party15process_ai_pathEv
 * func-address: 0x1c79a4
 * export-type: decompile
 * callers: 0x1c7f08
 * callees: 0x1c7b60
 */

int __fastcall Party::process_ai_path(Party *this)
{
  int result; // r0
  _DWORD *v3; // r9
  int v4; // r1
  int v5; // r8
  int v6; // r11
  float *v7; // r0
  float v8; // r2
  float v9; // r3
  char *v10; // lr
  int v11; // r6
  float v12; // s6
  int v13; // r5
  float *v14; // r2
  int v15; // r7
  char *v16; // r0
  int v17; // r1
  int v18; // [sp+14h] [bp-34h]
  float v19; // [sp+18h] [bp-30h] BYREF
  float v20; // [sp+1Ch] [bp-2Ch]

  v3 = (_DWORD *)((char *)this + 21292);
  result = *((_DWORD *)this + 5323);
  if ( result )
  {
    v18 = *((_DWORD *)this + 5319);
    v4 = *(_DWORD *)(*((_DWORD *)this + 5320) + 4);
    if ( v4 == *((_DWORD *)this + v18 + 197) )
      goto LABEL_17;
    v5 = *((_DWORD *)this + 5318);
    if ( v4 >= 0 )
    {
      v6 = v5 + 1;
      if ( v5 + 1 >= v18 )
      {
        v8 = *((float *)this + 194);
        v9 = *((float *)this + 195);
        v10 = (char *)this + 21296;
        v20 = v9;
      }
      else
      {
        v7 = (float *)((char *)this + 16 * v6);
        v8 = v7[1222];
        v9 = v7[1223];
        v20 = v9;
        v10 = (char *)this + 4 * v6 + 792;
      }
      v19 = v8;
      v11 = *((_DWORD *)this + 2);
      v12 = (float)(*((float *)this + 76) - v8) * (float)(*((float *)this + 76) - v8);
      v13 = *(_DWORD *)(cur_game + 1736);
      v14 = &flt_1C7B50;
      if ( v11 == v13 )
        v14 = &flt_1C7B54;
      if ( (float)(v12 + (float)((float)(*((float *)this + 77) - v9) * (float)(*((float *)this + 77) - v9))) < *v14 )
      {
        v15 = 10;
        if ( v11 == v13 )
          v15 = 200;
        if ( rglManifold::line_to_point_is_clear(
               *((_DWORD *)off_7B8F44 + 46),
               v4,
               *((_DWORD *)this + 76),
               *((_DWORD *)this + 77),
               *(_DWORD *)v10,
               &v19,
               0,
               v15) == 1 )
        {
          ++v5;
          *((_DWORD *)this + 5318) = v6;
        }
      }
    }
    if ( v5 >= v18 )
    {
LABEL_17:
      result = 0;
      *v3 = 0;
      *((_DWORD *)this + 5325) = 0;
    }
    else
    {
      v16 = (char *)this + 16 * v5;
      v17 = *((_DWORD *)v16 + 1222);
      result = *((_DWORD *)v16 + 1223);
      *((_DWORD *)this + 196) = v17;
      *((_DWORD *)this + 197) = result;
    }
  }
  return result;
}
