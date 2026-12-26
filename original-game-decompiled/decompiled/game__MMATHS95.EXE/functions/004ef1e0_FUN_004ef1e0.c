
/* ==== FUN_004ef1e0 @ 004ef1e0 ==== 
 * signature: undefined4 __stdcall FUN_004ef1e0(int param_1)
 * body: 004ef1e0-004ef20f
 */

undefined4 FUN_004ef1e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_004ebda0();
  if (0 < param_1) {
    iVar2 = FUN_004ef130(piVar1);
    if (param_1 <= iVar2) {
      uVar3 = FUN_004eebc0(piVar1,(short)param_1 + -1);
      return uVar3;
    }
  }
  return 0;
}


