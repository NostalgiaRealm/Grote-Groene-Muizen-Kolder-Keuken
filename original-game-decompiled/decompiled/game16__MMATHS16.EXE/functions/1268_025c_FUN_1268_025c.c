
/* ==== FUN_1268_025c @ 1268:025c ==== 
 * signature: undefined __stdcall16far FUN_1268_025c(void)
 * body: 1268:025c-1268:02a4;1268:02a6-1268:02b6;1268:02b8-1268:02bc;1268:02be-1268:02fb
 */

undefined2 __stdcall16far
FUN_1268_025c(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4,
             undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar1 = param_4;
  uVar3 = param_3;
  iVar2 = FUN_1268_0076(param_1,param_2,param_3,param_4,param_5);
  if (iVar2 == 0) {
    if (uVar1 < 0x103) {
      if (0xff < uVar1) {
        GETPARENT();
        FUN_1310_010e();
        goto LAB_1268_02f1;
      }
      if (uVar1 == 0x14) {
        return 1;
      }
    }
    else if (0x1ff < uVar1) {
      if (uVar1 - 0x200 < 2 || uVar1 == 0x202) {
        uVar3 = FUN_1300_16fc(&param_1,unaff_SS,param_5);
        FUN_10f8_06d4(param_1,param_2,param_3,uVar1,uVar3);
      }
      else if (uVar1 != 0x404) goto LAB_1268_0290;
      goto LAB_1268_02f1;
    }
LAB_1268_0290:
    uVar3 = FUN_1248_09bc(CONCAT22(param_2,param_1),uVar3,uVar1,param_5,DAT_1610_2aa8);
  }
  else {
LAB_1268_02f1:
    uVar3 = 0;
  }
  return uVar3;
}


