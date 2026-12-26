
/* ==== FUN_004a4d50 @ 004a4d50 ==== 
 * signature: undefined __stdcall FUN_004a4d50(int * param_1)
 * body: 004a4d50-004a4d91
 */

void FUN_004a4d50(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0041adc0(*(undefined4 **)((int)param_1 + 10),0);
  FUN_00414330(*(uint **)((int)param_1 + 10));
  *(undefined4 *)(*param_1 + 0x3c) = uVar2;
  uVar1 = *(undefined1 *)(*param_1 + 0xe);
  *(undefined1 *)(*param_1 + 0xe) = 0;
  FUN_004a19a0();
  *(undefined1 *)(*param_1 + 0xe) = uVar1;
  return;
}


