
/* ==== FUN_004e4810 @ 004e4810 ==== 
 * signature: undefined __stdcall FUN_004e4810(char param_1)
 * body: 004e4810-004e4885
 */

void FUN_004e4810(char param_1)

{
  short sVar1;
  undefined4 uVar2;
  short local_118 [2];
  undefined4 *local_114;
  int local_110;
  int local_10c;
  byte local_108 [264];
  
  uVar2 = FUN_00435150(2,4,(int *)local_118);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00435150(3,1,(int *)&local_114);
    if ((char)uVar2 != '\0') {
      FUN_00414420(local_114,local_108);
      sVar1 = 0;
      if (param_1 != '\0') {
        uVar2 = FUN_004ee190(local_118[0],local_108);
        sVar1 = (short)uVar2;
      }
      local_110 = 4;
      local_10c = (int)sVar1;
      FUN_004106f0(&local_110);
    }
  }
  return;
}


