
/* ==== FUN_14a0_0c54 @ 14a0:0c54 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0c54(void)
 * body: 14a0:0c54-14a0:0cb6
 */

void __stdcall16far FUN_14a0_0c54(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 local_a;
  
  local_a = CONCAT22(param_2,param_1);
  uVar1 = FUN_1010_0446(0,param_1,param_2);
  FUN_1198_04e8(uVar1);
  FUN_1198_0678(uVar1);
  FUN_11a8_1032(*(undefined4 *)((int)uVar1 + 0x66));
  FUN_1258_0620(local_a,DAT_1610_0ccc);
  FUN_1010_0474(0,local_a);
  FUN_1058_0a5e(local_a);
  return;
}


