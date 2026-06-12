/*
 * func-name: _ZNK5Agent23get_attack_action_meleeEiiRiS0_
 * func-address: 0x815a0
 * export-type: decompile
 * callers: 0x82880
 * callees: none
 */

int __fastcall Agent::get_attack_action_melee(Agent *this, int a2, int a3, int *a4, int *a5)
{
  int v5; // r4
  int *v6; // lr
  bool v7; // zf
  int v8; // lr
  int result; // r0
  int v10; // r4
  int v11; // r1
  char *v12; // r5
  int v13; // r5
  int v14; // r4
  int v15; // lr
  _BOOL4 v16; // r1
  int v17; // r2
  _BOOL4 v18; // r1
  int v19; // r2
  _BOOL4 v20; // r1
  int v21; // r2
  _BOOL4 v22; // r1
  int v23; // r2

  *a4 = -1;
  *a5 = -1;
  v5 = *((_DWORD *)this + a2 + 304);
  if ( v5 < 0 )
    goto LABEL_12;
  v6 = (int *)((char *)this + 8 * v5);
  if ( v6[281] < 0 )
    goto LABEL_12;
  v7 = a2 == 0;
  if ( a2 )
    v7 = *((_DWORD *)this + 308) == 0;
  if ( !v7 )
    goto LABEL_12;
  v8 = v6[281];
  if ( v8 >= 0 )
  {
    if ( !*((_DWORD *)this + v5 + 309) || (*(_BYTE *)(item_kinds + 3120 * v8 + 3019) & 0x20) == 0 )
      goto LABEL_18;
    ++v8;
  }
  if ( v8 == -1 )
  {
LABEL_12:
    if ( a3 )
    {
      if ( a3 == 3 )
      {
        *a4 = 210;
        result = 211;
      }
      else if ( a3 == 2 )
      {
        *a4 = 205;
        result = 206;
      }
      else
      {
        *a4 = 200;
        result = 201;
      }
    }
    else
    {
      *a4 = 215;
      result = 216;
    }
    goto LABEL_36;
  }
LABEL_18:
  v10 = *((_DWORD *)this + 305);
  v11 = -1;
  if ( v10 >= 0 )
  {
    v12 = (char *)this + 8 * v10;
    if ( *((int *)v12 + 281) >= 0 && !*((_DWORD *)this + 308) )
    {
      v11 = *((_DWORD *)v12 + 281);
      if ( v11 >= 0 )
      {
        if ( *((_DWORD *)this + v10 + 309) )
          v11 += (*(_DWORD *)(item_kinds + 3120 * v11 + 3016) >> 29) & 1;
      }
    }
  }
  v13 = item_kinds + 3120 * v8;
  v14 = *((_DWORD *)this + 68);
  result = *(_DWORD *)(v13 + 3024);
  v15 = *(_DWORD *)(v13 + 3028);
  if ( v14 != -1 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        if ( (result & 0x800000) != 0 )
        {
          if ( (v15 & 0x100000) != 0 )
          {
            *a4 = 280;
            result = 281;
          }
          else
          {
            *a4 = 270;
            result = 271;
          }
          goto LABEL_36;
        }
        return result;
      }
      if ( a3 != 3 )
      {
        if ( a3 == 2 && (result & 0x1000000) != 0 )
        {
          if ( (v15 & 0x100000) != 0 )
          {
            *a4 = 285;
            result = 286;
          }
          else
          {
            *a4 = 275;
            result = 276;
          }
          goto LABEL_36;
        }
        return result;
      }
      if ( (result & 2) == 0 )
        return result;
LABEL_58:
      *a4 = 265;
      result = 266;
      goto LABEL_36;
    }
    if ( (result & 1) != 0 )
    {
      *a4 = 245;
      result = 246;
      goto LABEL_36;
    }
    if ( (result & 0x4000000) == 0 )
      return result;
LABEL_82:
    *a4 = 250;
    result = 251;
    goto LABEL_36;
  }
  switch ( a3 )
  {
    case 0:
      v18 = v11 != -1;
      v19 = 0;
      if ( (result & 0x10) != 0 && !v18 )
      {
        *a4 = 230;
        result = 231;
        goto LABEL_36;
      }
      if ( (result & 0x100) == 0 )
        v19 = 1;
      if ( !(v19 | v18) )
      {
        *a4 = 295;
        result = 296;
        goto LABEL_36;
      }
      if ( (result & 1) != 0 )
      {
        *a4 = 240;
        result = 241;
LABEL_36:
        *a5 = result;
        return result;
      }
      if ( (result & 0x4000000) == 0 )
      {
        if ( (v15 & 0x800000) != 0 )
        {
          *a4 = 489;
          result = 490;
          goto LABEL_36;
        }
        return result;
      }
      goto LABEL_82;
    case 3:
      v20 = v11 != -1;
      v21 = 0;
      if ( (result & 0x20) != 0 && !v20 )
      {
        *a4 = 235;
        result = 236;
        goto LABEL_36;
      }
      if ( (result & 0x200) == 0 )
        v21 = 1;
      if ( !(v21 | v20) )
      {
        *a4 = 290;
        result = 291;
        goto LABEL_36;
      }
      if ( (result & 2) == 0 )
      {
        result = (v15 & 0x200000) == 0 || v20;
        if ( !result )
        {
          *a4 = 478;
          result = 479;
          goto LABEL_36;
        }
        if ( (v15 & 0x400000) != 0 )
        {
          *a4 = 484;
          result = 485;
          goto LABEL_36;
        }
        return result;
      }
      goto LABEL_58;
    case 2:
      v16 = v11 != -1;
      v17 = 0;
      if ( (result & 0x80) != 0 && !v16 )
      {
        *a4 = 225;
        result = 226;
      }
      else
      {
        if ( (result & 0x800) == 0 )
          v17 = 1;
        if ( v17 | v16 )
        {
          if ( (result & 8) == 0 )
            return result;
          *a4 = 260;
          result = 261;
        }
        else
        {
          *a4 = 300;
          result = 301;
        }
      }
      goto LABEL_36;
    case 1:
      v22 = v11 != -1;
      v23 = 0;
      if ( (result & 0x40) != 0 && !v22 )
      {
        *a4 = 220;
        result = 221;
        goto LABEL_36;
      }
      if ( (result & 0x400) == 0 )
        v23 = 1;
      if ( !(v23 | v22) )
      {
        *a4 = 305;
        result = 306;
        goto LABEL_36;
      }
      if ( (result & 4) != 0 )
      {
        *a4 = 255;
        result = 256;
        goto LABEL_36;
      }
      break;
  }
  return result;
}
