
/* ==== FUN_11c0_0594 @ 11c0:0594 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0594(void)
 * body: 11c0:0594-11c0:0622
 */

undefined2 __stdcall16far FUN_11c0_0594(long param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  (param_2 + 8)[0] = 0;
  (param_2 + 8)[1] = 0;
  (param_2 + 10)[0] = 0;
  (param_2 + 10)[1] = 0;
  (param_2 + 6)[0] = 0;
  (param_2 + 6)[1] = 0;
  uVar2 = 0;
  if ((-1 < param_1) && ((0 < param_1._2_2_ || ((int)param_1 != 0)))) {
    do {
      uVar3 = FUN_1068_082c(1,param_1);
      iVar1 = (int)((ulong)uVar3 >> 0x10);
      *param_2 = (int)uVar3;
      param_2[1] = iVar1;
      uVar2 = DAT_1610_143e;
      if (iVar1 != 0 || *param_2 != 0) {
        *(long *)(param_2 + 2) = param_1;
        goto LAB_11c0_060e;
      }
      param_1 = param_1 >> 1;
    } while (0 < param_1);
  }
  (param_2 + 2)[0] = 0;
  (param_2 + 2)[1] = 0;
LAB_11c0_060e:
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 2);
  return uVar2;
}


