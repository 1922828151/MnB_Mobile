/*
 * func-name: _ZN5Agent10throw_kickEv
 * func-address: 0x7ec08
 * export-type: decompile
 * callers: 0x7bb98, 0xb7998
 * callees: 0x516b8, 0x753c8
 */

int __fastcall Agent::throw_kick(Agent *this)
{
  float v2; // s0
  float v3; // s2
  int v4; // r1
  int v5; // r0
  unsigned int v6; // r2
  _BOOL4 v7; // r1
  int v8; // r0
  int v10; // [sp+0h] [bp-10h] BYREF
  int v11; // [sp+4h] [bp-Ch] BYREF

  v2 = sqrtf(
         (float)(*((float *)this + 171) * *((float *)this + 171))
       + (float)(*((float *)this + 172) * *((float *)this + 172)));
  v3 = *((float *)this + 172);
  v11 = 24;
  v4 = *((_DWORD *)this + 220);
  if ( v3 > 0.3 )
    v2 = v2 + (float)(v3 * 0.5);
  if ( v4 >= 0 )
  {
    v5 = -1;
    if ( (unsigned int)v4 >> 1 > 0xEE )
    {
      switch ( v4 )
      {
        case 478:
        case 484:
        case 489:
LABEL_7:
          v5 = 0;
          break;
        case 479:
        case 485:
        case 490:
LABEL_8:
          v5 = 1;
          break;
        default:
          break;
      }
    }
    else
    {
      switch ( v4 )
      {
        case 200:
        case 205:
        case 210:
        case 215:
        case 220:
        case 225:
        case 230:
        case 235:
        case 240:
        case 245:
        case 250:
        case 255:
        case 260:
        case 265:
        case 270:
        case 275:
        case 280:
        case 285:
        case 290:
        case 295:
        case 300:
        case 305:
          goto LABEL_7;
        case 201:
        case 206:
        case 211:
        case 216:
        case 221:
        case 226:
        case 231:
        case 236:
        case 241:
        case 246:
        case 251:
        case 256:
        case 261:
        case 266:
        case 271:
        case 276:
        case 281:
        case 286:
        case 291:
        case 296:
        case 301:
        case 306:
          goto LABEL_8;
        default:
          break;
      }
    }
    v6 = v4 - 310;
    v7 = 0;
    if ( v6 <= 0x47 )
      v7 = dword_3A2CB0[v6] >= 0;
    if ( v5 >= 0 || v7 )
    {
      v8 = 20;
LABEL_20:
      v11 = v8;
      goto LABEL_21;
    }
  }
  if ( v2 > 3.5 )
  {
    v8 = 21;
    goto LABEL_20;
  }
  if ( v2 > 2.3 )
  {
    v8 = 22;
    goto LABEL_20;
  }
  if ( v2 > 1.1 )
  {
    v8 = 23;
    goto LABEL_20;
  }
LABEL_21:
  v10 = 0;
  return Agent::set_action_channel(this, &v10, &v11);
}
