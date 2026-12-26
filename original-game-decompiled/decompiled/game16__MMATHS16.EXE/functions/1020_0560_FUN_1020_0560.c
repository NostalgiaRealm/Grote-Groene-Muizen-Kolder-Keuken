
/* ==== FUN_1020_0560 @ 1020:0560 ==== 
 * signature: undefined __stdcall16far FUN_1020_0560(void)
 * body: 1020:0560-1020:0598;1020:059a-1020:05de
 */

void __stdcall16far FUN_1020_0560(int param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  
  if (*param_3 != '\0') {
    FUN_1600_1136(param_1 + 4,param_2,param_1,param_2);
    FUN_1600_115c(0,*(undefined4 *)(param_3 + 6));
    return;
  }
  FUN_1010_0546(param_1,param_2);
  FUN_1010_0592(*(undefined4 *)(param_3 + 6));
  if (*(char *)0x913c != '\0') {
    uVar2 = extraout_DX;
    uVar1 = FUN_1018_046e();
    *(undefined2 *)(param_1 + 4) = uVar1;
    *(undefined2 *)(param_1 + 6) = uVar2;
    FUN_1018_0444(DAT_1610_2a18);
  }
  return;
}


