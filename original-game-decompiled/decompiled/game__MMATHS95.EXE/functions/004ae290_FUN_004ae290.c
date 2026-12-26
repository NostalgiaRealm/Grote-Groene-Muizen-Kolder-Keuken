
/* ==== FUN_004ae290 @ 004ae290 ==== 
 * signature: undefined __stdcall FUN_004ae290(int param_1, int param_2)
 * body: 004ae290-004ae3aa
 */

void FUN_004ae290(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  int in_stack_fffffff8;
  uint *in_stack_fffffffc;
  
  if (*(char *)(param_1 + 0x16fd) != '\0') {
    return;
  }
  if (*(uint **)(param_1 + 8) == (uint *)0x0) {
    puVar1 = *(uint **)(param_1 + 0xc);
    *(uint **)(param_1 + 8) = puVar1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_004ae270(puVar1);
    goto LAB_004ae37c;
  }
  FUN_004ae270(*(uint **)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x14) - iVar2;
  in_stack_fffffffc = (uint *)(*(int *)**(undefined4 **)(param_1 + 0xc) - 0x14);
  iVar5 = (int)in_stack_fffffffc - iVar4;
  if (iVar5 < 1) {
LAB_004ae33b:
    FUN_00401360(*(uint **)(param_1 + 0xc));
    FUN_004f4700(*(uint **)(param_1 + 8),iVar2,0,iVar4,(void *)(**(int **)(param_1 + 0xc) + 0x14),
                 (size_t)in_stack_fffffffc);
  }
  else {
    in_stack_fffffff8 = FUN_00410d10(*(uint **)(param_1 + 8));
    FUN_00412590(*(uint **)(param_1 + 8),iVar5 + in_stack_fffffff8);
    if (DAT_0051bc2c == 0) {
      FUN_00412590(*(uint **)(param_1 + 8),in_stack_fffffff8);
      goto LAB_004ae33b;
    }
    *(undefined1 *)(param_1 + 0x16fd) = 1;
    FUN_00412590(*(uint **)(param_1 + 8),in_stack_fffffff8);
  }
  FUN_00410cf0((undefined4 *)(param_1 + 0xc));
  uVar3 = FUN_00410d10(*(uint **)(param_1 + 8));
  *(undefined4 *)**(undefined4 **)(param_1 + 8) = uVar3;
LAB_004ae37c:
  *(undefined1 *)(param_1 + 0x16fc) = 0;
  *(undefined1 *)(param_1 + 0x16fb) = 0;
  uVar3 = DAT_005125d4;
  DAT_005125d4 = param_1;
  FUN_004ae3b0(unaff_EBP,CONCAT44(unaff_ESI,unaff_EDI),unaff_EBX,in_stack_fffffff8,in_stack_fffffffc
               ,unaff_retaddr,param_1,param_2);
  DAT_005125d4 = uVar3;
  return;
}


