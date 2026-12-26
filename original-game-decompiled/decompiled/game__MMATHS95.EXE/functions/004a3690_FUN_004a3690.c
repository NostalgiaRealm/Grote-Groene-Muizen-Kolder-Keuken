
/* ==== FUN_004a3690 @ 004a3690 ==== 
 * signature: undefined __stdcall FUN_004a3690(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004a3690-004a37bc
 */

void FUN_004a3690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  undefined4 unaff_retaddr;
  int in_stack_00001714;
  short in_stack_00001718;
  
  FUN_004ff9ec();
  if (*(int *)(in_stack_00001714 + 0x14) != 0) {
    FUN_0042cd00(&param_2);
    param_4 = *(undefined4 *)(in_stack_00001714 + 0x14);
    FUN_00402e90((undefined2 *)&stack0x00000000);
    uVar4 = FUN_004052e0((int)&param_2);
    cVar2 = (char)uVar4;
    while (cVar2 == '\0') {
      FUN_00405300(&param_2,2);
      FUN_0041dd70((short *)&stack0x00000650,in_stack_00001718);
      sVar5 = 6;
      FUN_00403730((int)&param_2);
      do {
        if ((&stack0x000005f0)[sVar5 * 0x18] != '\0') {
          iVar1 = sVar5 * 8;
          uVar3 = FUN_004016d0((ushort *)&stack0x00000000);
          if ((char)uVar3 == '\0') {
            FUN_00406d50((short *)&stack0x00000000,(short *)(&stack0x00000ad0 + iVar1),
                         (short *)&stack0x00000000);
          }
          else {
            unaff_retaddr = *(undefined4 *)(&stack0x00000ad0 + iVar1);
            param_1 = *(undefined4 *)(&stack0x00000ad4 + iVar1);
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < 0x36);
      uVar4 = FUN_004052e0((int)&param_2);
      cVar2 = (char)uVar4;
    }
    FUN_0042fdf0(&param_2);
    uVar3 = FUN_004016d0((ushort *)&stack0x00000000);
    if ((char)uVar3 == '\0') {
      *(undefined4 *)(in_stack_00001714 + 0x18) = unaff_retaddr;
      *(undefined4 *)(in_stack_00001714 + 0x1c) = param_1;
    }
  }
  return;
}


