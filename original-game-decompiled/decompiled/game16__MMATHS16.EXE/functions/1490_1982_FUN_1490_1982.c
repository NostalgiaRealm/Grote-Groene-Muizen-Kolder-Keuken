
/* ==== FUN_1490_1982 @ 1490:1982 ==== 
 * signature: undefined __stdcall16far FUN_1490_1982(void)
 * body: 1490:1982-1490:19f9
 */

void __stdcall16far FUN_1490_1982(undefined4 param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = FUN_1600_46b6(*(undefined4 *)
                         ((int)*DAT_1610_0cc8 +
                          *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166
                         + -0x13c));
  if (lVar1 == 0) {
    DAT_1610_2d6a = FUN_1488_141c();
  }
  else {
    uVar2 = FUN_1078_1e40(param_1,0x466d6170,(undefined2)param_3,param_3._2_2_);
    DAT_1610_2d6a = FUN_1120_05d4(uVar2,param_3,lVar1);
  }
  return;
}


