
/* ==== FUN_11f0_11f8 @ 11f0:11f8 ==== 
 * signature: undefined __stdcall16far FUN_11f0_11f8(void)
 * body: 11f0:11f8-11f0:12df
 */

uint __stdcall16far FUN_11f0_11f8(undefined2 param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 uStack_a;
  long local_6;
  
  local_12 = (int *)CONCAT22(DAT_1610_2172,(int *)0x8784);
  uVar3 = *(uint *)0x8784;
  local_6 = (long)(int)uVar3;
  if (((int)uVar3 >> 0xf < 0) || ((-1 < (int)uVar3 && (uVar3 < 2)))) {
    *param_3 = 0;
  }
  else {
    piVar1 = (int *)*(undefined4 *)0x8774;
    iVar2 = *(int *)0x877c - (*local_12 * 8 - *piVar1);
    local_e = *(undefined4 *)(iVar2 + 8);
    uStack_a = *(undefined4 *)(iVar2 + 0xc);
    uVar3 = FUN_10a0_0d7c(&local_e,unaff_SS);
    *param_3 = uVar3;
    if (*(int *)0x8804 != 0) goto LAB_11f0_1272;
  }
  if (0 < local_6) {
    piVar1 = (int *)*(undefined4 *)0x8774;
    puVar4 = (undefined4 *)(*(int *)0x877c - (*local_12 * 8 - *piVar1));
    local_e = *puVar4;
    uStack_a = puVar4[1];
    uVar3 = FUN_10a0_0932(param_1,param_3,param_2,&local_e,unaff_SS);
    return uVar3;
  }
  uVar3 = FUN_1500_64f4(0x19);
LAB_11f0_1272:
  return uVar3 & 0xff00;
}


