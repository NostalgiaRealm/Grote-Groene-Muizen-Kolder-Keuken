
/* ==== FUN_1490_1c28 @ 1490:1c28 ==== 
 * signature: undefined __stdcall16far FUN_1490_1c28(void)
 * body: 1490:1c28-1490:1c70;1490:1c72-1490:1caf
 */

void __stdcall16far
FUN_1490_1c28(undefined2 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)((int)*DAT_1610_0cc8 +
                    *(int *)(param_3 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
                   -0x142);
  if (lVar1 == 0) {
    FUN_1488_131c(param_2,0x4c637478,param_4);
    return;
  }
  lVar2 = FUN_1078_1e40(param_2,0x4c637478,(undefined2)param_4,param_4._2_2_);
  if (lVar2 != -1) {
    DAT_1610_2d6a =
         FUN_1548_026a(param_1,lVar2,(undefined2)param_4,param_4._2_2_,lVar1,DAT_1610_29fc);
  }
  return;
}


