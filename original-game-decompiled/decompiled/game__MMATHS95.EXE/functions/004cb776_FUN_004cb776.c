
/* ==== FUN_004cb776 @ 004cb776 ==== 
 * signature: undefined FUN_004cb776(void)
 * body: 004cb776-004cb88c
 */

/* WARNING: Removing unreachable block (ram,0x004cb836) */

short FUN_004cb776(short *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_stack_00000220;
  
  DAT_005125be = 0;
  iVar1 = FUN_004c7fe0(in_stack_00000220);
  if ((iVar1 == 0x41494643) || (iVar1 == 0x46535344)) {
    FUN_004ab460(29000,0x20,0);
    return 0;
  }
  if (iVar1 != 0x2e414946) {
    if (iVar1 == 0x2e574156) {
      FUN_00427a30(in_stack_00000220,&stack0x00000008);
      FUN_0042a0f0(&stack0x00000008,&stack0x00000008);
      uVar2 = FUN_004aefb0(&stack0x00000008,(int *)&stack0x00000000);
      DAT_005125be = (short)uVar2;
      iVar1 = FUN_004ac470(DAT_005125be);
      DAT_005125be = (short)iVar1;
      return (short)iVar1;
    }
    if (iVar1 != 0x41494646) {
      return DAT_005125be;
    }
  }
  DAT_005125be = FUN_004bffc0(in_stack_00000220,1,(int *)&param_1);
  if (DAT_005125be == 0) {
    DAT_005125be = FUN_004aa630(param_1,(undefined4 *)&stack0x00000000);
  }
  FUN_00434500(param_1);
  return DAT_005125be;
}


