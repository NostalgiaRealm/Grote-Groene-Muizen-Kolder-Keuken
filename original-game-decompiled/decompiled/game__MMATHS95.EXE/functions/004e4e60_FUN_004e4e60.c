
/* ==== FUN_004e4e60 @ 004e4e60 ==== 
 * signature: undefined __stdcall FUN_004e4e60(void)
 * body: 004e4e60-004e4edd
 */

void FUN_004e4e60(void)

{
  undefined4 uVar1;
  uint *local_114;
  int local_110;
  int local_10c;
  byte local_108 [264];
  
  uVar1 = FUN_00435150(1,1,(int *)&local_114);
  if ((char)uVar1 != '\0') {
    local_108[1] = 0;
    local_108[0] = 0;
    FUN_00401360(local_114);
    FUN_004f0ce0((char *)*local_114,local_108);
    FUN_00401390(local_114);
    local_10c = FUN_00418c60(local_108);
    local_110 = 1;
    if (local_10c == 0) {
      local_110 = 4;
    }
    FUN_004106f0(&local_110);
  }
  return;
}


