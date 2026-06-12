/*
 * func-name: _ZN5Agent18get_striked_actionEi
 * func-address: 0xa1f64
 * export-type: decompile
 * callers: 0x97dec, 0xa564c
 * callees: none
 */

int __fastcall Agent::get_striked_action(Agent *this, int a2)
{
  float v2; // s0
  int v3; // r2
  float v4; // s2
  float v5; // s4
  int v6; // r2
  float v7; // s0
  float v8; // s2
  float v9; // s6
  int result; // r0
  int v11; // r0
  bool v12; // zf
  bool v13; // zf

  v2 = 0.0;
  v3 = *((_DWORD *)this + 5840);
  if ( v3 < 0 || *(_DWORD *)(cur_mission + 8) <= v3 )
  {
    v4 = 0.0;
    v5 = 0.0;
  }
  else
  {
    v4 = 0.0;
    v5 = 0.0;
    v6 = 24240 * (*((_DWORD *)this + 5840) & 0xF)
       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 5840) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v6 + 4) )
    {
      v5 = *(float *)(v6 + 64);
      v4 = *(float *)(v6 + 68);
      v2 = *(float *)(v6 + 72);
    }
  }
  if ( (float)((float)((float)((float)(v5 - *((float *)this + 16)) * *((float *)this + 4))
                     + (float)((float)(v4 - *((float *)this + 17)) * *((float *)this + 5)))
             + (float)((float)(v2 - *((float *)this + 18)) * *((float *)this + 6))) <= 0.0 )
  {
    switch ( *((_DWORD *)this + 5853) )
    {
      case 0:
      case 7:
        result = 426;
        if ( a2 != 2 )
        {
          result = 395;
          if ( a2 == 1 )
            result = 411;
        }
        break;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        result = 426;
        if ( a2 != 2 )
        {
          result = 399;
          if ( a2 == 1 )
            result = 415;
        }
        break;
      case 9:
        result = 419;
        if ( a2 != 2 )
        {
          result = 387;
          if ( a2 == 1 )
            result = 403;
        }
        break;
      default:
        result = 426;
        if ( a2 != 2 )
        {
          result = 391;
          if ( a2 == 1 )
            result = 407;
        }
        break;
    }
  }
  else
  {
    v7 = *((float *)this + 5849) * *((float *)this + 33);
    v8 = *((float *)this + 5850) * *((float *)this + 34);
    v9 = *((float *)this + 5851) * *((float *)this + 35);
    if ( (float)((float)(v7 + v8) + v9) <= 0.5 )
    {
      v11 = *((_DWORD *)this + 5853);
      if ( (float)((float)((float)-v8 - v7) - v9) <= 0.5 )
      {
        if ( v11 == 9 )
        {
          result = 418;
          if ( a2 != 2 )
          {
            result = 386;
            if ( a2 == 1 )
              return 402;
          }
        }
        else if ( (unsigned int)(v11 - 1) >= 6 )
        {
          v13 = v11 == 0;
          if ( v11 )
            v13 = v11 == 7;
          if ( v13 )
          {
            result = 425;
            if ( a2 != 2 )
            {
              result = 394;
              if ( a2 == 1 )
                return 410;
            }
          }
          else
          {
            result = 422;
            if ( a2 != 2 )
            {
              result = 390;
              if ( a2 == 1 )
                return 406;
            }
          }
        }
        else
        {
          result = 425;
          if ( a2 != 2 )
          {
            result = 398;
            if ( a2 == 1 )
              return 414;
          }
        }
      }
      else if ( v11 == 9 )
      {
        result = 416;
        if ( a2 != 2 )
        {
          result = 384;
          if ( a2 == 1 )
            return 400;
        }
      }
      else if ( (unsigned int)(v11 - 1) >= 6 )
      {
        v12 = v11 == 0;
        if ( v11 )
          v12 = v11 == 7;
        if ( v12 )
        {
          result = 423;
          if ( a2 != 2 )
          {
            result = 392;
            if ( a2 == 1 )
              return 408;
          }
        }
        else
        {
          result = 420;
          if ( a2 != 2 )
          {
            result = 388;
            if ( a2 == 1 )
              return 404;
          }
        }
      }
      else
      {
        result = 423;
        if ( a2 != 2 )
        {
          result = 396;
          if ( a2 == 1 )
            return 412;
        }
      }
    }
    else
    {
      switch ( *((_DWORD *)this + 5853) )
      {
        case 0:
        case 7:
          result = 424;
          if ( a2 != 2 )
          {
            result = 393;
            if ( a2 == 1 )
              result = 409;
          }
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
          result = 424;
          if ( a2 != 2 )
          {
            result = 397;
            if ( a2 == 1 )
              result = 413;
          }
          break;
        case 9:
          result = 417;
          if ( a2 != 2 )
          {
            result = 385;
            if ( a2 == 1 )
              result = 401;
          }
          break;
        default:
          result = 421;
          if ( a2 != 2 )
          {
            result = 389;
            if ( a2 == 1 )
              result = 405;
          }
          break;
      }
    }
  }
  return result;
}
