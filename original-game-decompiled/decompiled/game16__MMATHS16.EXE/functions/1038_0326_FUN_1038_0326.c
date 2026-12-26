
/* ==== FUN_1038_0326 @ 1038:0326 ==== 
 * signature: undefined __stdcall16far FUN_1038_0326(void)
 * body: 1038:0326-1038:0360;1038:0362-1038:03b0;1038:03b2-1038:03b8;1038:03ba-1038:03e0;1038:03e2-1038:0435
 */

undefined2 __stdcall16far FUN_1038_0326(ulong param_1,int *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int local_4;
  
  if (((DAT_1610_0584 != (code *)0x81a) || (DAT_1610_0586 != 0x12a0)) && (DAT_1610_0206 == 0)) {
    DAT_1610_0206 = 1;
    uVar1 = (*DAT_1610_0584)();
    DAT_1610_0206 = 0;
    return uVar1;
  }
  if (DAT_1610_01ee == 0) {
    if ((DAT_1610_01b4 == 0) && (DAT_1610_01c4 = DAT_1610_01c4 + -1, DAT_1610_01c4 < 0)) {
      DAT_1610_01c4 = DAT_1610_01c2;
      DAT_1610_01e6 = 1;
    }
    if (param_1 == 0) {
      local_4 = 0;
    }
    else if (param_1 < 0x7ff) {
      local_4 = (int)param_1 << 4;
    }
    else {
      local_4 = 0x7fff;
    }
    lVar4 = FUN_1020_0000(local_4,param_2,param_3);
    if (lVar4 == 0) {
      param_2[0] = 0;
      param_2[1] = -1;
      param_2[2] = -1;
      *(undefined4 *)(param_2 + 3) = *DAT_1610_28f8;
      *(undefined4 *)(param_2 + 5) = DAT_1610_28f0;
      uVar3 = (ulong)DAT_1610_2d08;
      param_2[7] = DAT_1610_2d08;
    }
    else {
      uVar2 = FUN_1020_1374(lVar4);
      uVar3 = (ulong)uVar2;
    }
  }
  else {
    uVar2 = FUN_1320_0d60();
    uVar3 = (ulong)uVar2;
    DAT_1610_01ee = 0;
  }
  if (*param_2 == 1) {
    uVar2 = FUN_1300_160e(0,0);
    uVar3 = (ulong)uVar2;
  }
  return (int)CONCAT31((int3)(uVar3 >> 8),'\x01' - (*param_2 == 0));
}


