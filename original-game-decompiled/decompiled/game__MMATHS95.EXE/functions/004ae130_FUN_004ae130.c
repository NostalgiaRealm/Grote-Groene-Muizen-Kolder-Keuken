
/* ==== FUN_004ae130 @ 004ae130 ==== 
 * signature: undefined8 __stdcall FUN_004ae130(void)
 * body: 004ae130-004ae1e6
 */

undefined8 FUN_004ae130(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iStack00000004;
  undefined4 uStack00000008;
  short in_stack_0000170c;
  
  FUN_004ff9ec();
  puVar2 = (undefined4 *)(DAT_005125d4 + 0x18);
  puVar3 = (undefined4 *)&stack0x00000648;
  for (iVar1 = 300; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iStack00000004 = *(int *)(DAT_005125d4 + 4);
  uStack00000008 = *(undefined4 *)(DAT_005125d4 + 8);
  if (iStack00000004 < *(int *)**(undefined4 **)(DAT_005125d4 + 8)) {
    FUN_004ae100((int)&stack0x00000000,(int)&stack0x00000648,*(int *)(DAT_005125d4 + 0x12d4),
                 *(int *)(DAT_005125d4 + 0x12d8));
    FUN_004cbc90(in_stack_0000170c);
    FUN_00403730((int)&stack0x00000000);
  }
  return CONCAT44(*(undefined4 *)(&stack0x00000acc + in_stack_0000170c * 8),
                  *(undefined4 *)(&stack0x00000ac8 + in_stack_0000170c * 8));
}


