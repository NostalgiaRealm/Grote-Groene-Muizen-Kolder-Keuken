
/* ==== FUN_004e5130 @ 004e5130 ==== 
 * signature: undefined __stdcall FUN_004e5130(void)
 * body: 004e5130-004e519e
 */

void FUN_004e5130(void)

{
  short sVar1;
  undefined4 *local_114;
  int local_110;
  int local_10c;
  byte local_108 [264];
  
  if (DAT_0051087c != 1) {
    FUN_004ddfe0(0x15);
    return;
  }
  FUN_00435150(1,1,(int *)&local_114);
  if (DAT_005108fc == 0) {
    FUN_00414420(local_114,local_108);
    local_110 = 4;
    sVar1 = FUN_004ecd20(local_108);
    local_10c = (int)sVar1;
    FUN_004106f0(&local_110);
  }
  return;
}


