
/* ==== FUN_004237c0 @ 004237c0 ==== 
 * signature: int __stdcall FUN_004237c0(undefined4 param_1, byte param_2, char param_3)
 * body: 004237c0-004238f0
 */

int FUN_004237c0(undefined4 param_1,byte param_2,char param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  short sStack_2;
  
  bVar2 = FUN_00407fb0(param_1,&sStack_2);
  if (!bVar2) {
    return 0;
  }
  iVar3 = FUN_004011d0(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_0040ba70(param_1,1);
  if ((iVar4 == 0) || ((int)*(short *)(iVar3 + 0x24) - (int)*(short *)(iVar3 + 0x20) < 2)) {
    iVar3 = 0;
    goto LAB_004238d6;
  }
  piVar1 = (int *)(iVar3 + 0x10);
  if ((int *)*piVar1 == (int *)0x0) {
LAB_0042387f:
    puVar5 = FUN_0043ebe0((undefined4 *)(iVar3 + 0x14));
    puVar5 = FUN_0043e070(puVar5,(uint)(param_3 == '\0'),(uint)param_2);
    *piVar1 = (int)puVar5;
    FUN_0043ed00();
    FUN_0043ec20((byte *)(iVar3 + 0xf),1,param_2);
    FUN_0043ec20((byte *)(iVar3 + 0xf),6,param_3);
    if (param_2 == 0) {
      FUN_00435300(*piVar1);
    }
  }
  else {
    if (*(int *)*piVar1 == 0) {
      FUN_0041fb50(piVar1);
      goto LAB_0042387f;
    }
    if (((*(byte *)(iVar3 + 0xf) & 0x40) != 0) != (bool)param_3) {
      FUN_00431e10(iVar3);
      goto LAB_0042387f;
    }
    if (((*(byte *)(iVar3 + 0xf) & 2) != 0) != (bool)param_2) {
      FUN_00431e10(iVar3);
      goto LAB_0042387f;
    }
  }
  iVar3 = *piVar1;
LAB_004238d6:
  FUN_00407db0(param_1,sStack_2);
  return iVar3;
}


