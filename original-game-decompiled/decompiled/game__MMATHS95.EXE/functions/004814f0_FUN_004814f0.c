
/* ==== FUN_004814f0 @ 004814f0 ==== 
 * signature: int __stdcall FUN_004814f0(undefined * param_1, int param_2, int * param_3)
 * body: 004814f0-004815ad
 */

int FUN_004814f0(undefined *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined *local_4;
  
  piVar5 = (int *)0x0;
  iVar6 = 0;
  FUN_00401700(&local_4);
  FUN_00401750(param_1);
  if (param_2 == 0) {
    iVar2 = *param_3;
    piVar5 = (int *)0x0;
    if (iVar2 == 0) goto LAB_00481584;
    FUN_004100a0(*(uint **)(DAT_00512fec + 0x18));
    *(int *)(DAT_00512fec + 0x18) = iVar2;
    piVar5 = (int *)0x0;
  }
  else {
    if ((*DAT_005193e0 & 0x20) == 0) goto LAB_00481584;
    bVar3 = FUN_00442130(DAT_00512fec);
    if (CONCAT31(extraout_var,bVar3) == 0) goto LAB_00481584;
    puVar1 = *(undefined4 **)(DAT_00512fec + 0x7a);
    if (puVar1 == (undefined4 *)0x0) goto LAB_00481584;
    piVar5 = *(int **)(DAT_00512fec + 0x18);
    piVar4 = (int *)FUN_0040f800();
    *(int **)(DAT_00512fec + 0x18) = piVar4;
    FUN_0040e0c0(puVar1,piVar4);
    FUN_00454c50(piVar5,piVar4,piVar4);
  }
  iVar6 = 1;
LAB_00481584:
  *param_3 = (int)piVar5;
  if (iVar6 != 0) {
    FUN_00455a10(DAT_00512fec);
  }
  FUN_00401750(local_4);
  return iVar6;
}


