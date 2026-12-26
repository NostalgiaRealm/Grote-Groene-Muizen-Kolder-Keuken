
/* ==== FUN_004e4260 @ 004e4260 ==== 
 * signature: undefined __stdcall FUN_004e4260(void)
 * body: 004e4260-004e4309
 */

void FUN_004e4260(void)

{
  undefined4 uVar1;
  int local_10 [4];
  
  uVar1 = FUN_00435150(1,4,local_10);
  if ((char)uVar1 != '\0') {
    if (local_10[0] == 0) {
      FUN_004ec140(0,0,0,0);
      FUN_004106f0((int *)0x0);
      return;
    }
    local_10[1] = 1;
    uVar1 = FUN_004de990(2,4,local_10 + 1);
    if ((char)uVar1 != '\0') {
      local_10[2] = 1;
      uVar1 = FUN_004de990(3,4,local_10 + 2);
      if ((char)uVar1 != '\0') {
        local_10[3] = 1;
        uVar1 = FUN_004de990(4,4,local_10 + 3);
        if ((char)uVar1 != '\0') {
          FUN_004ec140(local_10[0],(ushort)local_10[1],(char)local_10[2],local_10[3]);
          FUN_004106f0((int *)0x0);
        }
      }
    }
  }
  return;
}


