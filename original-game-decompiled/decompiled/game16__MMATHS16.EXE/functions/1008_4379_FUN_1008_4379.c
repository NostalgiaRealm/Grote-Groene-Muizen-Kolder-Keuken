
/* ==== FUN_1008_4379 @ 1008:4379 ==== 
 * signature: undefined __cdecl16near FUN_1008_4379(void)
 * body: 1008:4379-1008:43a9
 */

undefined2 __cdecl16near FUN_1008_4379(void)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char in_AL;
  int iVar4;
  int *piVar5;
  int unaff_BP;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  piVar3 = (int *)*(undefined4 *)(unaff_BP + 6);
  uVar6 = (undefined2)((ulong)piVar3 >> 0x10);
  piVar5 = (int *)piVar3;
  piVar1 = piVar5 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    iVar4 = FUN_1008_4420((int)in_AL,piVar5,uVar6);
    if (iVar4 == -1) {
      return 0xffff;
    }
  }
  else {
    pcVar2 = (char *)*piVar3;
    *piVar3 = *piVar3 + 1;
    *pcVar2 = in_AL;
  }
  return 0;
}


