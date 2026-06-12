/*
 * func-name: _ZN5Agent18start_parry_actionEi
 * func-address: 0x88c74
 * export-type: decompile
 * callers: 0x892ec
 * callees: 0x753c8, 0x82b08, 0x88f98
 */

float *__fastcall Agent::start_parry_action(Agent *this, float *a2)
{
  unsigned int v4; // r0
  unsigned int v5; // r0
  int v6; // r1
  unsigned int v7; // r0
  float *result; // r0
  bool v9; // zf
  int v10; // [sp+4h] [bp-2Ch] BYREF
  int v11; // [sp+8h] [bp-28h] BYREF
  int v12; // [sp+Ch] [bp-24h] BYREF
  int v13; // [sp+10h] [bp-20h] BYREF
  int v14; // [sp+14h] [bp-1Ch] BYREF
  int v15; // [sp+18h] [bp-18h] BYREF
  int v16; // [sp+1Ch] [bp-14h] BYREF

  v4 = *((_DWORD *)this + 220);
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_54;
  if ( v4 > 0x1DE )
  {
    v5 = v4 - 479;
    if ( v5 > 0xB || ((1 << v5) & 0x841) == 0 )
      goto LABEL_54;
    goto LABEL_50;
  }
  if ( v4 >> 1 > 0x98 )
  {
    v6 = 306;
    goto LABEL_18;
  }
  if ( v4 > 0x12C )
  {
    v6 = 301;
    goto LABEL_18;
  }
  if ( v4 >> 3 > 0x24 )
  {
    if ( v4 == 296 )
      goto LABEL_50;
    goto LABEL_54;
  }
  if ( v4 > 0x122 )
  {
    v6 = 291;
    goto LABEL_18;
  }
  if ( v4 > 0xCD )
  {
    if ( v4 <= 0xD2 )
    {
      if ( v4 == 206 )
        goto LABEL_50;
      goto LABEL_54;
    }
    if ( v4 >> 1 > 0x8E )
    {
      v6 = 286;
    }
    else
    {
      if ( v4 <= 0xD7 )
      {
        if ( v4 == 211 )
          goto LABEL_50;
        goto LABEL_54;
      }
      if ( v4 <= 0xDC )
      {
        if ( v4 == 216 )
          goto LABEL_50;
        goto LABEL_54;
      }
      if ( v4 <= 0x118 )
      {
        if ( v4 > 0xE1 )
        {
          if ( v4 > 0xE6 )
          {
            if ( v4 >> 2 > 0x44 )
            {
              if ( v4 == 276 )
                goto LABEL_50;
            }
            else if ( v4 > 0xEB )
            {
              if ( v4 > 0xF0 )
              {
                v7 = v4 - 241;
                if ( v7 > 0x1E || ((1 << v7) & 0x42108421) == 0 )
                  goto LABEL_54;
                goto LABEL_50;
              }
              if ( v4 == 236 )
                goto LABEL_50;
            }
            else if ( v4 == 231 )
            {
              goto LABEL_50;
            }
          }
          else if ( v4 == 226 )
          {
            goto LABEL_50;
          }
        }
        else if ( v4 == 221 )
        {
          goto LABEL_50;
        }
LABEL_54:
        if ( *((_DWORD *)this + 152) != 1 && ((*((_BYTE *)this + 24230) & 2) == 0 || off_7B8FDC && dword_3D9734) )
        {
          result = (float *)*((_DWORD *)this + 5807);
          v16 = (int)result;
          v15 = *((_DWORD *)this + 5808);
        }
        else
        {
          v14 = 0;
          v13 = Agent::get_defend_movement_flag(this, &v14) & 0x3E000;
          Agent::get_defend_action(this, &v13, &v16, &v15);
          result = (float *)v16;
        }
        v9 = result == a2;
        if ( result != a2 )
          v9 = (float *)((char *)result + 1) == 0;
        if ( !v9 && (*((_DWORD *)this + 225) & 0xFF0u) <= 0xF )
        {
          *((_DWORD *)this + 5805) = result;
          *((_DWORD *)this + 5806) = v15;
          *((_DWORD *)this + 5798) = 1;
          *((_DWORD *)this + 5799) = 0;
          *((_DWORD *)this + 5797) = 0;
          v11 = -15;
          v12 = 1;
          Agent::set_action_channel(this, &v12, &v11);
          v10 = 1;
          return (float *)Agent::set_action_channel(this, &v10, (int *)this + 5805);
        }
        return result;
      }
      v6 = 281;
    }
LABEL_18:
    if ( v4 == v6 )
      goto LABEL_50;
    goto LABEL_54;
  }
  if ( v4 != 201 )
    goto LABEL_54;
LABEL_50:
  result = &flt_88F88;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    result = &flt_88F8C;
  if ( *((float *)this + 227) <= *result )
  {
    result = (float *)*((_DWORD *)this + 101);
    if ( !result )
      goto LABEL_54;
  }
  return result;
}
