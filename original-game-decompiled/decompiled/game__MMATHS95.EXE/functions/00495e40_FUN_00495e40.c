
/* ==== FUN_00495e40 @ 00495e40 ==== 
 * signature: undefined4 __stdcall FUN_00495e40(int param_1, int param_2, uint * param_3)
 * body: 00495e40-00495ec5
 */

undefined4 FUN_00495e40(int param_1,int param_2,uint *param_3)

{
  short extraout_AX;
  short sVar1;
  undefined2 extraout_var;
  size_t sVar2;
  undefined2 extraout_var_00;
  char *pcVar3;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar4;
  
  FUN_004129d0(param_1);
  FUN_00412dc0(param_1,param_2,4);
  uVar4 = extraout_var;
  sVar1 = extraout_AX;
  if (extraout_AX == 0) {
    sVar2 = FUN_00410d10(param_3);
    sVar1 = FUN_004968d0(param_1,param_2,sVar2);
    uVar4 = extraout_var_00;
    if (sVar1 == 0) {
      pcVar3 = (char *)FUN_00401360(param_3);
      sVar1 = FUN_00496b10(param_1,pcVar3,sVar2);
      FUN_00401390(param_3);
      uVar4 = extraout_var_01;
      if (sVar1 == 0) {
        sVar1 = FUN_00437060(param_1);
        uVar4 = extraout_var_02;
      }
    }
  }
  *(short *)(param_1 + 0x66) = sVar1;
  return CONCAT22(uVar4,sVar1);
}


