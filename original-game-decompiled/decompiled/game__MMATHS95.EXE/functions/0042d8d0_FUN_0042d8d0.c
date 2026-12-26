
/* ==== FUN_0042d8d0 @ 0042d8d0 ==== 
 * signature: short __stdcall FUN_0042d8d0(uint * param_1, byte * param_2, char param_3)
 * body: 0042d8d0-0042d986
 */

short FUN_0042d8d0(uint *param_1,byte *param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  byte *pbVar5;
  undefined4 local_18;
  undefined4 *local_14;
  char local_4;
  
  sVar4 = 0;
  FUN_0042dd60(0xfffd);
  FUN_0042aab0(&local_18);
  local_4 = param_3;
  if (param_2 != (byte *)0x0) {
    if (*param_2 == 0xff) {
      uVar3 = 0xffffffff;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*param_2;
    }
    local_14 = (undefined4 *)FUN_00410fa0(uVar3 + 2,1);
    FUN_00427d00(param_2,(void *)*local_14);
  }
  uVar2 = FUN_0042aa60((int *)param_1,&local_18);
  if ((short)uVar2 == 0) {
    sVar4 = *(short *)(*(int *)*param_1 + 8);
    FUN_0042a520(param_1,sVar4,-1);
    FUN_0042d2d0((int)param_1);
    if (param_3 != '\0') {
      uVar1 = FUN_00442e80(1);
      FUN_00426920(sVar4);
      FUN_00442e80(uVar1);
    }
  }
  FUN_0042dda0(0xfffd);
  return sVar4;
}


