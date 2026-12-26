
/* ==== FUN_1040_081c @ 1040:081c ==== 
 * signature: undefined __stdcall16far FUN_1040_081c(void)
 * body: 1040:081c-1040:0842;1040:0844-1040:08ff
 */

void __stdcall16far
FUN_1040_081c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6,int param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
             undefined4 param_13)

{
  int iVar1;
  undefined2 uVar2;
  
  if (((param_9._2_2_ - param_8._2_2_) + param_10._2_2_ == param_11._2_2_) &&
     (((int)param_9 - (int)param_8) + (int)param_10 == (int)param_11)) {
    DAT_1610_26e8 = 1;
  }
  else {
    DAT_1610_26e8 = 0;
  }
  DAT_1610_26ec = *(int *)((int)param_13 + 0x20);
  uVar2 = (undefined2)((ulong)param_12 >> 0x10);
  iVar1 = (int)param_12;
  DAT_1610_26ea = *(int *)(iVar1 + 0x20);
  if ((((((DAT_1610_26e8 != 0) && (DAT_1610_07d0 == 0)) && (DAT_1610_2d44 == 0)) &&
       ((DAT_1610_26ec == 8 && (DAT_1610_26ea == 8)))) && ((param_7 == 0 || (param_7 == 8)))) &&
     ((**(long **)CONCAT22(param_4,param_3) == **(long **)CONCAT22(param_6,param_5) &&
      (CONCAT22(param_2,param_1) == 0)))) {
    if ((*(byte *)(iVar1 + 0x33) & 1) != 0) {
      FUN_1048_02fe(param_8,param_9,param_10,param_11,iVar1,uVar2,param_13);
      return;
    }
  }
  FUN_1050_1d9a(param_1,CONCAT22(param_3,param_2),CONCAT22(param_5,param_4),
                CONCAT22(param_7,param_6),param_8,param_9,param_10,param_11,param_12,param_13);
  return;
}


