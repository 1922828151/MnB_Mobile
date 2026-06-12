/*
 * func-name: _ZN19rglGraphics_context17set_sampler_stateEijP12SamplerStatej
 * func-address: 0x1db114
 * export-type: decompile
 * callers: 0x1db0ec, 0x1eaef8, 0x1edfec, 0x1ef870
 * callees: 0x50d7c, 0x511cc, 0x51910, 0x51afc, 0x1d6fb0
 */

void __fastcall rglGraphics_context::set_sampler_state(int a1, int a2, GLuint a3, _DWORD *a4, char a5)
{
  int v8; // r0
  GLint v9; // r2
  GLint v10; // r0
  GLint v11; // r0

  glActiveTexture(a2 + 33984);
  glBindTexture(0xDE1u, a3);
  v8 = a4[2];
  if ( !v8 || (a5 & 1) != 0 )
  {
    switch ( *a4 )
    {
      case 0:
      case 1:
        glTexParameteri(0xDE1u, 0x2801u, 9728);
        break;
      case 2:
        glTexParameteri(0xDE1u, 0x2801u, 9729);
        break;
      case 3:
        v9 = 9729;
        goto LABEL_13;
      default:
        goto LABEL_14;
    }
    goto LABEL_14;
  }
  if ( *a4 == 3 )
  {
    v9 = 9985;
LABEL_13:
    glTexParameteri(0xDE1u, 0x2801u, v9);
    glTexParameterf(0xDE1u, 0x84FEu, *(GLfloat *)(a1 + 248));
    goto LABEL_14;
  }
  switch ( v8 )
  {
    case 3:
      v9 = 9987;
      goto LABEL_13;
    case 2:
      glTexParameteri(0xDE1u, 0x2801u, 9987);
      break;
    case 1:
      glTexParameteri(0xDE1u, 0x2801u, 9985);
      break;
  }
LABEL_14:
  switch ( a4[1] )
  {
    case 0:
    case 1:
      glTexParameteri(0xDE1u, 0x2800u, 9728);
      break;
    case 2:
      glTexParameteri(0xDE1u, 0x2800u, 9729);
      break;
    case 3:
      glTexParameteri(0xDE1u, 0x2800u, 9729);
      glTexParameterf(0xDE1u, 0x84FEu, *(GLfloat *)(a1 + 248));
      break;
    default:
      break;
  }
  v10 = d3d_texture_address_mode_to_gl_texture_address_mode(a4[3]);
  glTexParameteri(0xDE1u, 0x2802u, v10);
  v11 = d3d_texture_address_mode_to_gl_texture_address_mode(a4[3]);
  glTexParameteri(0xDE1u, 0x2803u, v11);
}
