/*
 * func-name: sub_AE370
 * func-address: 0xae370
 * export-type: decompile
 * callers: 0xa7150
 * callees: 0x11b34, 0x11c9c, 0x11cc0, 0x12200, 0x12314, 0x12680, 0x12938, 0x12a34, 0x12ba8, 0x12e0c, 0xadb74, 0xadb98
 */

int __fastcall sub_AE370(const char *a1, unsigned int a2, int *a3)
{
  int v6; // r4
  char *v7; // r6
  int v8; // r0
  int v9; // kr00_4
  int v10; // r0
  struct hostent *v12; // r0
  fd_set v13; // [sp+8h] [bp-C0h] BYREF
  struct sockaddr v14; // [sp+88h] [bp-40h] BYREF
  timeval timeout; // [sp+98h] [bp-30h] BYREF

  v6 = socket(2, 1, 0);
  if ( v6 == -1 )
    return 43;
  v14.sa_family = 2;
  *(_DWORD *)&v14.sa_data[6] = 0;
  *(_DWORD *)&v14.sa_data[10] = 0;
  *(_WORD *)v14.sa_data = (a2 >> 8) | ((_WORD)a2 << 8);
  *(_DWORD *)&v14.sa_data[2] = inet_addr(a1);
  if ( *(_DWORD *)&v14.sa_data[2] == -1 )
  {
    v7 = sub_ADB98((pthread_mutex_t *)dword_134024);
    if ( !v7 )
    {
      v12 = gethostbyname(a1);
      if ( v12 )
      {
        memcpy(&v14.sa_data[2], *(const void **)v12->h_addr_list, 4u);
        sub_ADB74((pthread_mutex_t *)dword_134024);
        goto LABEL_4;
      }
      v7 = (char *)&dword_34;
      sub_ADB74((pthread_mutex_t *)dword_134024);
    }
    close(v6);
    return (int)v7;
  }
LABEL_4:
  v8 = fcntl(v6, 3);
  fcntl(v6, 4, v8 | 0x800);
  if ( (connect(v6, &v14, 16) != -1 || *(_DWORD *)_errno() == 11 || *(_DWORD *)_errno() == 115)
    && (memset(&v13, 0, sizeof(v13)),
        v9 = dword_F9490,
        v13.__fds_bits[v6 >> 5] |= 1 << (v6 & 0x1F),
        timeout.tv_sec = v9 / 1000,
        timeout.tv_usec = 1000 * (v9 % 1000),
        select(v6 + 1, 0, &v13, 0, &timeout) > 0) )
  {
    v10 = fcntl(v6, 3);
    v7 = 0;
    fcntl(v6, 4, v10 & 0xFFFFF7FF);
    *a3 = v6;
  }
  else
  {
    v7 = (char *)&word_32;
    close(v6);
  }
  return (int)v7;
}
