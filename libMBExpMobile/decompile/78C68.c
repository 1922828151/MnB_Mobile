/*
 * func-name: _ZN5Agent24set_human_ride_animationEv
 * func-address: 0x78c68
 * export-type: decompile
 * callers: 0x78fd4, 0x7bb98
 * callees: 0x753c8
 */

int __fastcall Agent::set_human_ride_animation(Agent *this)
{
  int result; // r0
  __int16 v3; // r6
  int v4; // r7
  int *v5; // r1
  int *v6; // r2
  int v7; // r0
  int *v8; // r1
  int *v9; // r2
  int *v10; // r1
  int *v11; // r2
  int v12; // [sp+0h] [bp-88h] BYREF
  int v13; // [sp+4h] [bp-84h] BYREF
  int v14; // [sp+8h] [bp-80h] BYREF
  int v15; // [sp+Ch] [bp-7Ch] BYREF
  int v16; // [sp+10h] [bp-78h] BYREF
  int v17; // [sp+14h] [bp-74h] BYREF
  int v18; // [sp+18h] [bp-70h] BYREF
  int v19; // [sp+1Ch] [bp-6Ch] BYREF
  int v20; // [sp+20h] [bp-68h] BYREF
  int v21; // [sp+24h] [bp-64h] BYREF
  int v22; // [sp+28h] [bp-60h] BYREF
  int v23; // [sp+2Ch] [bp-5Ch] BYREF
  int v24; // [sp+30h] [bp-58h] BYREF
  int v25; // [sp+34h] [bp-54h] BYREF
  int v26; // [sp+38h] [bp-50h] BYREF
  int v27; // [sp+3Ch] [bp-4Ch] BYREF
  int v28; // [sp+40h] [bp-48h] BYREF
  int v29; // [sp+44h] [bp-44h] BYREF
  int v30; // [sp+48h] [bp-40h] BYREF
  int v31; // [sp+4Ch] [bp-3Ch] BYREF
  int v32; // [sp+50h] [bp-38h] BYREF
  int v33; // [sp+54h] [bp-34h] BYREF
  int v34; // [sp+58h] [bp-30h] BYREF
  int v35; // [sp+5Ch] [bp-2Ch] BYREF
  int v36; // [sp+60h] [bp-28h] BYREF
  int v37; // [sp+64h] [bp-24h] BYREF
  int v38; // [sp+68h] [bp-20h] BYREF
  int v39; // [sp+6Ch] [bp-1Ch] BYREF

  result = *((_DWORD *)this + 68);
  if ( result >= 0 )
  {
    v3 = result & 0xF;
    v4 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)result >> 2) & 0x3FFFFFFC));
    switch ( *(_DWORD *)(24240 * (result & 0xF) + v4 + 832) )
    {
      case 0x22A:
        v5 = &v39;
        v39 = 0;
        v38 = 126;
        v6 = &v38;
        break;
      case 0x22B:
        v5 = &v37;
        v37 = 0;
        v36 = 129;
        v6 = &v36;
        break;
      case 0x22C:
        v5 = &v35;
        v35 = 0;
        v34 = 130;
        v6 = &v34;
        break;
      case 0x22D:
        v5 = &v33;
        v33 = 0;
        v32 = 131;
        v6 = &v32;
        break;
      case 0x22F:
        v5 = &v31;
        v31 = 0;
        v30 = 134;
        v6 = &v30;
        break;
      case 0x230:
        v5 = &v29;
        v29 = 0;
        v28 = 136;
        v6 = &v28;
        break;
      case 0x231:
        v5 = &v27;
        v27 = 0;
        v26 = 137;
        v6 = &v26;
        break;
      case 0x232:
        v5 = &v23;
        v23 = 0;
        v22 = 138;
        v6 = &v22;
        break;
      case 0x233:
        v5 = &v25;
        v25 = 0;
        v24 = 139;
        v6 = &v24;
        break;
      default:
        v5 = &v21;
        v6 = &v20;
        v21 = 0;
        v20 = 125;
        break;
    }
    Agent::set_action_channel(this, v5, v6);
    result = *((_DWORD *)this + 304);
    if ( result >= 0 )
    {
      result = *((_DWORD *)this + 2 * result + 281);
      if ( result >= 0 )
      {
        result = *(unsigned __int8 *)(item_kinds + 3120 * result + 3019);
        if ( (result & 0x80) != 0 )
        {
          if ( *((_DWORD *)this + 200) && *(float *)(24240 * v3 + v4 + 688) > 6.5 )
          {
            v7 = *((_DWORD *)this + 305);
            if ( v7 < 0 || *((int *)this + 2 * v7 + 281) < 0 || *((_DWORD *)this + 308) )
            {
              v8 = &v17;
              v9 = &v16;
              v17 = 1;
              v16 = 133;
            }
            else
            {
              v8 = &v19;
              v19 = 1;
              v18 = 132;
              v9 = &v18;
            }
            return Agent::set_action_channel(this, v8, v9);
          }
          else
          {
            if ( *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                           + 832) == 553 )
            {
              v10 = &v15;
              v11 = &v14;
              v15 = 1;
              v14 = 142;
            }
            else
            {
              v10 = &v13;
              v13 = 1;
              v12 = 127;
              v11 = &v12;
            }
            Agent::set_action_channel(this, v10, v11);
            result = 0;
            *((_DWORD *)this + 200) = 0;
          }
        }
      }
    }
  }
  return result;
}
