
/* ==== FUN_14f8_2db0 @ 14f8:2db0 ==== 
 * signature: undefined __stdcall16far FUN_14f8_2db0(void)
 * body: 14f8:2db0-14f8:2deb
 */

void __stdcall16far FUN_14f8_2db0(undefined4 *param_1,undefined2 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x8750 + 8);
  FUN_14f8_2c9a(*(undefined2 *)param_1,(int)CONCAT31((int3)((ulong)uVar1 >> 8),param_3));
  *param_1 = uVar1;
  return;
}


