
/* ==== FUN_1568_0364 @ 1568:0364 ==== 
 * signature: undefined __stdcall16far FUN_1568_0364(void)
 * body: 1568:0364-1568:03bb
 */

void __stdcall16far
FUN_1568_0364(long param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,long param_6)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (param_6 == 0) {
    FUN_1020_0ee6(2,CONCAT22(uVar1,(int)DAT_1610_29f8 + 0x12d4));
    return;
  }
  FUN_12d8_27aa(param_1 == 0,param_2,param_4,(undefined2)param_6,
                CONCAT22(uVar1,(int)DAT_1610_29f8 + 0x1490));
  FUN_1020_0e90(2,(int)DAT_1610_29f8 + 0x12d4);
  return;
}


