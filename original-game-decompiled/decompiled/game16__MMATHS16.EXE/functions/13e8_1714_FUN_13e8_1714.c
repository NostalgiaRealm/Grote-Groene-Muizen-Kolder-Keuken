
/* ==== FUN_13e8_1714 @ 13e8:1714 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1714(void)
 * body: 13e8:1714-13e8:1754;13e8:1756-13e8:17b0
 */

long __stdcall16far FUN_13e8_1714(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined1 *local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  iVar1 = piVar2[2];
  local_8 = piVar2[3];
  local_6 = &stack0x0008;
  if (*param_1 == 0x22c && piVar2[1] == 0) {
    local_a = iVar1;
    if (*(long *)(piVar2 + 4) == 0) {
      uVar5 = FUN_1560_0078(&stack0x0008,unaff_SS);
      lVar4 = FUN_14f0_0354(iVar1,local_8,uVar5);
    }
    else {
      lVar4 = FUN_14f0_009e(&local_e,unaff_SS,iVar1,local_8);
      if (lVar4 == 0) {
        FUN_1560_00c2(local_e,&stack0x0008,unaff_SS);
      }
    }
  }
  else {
    lVar4 = FUN_14f0_0020(*(undefined4 *)param_1,0x800407d5);
  }
  return lVar4;
}


