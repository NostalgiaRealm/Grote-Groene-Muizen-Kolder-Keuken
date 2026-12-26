
/* ==== FUN_1348_0f98 @ 1348:0f98 ==== 
 * signature: undefined __stdcall16far FUN_1348_0f98(void)
 * body: 1348:0f98-1348:0fbe;1348:0fc0-1348:104b
 */

void __stdcall16far
FUN_1348_0f98(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,int param_7,undefined4 param_8,undefined4 param_9
             ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  undefined2 uVar2;
  
  if ((param_9._2_2_ - param_8._2_2_) + param_10._2_2_ == param_11._2_2_) {
    if (((int)param_9 - (int)param_8) + (int)param_10 == (int)param_11) {
      DAT_1610_26ee = 1;
      goto LAB_1348_0fc6;
    }
  }
  DAT_1610_26ee = 0;
LAB_1348_0fc6:
  DAT_1610_26f2 = *(undefined2 *)((int)param_13 + 0x20);
  uVar2 = (undefined2)((ulong)param_12 >> 0x10);
  DAT_1610_26f0 = *(undefined2 *)((int)param_12 + 0x20);
  if ((((DAT_1610_07d0 == 0) && (DAT_1610_26ee != 0)) && (param_7 == 0)) &&
     ((CONCAT22(param_2,param_1) == 0 &&
      (iVar1 = FUN_1348_06dc(CONCAT22(param_4,param_3),CONCAT22(param_6,param_5),param_8,param_9,
                             param_10,param_11,(int)param_12,uVar2,param_13), iVar1 != 0)))) {
    return;
  }
  FUN_1050_1d9a(param_1,CONCAT22(param_3,param_2),CONCAT22(param_5,param_4),
                CONCAT22(param_7,param_6),param_8,param_9,param_10,param_11,param_12,param_13);
  return;
}


