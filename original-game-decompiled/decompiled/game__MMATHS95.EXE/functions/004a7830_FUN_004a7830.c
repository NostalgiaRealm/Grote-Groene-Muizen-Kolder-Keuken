
/* ==== FUN_004a7830 @ 004a7830 ==== 
 * signature: undefined4 __stdcall FUN_004a7830(void)
 * body: 004a7830-004a78d1
 */

uint FUN_004a7830(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short in_stack_000016f4;
  undefined4 in_stack_0000170c;
  short in_stack_00001714;
  
  FUN_004ff9ec();
  FUN_0042cd00((undefined4 *)&stack0x00000000);
  do {
    do {
      uVar1 = FUN_004052e0((int)&stack0x00000000);
      if ((char)uVar1 != '\0') {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      FUN_00413410((int *)&stack0x00000000);
    } while (in_stack_000016f4 < 1);
    puVar3 = (undefined4 *)&stack0x00000018;
    puVar4 = (undefined4 *)&stack0x00000648;
    for (iVar2 = 300; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_0041dd70((short *)&stack0x00000648,in_stack_00001714);
    uVar1 = FUN_004a7a20(in_stack_0000170c,(int)&stack0x00000648,(int *)&stack0x000012bc);
  } while ((char)uVar1 != '\0');
  return uVar1 & 0xffffff00;
}


