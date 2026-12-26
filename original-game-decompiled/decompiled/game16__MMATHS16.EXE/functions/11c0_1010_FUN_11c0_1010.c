
/* ==== FUN_11c0_1010 @ 11c0:1010 ==== 
 * signature: undefined __stdcall16far FUN_11c0_1010(void)
 * body: 11c0:1010-11c0:109c;11c0:109e-11c0:10a8;11c0:10aa-11c0:10b8
 */

uint __stdcall16far FUN_11c0_1010(ulong *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 local_6;
  
  if (*(int *)0x8784 < param_3) {
    if (param_3 < 5) {
      param_3 = param_3 + 0x14;
    }
    else {
      param_3 = 0x19;
    }
    uVar5 = FUN_1500_64f4(param_3);
  }
  else {
    piVar2 = (int *)*(undefined4 *)0x8774;
    iVar1 = ((int *)piVar2)[1];
    iVar3 = (param_3 - *(int *)0x8784) * 8 + *piVar2 + *(int *)0x877c;
    plVar4 = (long *)(iVar3 + -8);
    if (*plVar4 == (long)param_2) {
      uVar6 = *(ulong *)(iVar3 + -4);
      *param_1 = uVar6;
LAB_11c0_1068:
      return (uint)CONCAT31((int3)(uVar6 >> 8),1);
    }
    if (param_2 == 4) {
      uVar5 = FUN_1090_0164((ulong *)param_1,(int)((ulong)param_1 >> 0x10),plVar4,iVar1);
      uVar6 = (ulong)uVar5;
      if ((char)uVar5 != '\0') goto LAB_11c0_1068;
    }
    local_6 = (long *)CONCAT22(iVar1,plVar4);
    uVar5 = FUN_1500_6ea4((int)*local_6,(int)((ulong)*local_6 >> 0x10),
                          (int)*(undefined4 *)(iVar3 + -4),
                          (int)((ulong)*(undefined4 *)(iVar3 + -4) >> 0x10),param_2);
  }
  return uVar5 & 0xff00;
}


