
/* ==== FUN_1100_0f3a @ 1100:0f3a ==== 
 * signature: undefined __stdcall16far FUN_1100_0f3a(void)
 * body: 1100:0f3a-1100:0fca
 */

undefined2 __stdcall16far
FUN_1100_0f3a(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  
  uVar3 = 0xffff;
  GLOBALCOMPACT();
  DAT_1610_2b94 = 0xdcc;
  DAT_1610_2b96 = 0x1610;
  FUN_1008_1ec2(0x8dfc,0x1608,0x100,uVar3);
  if (param_3 == 0) {
    iVar1 = FUN_12d8_2c9c(0x1000,param_4);
    if (iVar1 != 0) {
      uVar2 = CONCAT22(uVar3,0x1608);
      iVar1 = CATCH(0x12d8,0x9480);
      if (iVar1 == 0) {
        iVar1 = FUN_12d8_327c(param_1,param_4);
        if (iVar1 != 0) {
          FUN_1100_0fcc(param_2);
        }
      }
      FUN_12d8_31d0();
      if (DAT_1610_2d14 != 0) {
        DESTROYWINDOW(0x12d8,DAT_1610_2d14,uVar2);
      }
    }
  }
  return 0;
}


