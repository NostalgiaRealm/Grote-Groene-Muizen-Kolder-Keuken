
/* ==== FUN_004f1060 @ 004f1060 ==== 
 * signature: undefined __stdcall FUN_004f1060(void)
 * body: 004f1060-004f10f1
 */

void FUN_004f1060(void)

{
  uint uVar1;
  short sVar2;
  undefined4 uStack00000008;
  undefined4 *in_stack_0000170c;
  
  FUN_004ff9ec();
  *(undefined2 *)((int)in_stack_0000170c + 2) = 0;
  *(undefined2 *)in_stack_0000170c = 0;
  FUN_0042cd00((undefined4 *)&stack0x00000000);
  uStack00000008 = *(undefined4 *)(DAT_005125d4 + 8);
  uVar1 = FUN_004052e0((int)&stack0x00000000);
  if ((char)uVar1 != '\0') {
    return;
  }
  do {
    FUN_00405300((int *)&stack0x00000000,2);
    sVar2 = 6;
    do {
      if ((&stack0x000005e8)[sVar2 * 0x18] != '\0') {
        *in_stack_0000170c = *(undefined4 *)(&stack0x000005f4 + sVar2 * 0x18);
        return;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 0x36);
    uVar1 = FUN_004052e0((int)&stack0x00000000);
  } while ((char)uVar1 == '\0');
  return;
}


