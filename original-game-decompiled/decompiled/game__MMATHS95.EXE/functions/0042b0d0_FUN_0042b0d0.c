
/* ==== FUN_0042b0d0 @ 0042b0d0 ==== 
 * signature: undefined __stdcall FUN_0042b0d0(short param_1, int param_2)
 * body: 0042b0d0-0042b106
 */

void FUN_0042b0d0(short param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  
  sVar2 = param_1 + -2;
  uVar3 = param_2 + sVar2;
  piVar1 = (int *)FUN_00410fa0(uVar3,1);
  if (piVar1 != (int *)0x0) {
    *(int *)(*piVar1 + 8) = (int)sVar2;
    *(uint *)(*piVar1 + 0xc) = uVar3;
    *(short *)(*piVar1 + 0x10) = sVar2;
  }
  return;
}


