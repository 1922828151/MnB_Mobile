/*
 * func-name: _ZN5Agent16set_stand_actionEv
 * func-address: 0x7883c
 * export-type: decompile
 * callers: 0x77ba0
 * callees: 0x51de4, 0x753c8, 0x786bc
 */

int __fastcall Agent::set_stand_action(Agent *this)
{
  int hand_mode; // r8
  float v3; // s2
  float v4; // s0
  float v5; // s16
  int result; // r0
  bool v7; // zf
  int v8; // r1
  int v9; // r0
  int v10; // r2
  bool v11; // nf
  int v12; // r0
  int v13; // r2
  int v14; // r3
  bool v15; // nf
  int v16; // r1
  int v17; // r0
  int *v18; // r1
  int v19; // [sp+4h] [bp-34h] BYREF
  int v20; // [sp+8h] [bp-30h] BYREF
  int v21; // [sp+Ch] [bp-2Ch] BYREF

  hand_mode = Agent::get_hand_mode(this);
  v3 = fabsf(*((float *)this + 6049) - *((float *)this + 6049));
  v4 = (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)this + 6055)))
     + (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)this + 6055)));
  if ( v4 < 0.0 )
    v4 = 0.0;
  v5 = (float)(flt_3D93DC * v3) + (float)(*((float *)this + 6054) * v4);
  if ( v5 > 1.0 )
    v5 = 1.0;
  *((float *)this + 6054) = v5;
  *((float *)this + 6055) = (float)qword_7B18C0 / 100000.0;
  result = *((unsigned __int16 *)this + 426);
  if ( (result & 0xFFF) == 0 )
  {
    result = *((_DWORD *)this + 68);
    v7 = result == -1;
    if ( result == -1 )
    {
      result = *((_DWORD *)this + 10);
      v7 = result == 0;
    }
    if ( v7 )
    {
      switch ( hand_mode )
      {
        case 1:
          if ( *((_BYTE *)this + 296) )
          {
            v21 = 467;
            goto LABEL_56;
          }
          v17 = 8;
          goto LABEL_50;
        case 3:
          if ( *((_BYTE *)this + 296) )
          {
            v21 = 468;
            goto LABEL_56;
          }
          v17 = 9;
          goto LABEL_50;
        case 2:
          v8 = *((_DWORD *)this + 304);
          if ( v8 >= 0 )
          {
            v9 = (int)this + 8 * v8;
            v10 = *(_DWORD *)(v9 + 1124);
            v11 = v10 < 0;
            if ( v10 >= 0 )
            {
              v9 = *(_DWORD *)(v9 + 1124);
              v11 = v9 < 0;
            }
            if ( !v11 )
            {
              if ( *((_DWORD *)this + v8 + 309) )
                v9 += (*(_DWORD *)(item_kinds + 3120 * v9 + 3016) >> 29) & 1;
              if ( *(_BYTE *)(item_kinds + 3120 * v9 + 3016) == 9 )
              {
                if ( *((_BYTE *)this + 296) )
                {
                  v21 = 470;
                  goto LABEL_56;
                }
                v17 = 11;
                goto LABEL_50;
              }
            }
          }
          v12 = *((unsigned __int8 *)this + 296);
          if ( *((_BYTE *)this + 296) )
          {
            if ( v8 < 0 )
              goto LABEL_43;
            v13 = (int)this + 8 * v8;
            v14 = *(_DWORD *)(v13 + 1124);
            v15 = v14 < 0;
            if ( v14 >= 0 )
            {
              v13 = *(_DWORD *)(v13 + 1124);
              v15 = v13 < 0;
            }
            if ( v15 )
              goto LABEL_43;
            if ( *((_DWORD *)this + v8 + 309) )
              v13 += (*(_DWORD *)(item_kinds + 3120 * v13 + 3016) >> 29) & 1;
            if ( (*(_DWORD *)(item_kinds + 3120 * v13 + 3020) & 0x20000) == 0 || v5 >= 0.01 )
LABEL_43:
              v16 = 469;
            else
              v16 = 476;
            v21 = v16;
LABEL_55:
            if ( v12 )
              goto LABEL_56;
            goto LABEL_51;
          }
          v17 = 10;
LABEL_50:
          v21 = v17;
LABEL_51:
          if ( *((_DWORD *)this + 208) != 124 || *((float *)this + 215) >= 0.99 )
          {
            v18 = &v19;
            v19 = 0;
            return Agent::set_action_channel(this, v18, &v21);
          }
LABEL_56:
          v18 = &v20;
          v20 = 1;
          return Agent::set_action_channel(this, v18, &v21);
      }
      if ( (*((_BYTE *)this + 1400) & 1) == 0 )
      {
        if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
        {
          if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) == 0
            && !(*(_DWORD *)(cur_mission + 49556) & 1 | (unsigned int)off_7B8FDC) )
          {
            goto LABEL_54;
          }
        }
        else if ( !off_7B8FDC )
        {
LABEL_54:
          v21 = *((_DWORD *)this + 71);
          v12 = *((unsigned __int8 *)this + 296);
          goto LABEL_55;
        }
      }
      if ( *((_BYTE *)this + 296) )
      {
        v21 = 466;
        goto LABEL_56;
      }
      v17 = 7;
      goto LABEL_50;
    }
  }
  return result;
}
