
/* ==== FUN_1430_0bf4 @ 1430:0bf4 ==== 
 * signature: undefined __stdcall16far FUN_1430_0bf4(void)
 * body: 1430:0bf4-1430:0c46
 */

void __stdcall16far FUN_1430_0bf4(undefined1 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_1430_0b28(param_2,param_3);
  FUN_1068_0546(0,(int)DAT_1610_29f8 + 0x148c);
  uVar1 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)DAT_1610_29f8 + 8) = uVar1;
  FUN_1078_0822(1,(int)CONCAT31((int3)((ulong)uVar1 >> 8),param_1),
                *(undefined2 *)((int)DAT_1610_29f8 + 0x16f4));
  FUN_1430_0be0();
  return;
}


