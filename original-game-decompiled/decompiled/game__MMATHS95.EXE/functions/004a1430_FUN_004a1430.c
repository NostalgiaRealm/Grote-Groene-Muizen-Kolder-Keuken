
/* ==== FUN_004a1430 @ 004a1430 ==== 
 * signature: undefined4 __stdcall FUN_004a1430(int param_1)
 * body: 004a1430-004a147d
 */

undefined4 FUN_004a1430(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar4;
  undefined4 uVar3;
  
  cVar1 = '\0';
  uVar4 = 0;
  uVar2 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    uVar3 = FUN_004b0f00(param_1);
    cVar1 = (char)uVar3;
  }
  else if (uVar2 == 1) {
    uVar3 = FUN_004b02c0(param_1);
    cVar1 = (char)uVar3;
  }
  if (cVar1 != '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(param_1 + 0x26) = 0;
    FUN_0040b170();
  }
  return uVar4;
}


