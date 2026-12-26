
/* ==== FUN_1488_0096 @ 1488:0096 ==== 
 * signature: undefined __stdcall16far FUN_1488_0096(void)
 * body: 1488:0096-1488:00cd
 */

void __stdcall16far
FUN_1488_0096(undefined4 *param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_11c0_0118(param_4);
  uVar1 = (undefined2)((ulong)uVar2 >> 0x10);
  *(int *)param_1 = (int)uVar2;
  *(undefined2 *)((int)param_1 + 2) = uVar1;
  FUN_11c0_06e0(param_3,*(undefined2 *)param_1,uVar1);
  FUN_11c0_018c(*param_1);
  return;
}


