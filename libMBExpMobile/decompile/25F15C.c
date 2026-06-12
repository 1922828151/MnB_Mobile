/*
 * func-name: _ZN7rglKeys25read_android_input_eventsEv
 * func-address: 0x25f15c
 * export-type: decompile
 * callers: 0x25e910
 * callees: none
 */

int __fastcall rglKeys::read_android_input_events(int this)
{
  int v1; // lr
  int v2; // r12
  unsigned int v3; // r3
  char v4; // r1

  v1 = *(_DWORD *)(this + 3080);
  v2 = *(_DWORD *)(this + 3084);
  if ( v2 != v1 )
  {
    v3 = 0;
    do
    {
      switch ( *(_DWORD *)(v1 + 4 * v3) )
      {
        case 0:
          *(_DWORD *)(this + 76) = 1;
          break;
        case 1:
          *(_DWORD *)(this + 76) = 0;
          break;
        case 2:
          *(_DWORD *)(this + 80) = 1;
          break;
        case 3:
          *(_DWORD *)(this + 80) = 0;
          break;
        case 4:
          *(_DWORD *)(this + 84) = 1;
          break;
        case 5:
          *(_DWORD *)(this + 84) = 0;
          break;
        case 6:
          *(_DWORD *)(this + 88) = 1;
          break;
        case 7:
          *(_DWORD *)(this + 88) = 0;
          break;
        case 8:
          *(_DWORD *)(this + 384) = 1;
          break;
        case 9:
          *(_DWORD *)(this + 384) = 0;
          break;
        case 0xA:
          *(_DWORD *)(this + 388) = 1;
          break;
        case 0xB:
          *(_DWORD *)(this + 388) = 0;
          break;
        case 0xC:
          *(_DWORD *)(this + 396) = 1;
          break;
        case 0xD:
          *(_DWORD *)(this + 396) = 0;
          break;
        case 0xE:
          *(_DWORD *)(this + 400) = 1;
          break;
        case 0xF:
          *(_DWORD *)(this + 400) = 0;
          break;
        case 0x10:
          *(_DWORD *)(this + 420) = 1;
          break;
        case 0x11:
          *(_DWORD *)(this + 420) = 0;
          break;
        case 0x12:
          *(_DWORD *)(this + 416) = 1;
          break;
        case 0x13:
          *(_DWORD *)(this + 416) = 0;
          break;
        case 0x14:
          *(_DWORD *)(this + 408) = 1;
          break;
        case 0x15:
          *(_DWORD *)(this + 408) = 0;
          break;
        case 0x16:
          *(_DWORD *)(this + 412) = 1;
          break;
        case 0x17:
          *(_DWORD *)(this + 412) = 0;
          break;
        case 0x18:
          *(_DWORD *)(this + 424) = 1;
          break;
        case 0x19:
          *(_DWORD *)(this + 424) = 0;
          break;
        case 0x1A:
          *(_DWORD *)(this + 428) = 1;
          break;
        case 0x1B:
          *(_DWORD *)(this + 428) = 0;
          break;
        case 0x1C:
          *(_DWORD *)(this + 432) = 1;
          break;
        case 0x1D:
          *(_DWORD *)(this + 432) = 0;
          break;
        case 0x1E:
          *(_DWORD *)(this + 16) = 1;
          break;
        case 0x1F:
          *(_DWORD *)(this + 16) = 0;
          break;
        case 0x20:
          *(_DWORD *)(this + 264) = 1;
          break;
        case 0x21:
          *(_DWORD *)(this + 264) = 0;
          break;
        case 0x22:
          v4 = 1;
          goto LABEL_40;
        case 0x23:
          v4 = 0;
LABEL_40:
          *(_BYTE *)(this + 3077) = v4;
          break;
        default:
          break;
      }
      ++v3;
    }
    while ( v3 < (v2 - v1) >> 2 );
    v2 = v1;
  }
  *(_DWORD *)(this + 3084) = v2;
  return this;
}
