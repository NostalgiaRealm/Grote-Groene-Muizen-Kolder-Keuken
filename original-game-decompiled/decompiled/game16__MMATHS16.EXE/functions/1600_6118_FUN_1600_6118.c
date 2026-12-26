
/* ==== FUN_1600_6118 @ 1600:6118 ==== 
 * signature: undefined __stdcall16far FUN_1600_6118(void)
 * body: 1600:6118-1600:61ae
 */

void __stdcall16far
FUN_1600_6118(char param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  undefined2 extraout_DX;
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = 0x1610;
  FUN_1010_0546(&local_a,unaff_SS);
  if (param_1 != '\0') {
    uVar1 = extraout_DX;
    uVar2 = FUN_1018_046e(uVar2);
    local_6 = CONCAT22(uVar1,uVar2);
    uVar2 = FUN_1600_0dec();
    FUN_1018_0444(uVar2,uVar1);
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_4)();
  FUN_1010_0592(local_a);
  if (param_1 != '\0') {
    FUN_1018_0444(local_6);
  }
  return;
}


