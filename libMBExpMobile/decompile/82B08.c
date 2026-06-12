/*
 * func-name: _ZNK5Agent17get_defend_actionERKiRiS2_
 * func-address: 0x82b08
 * export-type: decompile
 * callers: 0x88c74, 0x892ec, 0x8f878
 * callees: none
 */

int __fastcall Agent::get_defend_action(Agent *this, int *a2, int *a3, int *a4)
{
  int v4; // lr
  int v5; // r12
  int v6; // r5
  int *v7; // r4
  int v8; // r4
  int v9; // r5
  int *v10; // r4
  int v11; // r4
  int result; // r0

  v4 = -1;
  v5 = 0;
  *a3 = -1;
  *a4 = -1;
  v6 = *((_DWORD *)this + 304);
  if ( v6 < 0 )
    goto LABEL_9;
  v7 = (int *)((char *)this + 8 * v6);
  if ( v7[281] < 0 )
    goto LABEL_9;
  v8 = v7[281];
  if ( v8 < 0 )
  {
LABEL_7:
    if ( v8 == -1 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( *((_DWORD *)this + v6 + 309) && (*(_BYTE *)(item_kinds + 3120 * v8 + 3019) & 0x20) != 0 )
  {
    ++v8;
    goto LABEL_7;
  }
LABEL_8:
  v4 = v8;
  v5 = *(_DWORD *)(item_kinds + 3120 * v8 + 3028);
LABEL_9:
  v9 = *((_DWORD *)this + 305);
  if ( v9 < 0 )
    goto LABEL_17;
  v10 = (int *)((char *)this + 8 * v9);
  if ( v10[281] < 0 )
    goto LABEL_17;
  if ( *((_DWORD *)this + 308) )
    goto LABEL_17;
  v11 = v10[281];
  if ( v11 < 0 )
    goto LABEL_17;
  if ( *((_DWORD *)this + v9 + 309) )
    v11 += (*(_DWORD *)(item_kinds + 3120 * v11 + 3016) >> 29) & 1;
  if ( v11 < 1 )
  {
LABEL_17:
    if ( v4 <= 0 )
    {
      *a3 = 310;
      result = 311;
    }
    else
    {
      result = *a2;
      if ( (*a2 & 0x10000) != 0 )
      {
        if ( (v5 & 0x100) != 0 )
        {
          *a3 = 344;
          result = 345;
        }
        else if ( (v5 & 0x1000) != 0 )
        {
          *a3 = 324;
          result = 325;
        }
        else
        {
          if ( (v5 & 0x10000) == 0 )
            return result;
          *a3 = 364;
          result = 365;
        }
      }
      else if ( (result & 0x2000) != 0 )
      {
        if ( (v5 & 0x100) != 0 )
        {
          *a3 = 354;
          result = 355;
        }
        else if ( (v5 & 0x1000) != 0 )
        {
          *a3 = 334;
          result = 335;
        }
        else
        {
          if ( (v5 & 0x10000) == 0 )
            return result;
          *a3 = 374;
          result = 375;
        }
      }
      else if ( (result & 0x4000) != 0 )
      {
        result = v5 & 0x100;
        if ( (v5 & 0x100) != 0 )
        {
          *a3 = 359;
          result = 360;
        }
        else if ( (v5 & 0x1000) != 0 )
        {
          *a3 = 339;
          result = 340;
        }
        else
        {
          if ( (v5 & 0x10000) == 0 )
            return result;
          *a3 = 379;
          result = 380;
        }
      }
      else
      {
        result = v5 & 0x100;
        if ( (v5 & 0x100) != 0 )
        {
          *a3 = 349;
          result = 350;
        }
        else if ( (v5 & 0x1000) != 0 )
        {
          *a3 = 329;
          result = 330;
        }
        else
        {
          if ( (v5 & 0x10000) == 0 )
            return result;
          *a3 = 369;
          result = 370;
        }
      }
    }
  }
  else
  {
    *a3 = 319;
    result = 320;
  }
  *a4 = result;
  return result;
}
