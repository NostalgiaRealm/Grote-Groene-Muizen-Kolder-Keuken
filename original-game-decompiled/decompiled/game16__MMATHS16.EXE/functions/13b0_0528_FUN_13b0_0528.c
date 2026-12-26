
/* ==== FUN_13b0_0528 @ 13b0:0528 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0528(void)
 * body: 13b0:0528-13b0:05ef
 */

void __stdcall16far FUN_13b0_0528(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar4 = *(int *)(iVar2 + 8);
  local_8 = *(int *)(iVar2 + 10);
  piVar3 = (int *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_8 != 0 || iVar4 != 0) {
    local_4 = *param_1;
    local_6 = piVar3[2];
    if ((*(long *)((int)*param_2 + 0x18) == -1) &&
       (cVar1 = FUN_13b0_04f2(iVar4 + 0x10,local_8,param_1), cVar1 == '\0')) {
      return;
    }
    local_e = CONCAT22(local_6,local_4);
    FUN_1260_0314(&local_e,unaff_SS);
    iVar2 = local_8;
    FUN_1278_1638(0,local_e,iVar4,local_8);
    FUN_1278_16cc(1,piVar3[4] - *param_1,piVar3[6] - piVar3[2],iVar4,iVar2);
  }
  local_16 = CONCAT22(piVar3[2],*param_1);
  local_12 = CONCAT22(piVar3[6],piVar3[4]);
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar4 = (int)*param_2;
  *(undefined4 *)(iVar4 + 0x2c) = local_16;
  *(undefined4 *)(iVar4 + 0x30) = local_12;
  return;
}


