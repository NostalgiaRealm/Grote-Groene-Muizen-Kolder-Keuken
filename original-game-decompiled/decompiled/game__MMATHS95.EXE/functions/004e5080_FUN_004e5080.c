
/* ==== FUN_004e5080 @ 004e5080 ==== 
 * signature: undefined __stdcall FUN_004e5080(void)
 * body: 004e5080-004e512c
 */

void FUN_004e5080(void)

{
  short sVar1;
  undefined4 uVar2;
  int local_11c;
  int local_118;
  undefined4 *local_114;
  int local_110;
  int local_10c;
  byte local_108 [264];
  
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x15);
    return;
  }
  FUN_00435150(1,1,(int *)&local_114);
  if (DAT_005108fc == 0) {
    FUN_00414420(local_114,local_108);
    local_11c = 1;
    uVar2 = FUN_004de990(2,4,&local_11c);
    if ((char)uVar2 != '\0') {
      local_118 = local_11c;
      uVar2 = FUN_004de990(3,4,&local_118);
      if ((char)uVar2 != '\0') {
        local_110 = 4;
        sVar1 = FUN_004eccd0(local_108);
        local_10c = (int)sVar1;
        FUN_004106f0(&local_110);
      }
    }
  }
  return;
}


