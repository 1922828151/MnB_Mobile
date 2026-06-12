/*
 * func-name: sub_355488
 * func-address: 0x355488
 * export-type: decompile
 * callers: 0x389a00, 0x389a98
 * callees: 0x51364, 0x51a0c, 0x51b38, 0x51c40
 */

int __fastcall sub_355488(int *a1)
{
  int v1; // r3
  int result; // r0
  int v4; // r3
  int v5; // r3
  __blksize_t st_blksize; // r4
  int v7; // [sp+4h] [bp-84h] BYREF
  pollfd fds; // [sp+8h] [bp-80h] BYREF
  struct stat buf; // [sp+10h] [bp-78h] BYREF

  v1 = *a1;
  v7 = 0;
  if ( ioctl(*(__int16 *)(v1 + 14), 0x541Bu, &v7) || (result = v7, v7 < 0) )
  {
    v4 = *a1;
    fds.events = 1;
    fds.fd = *(__int16 *)(v4 + 14);
    if ( poll(&fds, 1u, 0) > 0 && !fstat(*(__int16 *)(*a1 + 14), &buf) && (buf.st_mode & 0xF000) == 0x8000 )
    {
      v5 = *a1;
      st_blksize = buf.st_blksize;
      return st_blksize - lseek(*(__int16 *)(v5 + 14), 0, 1);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
