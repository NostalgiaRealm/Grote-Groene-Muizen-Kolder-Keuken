
/* ==== FUN_0042adb0 @ 0042adb0 ==== 
 * signature: char __stdcall FUN_0042adb0(int * param_1, byte * param_2, short param_3, undefined4 param_4, short param_5)
 * body: 0042adb0-0042ae63
 */

char FUN_0042adb0(int *param_1,byte *param_2,short param_3,undefined4 param_4,short param_5)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  byte *pbVar4;
  byte local_108 [264];
  
  if (*param_2 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar4 = param_2;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if ((int)uVar2 < 1) {
    cVar3 = '\0';
  }
  else {
    uVar1 = FUN_0042aca0(param_1,param_2,param_3,param_4,param_5,FUN_0042a920);
    cVar3 = (char)uVar1;
    if (cVar3 == '\0') {
      uVar1 = FUN_0042aca0(param_1,param_2,param_3,param_4,param_5,FUN_00437660);
      cVar3 = (char)uVar1;
      if (cVar3 == '\0') {
        return '\0';
      }
    }
    FUN_00427a30(param_1,local_108);
    FUN_00427cc0(param_1,local_108,(short)param_1[1]);
  }
  return cVar3;
}


