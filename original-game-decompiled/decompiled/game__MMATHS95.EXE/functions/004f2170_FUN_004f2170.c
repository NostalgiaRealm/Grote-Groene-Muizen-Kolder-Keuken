
/* ==== FUN_004f2170 @ 004f2170 ==== 
 * signature: undefined __stdcall FUN_004f2170(undefined4 param_1)
 * body: 004f2170-004f21b8
 */

void FUN_004f2170(undefined4 param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_00512aec;
  pcVar2 = DAT_005125f4;
  uVar1 = DAT_00510498;
  if (DAT_005125f4 != (code *)0x0) {
    FUN_00481610();
    (*pcVar2)(uVar1,uVar3,param_1);
    FUN_00481610();
  }
  return;
}


