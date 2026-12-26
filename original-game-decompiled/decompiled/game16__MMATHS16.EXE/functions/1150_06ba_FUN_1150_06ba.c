
/* ==== FUN_1150_06ba @ 1150:06ba ==== 
 * signature: undefined __stdcall16far FUN_1150_06ba(void)
 * body: 1150:06ba-1150:06e2;1150:06e4-1150:0724;1150:0726-1150:07bc;1150:07be-1150:07e9
 */

void __stdcall16far
FUN_1150_06ba(char param_1,int *param_2,int param_3,int param_4,undefined2 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_6;
  
  iVar2 = FUN_1150_06b0(param_5);
  if ((*param_2 == param_3) && (((int *)param_2)[1] == param_4)) {
    local_6 = (long *)((ulong)local_6 & 0xffffff);
  }
  else {
    local_6 = (long *)CONCAT13(1,(undefined3)local_6);
  }
  if (((local_6._3_1_ != '\0') && (param_4 == 0)) && ((param_1 == '\0' || (DAT_1610_2e22 == '\0'))))
  {
    cVar1 = FUN_10d8_003c(iVar2);
    if ((cVar1 == '\0') || (iVar3 = FUN_1238_0846(iVar2 + -1), iVar3 == 0)) {
      FUN_11d8_072a(iVar2);
    }
    else {
      FUN_10f8_2084(iVar2);
    }
  }
  if ((param_4 != 0) && (*DAT_1610_0d4a != '\0')) {
    if (local_6._3_1_ == '\0') {
      return;
    }
    FUN_11d8_072a(iVar2);
    iVar3 = FUN_1040_0964(6,param_3,param_4);
    if (iVar3 != 0) {
      *(ulong *)param_2 = CONCAT22(param_4,param_3);
      local_6 = (long *)FUN_11e0_0e76(param_3,param_4);
      if ((local_6 != (long *)0x0) && (*local_6 != 0)) {
        uVar5 = FUN_1010_0122(param_3,param_4);
        cVar1 = FUN_1080_08cc(4,uVar5);
        FUN_1210_13e8(CONCAT22(param_4,param_3),cVar1 == '\0',(long *)local_6,
                      (int)((ulong)local_6 >> 0x10),iVar2);
        return;
      }
      FUN_10f8_0218(param_3,param_4,iVar2);
      return;
    }
  }
  puVar4 = (undefined4 *)FUN_1010_0024(&local_6,0);
  *(undefined4 *)param_2 = *puVar4;
  return;
}


