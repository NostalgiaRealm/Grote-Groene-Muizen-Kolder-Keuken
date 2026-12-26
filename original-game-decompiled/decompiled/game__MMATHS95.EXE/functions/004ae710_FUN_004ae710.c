
/* ==== FUN_004ae710 @ 004ae710 ==== 
 * signature: undefined __stdcall FUN_004ae710(undefined4 param_1)
 * body: 004ae710-004ae7b7
 */

void FUN_004ae710(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int unaff_ESI;
  int in_stack_0000170c;
  
  FUN_004ff9ec();
  if (*(char *)(in_stack_0000170c + 0x16fc) != '\0') {
    FUN_00410cf0((undefined4 *)(in_stack_0000170c + 0x148c));
    FUN_004ae290(in_stack_0000170c,unaff_ESI);
    iVar2 = FUN_004c9fe0(*(uint **)(in_stack_0000170c + 8));
    if (32000 < iVar2) {
      FUN_0042cd00((undefined4 *)&stack0x00000000);
      puVar1 = *(uint **)(in_stack_0000170c + 8);
      FUN_00411ae0((int *)&stack0x00000000,0x7d01);
      *(undefined4 *)*puVar1 = param_1;
      FUN_004ae270(puVar1);
      *(undefined1 *)(in_stack_0000170c + 0x16fd) = 1;
    }
  }
  if (*(char *)(in_stack_0000170c + 0x16fb) != '\0') {
    FUN_00410cf0((undefined4 *)(in_stack_0000170c + 0xc));
    *(undefined1 *)(in_stack_0000170c + 0x16fb) = 0;
  }
  *(undefined1 *)(in_stack_0000170c + 0x16fd) = 0;
  return;
}


