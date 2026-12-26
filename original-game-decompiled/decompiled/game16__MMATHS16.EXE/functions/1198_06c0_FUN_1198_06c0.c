
/* ==== FUN_1198_06c0 @ 1198:06c0 ==== 
 * signature: undefined __stdcall16far FUN_1198_06c0(void)
 * body: 1198:06c0-1198:0724
 */

undefined2 __stdcall16far FUN_1198_06c0(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  long lVar3;
  
  uVar2 = FUN_10c8_1106(param_1,param_2);
  lVar3 = FUN_1198_0726(uVar2,DAT_1610_2a9c);
  if (lVar3 != 0) {
    FUN_1398_027a(uVar2);
  }
  lVar3 = FUN_1078_0fe8(param_1,param_2);
  if (lVar3 != 0) {
    FUN_10c8_06b0(lVar3);
  }
  uVar1 = FUN_10c8_0f00(param_1,param_2);
  FUN_10c8_0b38(param_1,param_2);
  return uVar1;
}


