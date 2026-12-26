
/* ==== FUN_004b10f0 @ 004b10f0 ==== 
 * signature: undefined4 __stdcall FUN_004b10f0(int param_1)
 * body: 004b10f0-004b1120
 */

undefined4 FUN_004b10f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004b0fe0(param_1);
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x2a);
    uVar2 = FUN_004f4c14();
    uVar3 = FUN_004b1d10(uVar3,uVar2);
    return uVar3;
  }
  return 0;
}


