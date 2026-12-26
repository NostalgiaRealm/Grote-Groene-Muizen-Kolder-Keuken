
/* ==== FUN_12e0_2658 @ 12e0:2658 ==== 
 * signature: undefined __stdcall16far FUN_12e0_2658(void)
 * body: 12e0:2658-12e0:2698
 */

undefined2 __stdcall16far FUN_12e0_2658(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  
  uVar1 = *(undefined2 *)0x87be;
  uVar2 = FUN_1158_12c8(param_1);
  *(undefined2 *)0x8830 = uVar2;
  FUN_1090_0774(0xffff,param_1);
  FUN_1058_0bd6(uVar1);
  return CONCAT11(extraout_AH,*(int *)0x8804 == 0);
}


