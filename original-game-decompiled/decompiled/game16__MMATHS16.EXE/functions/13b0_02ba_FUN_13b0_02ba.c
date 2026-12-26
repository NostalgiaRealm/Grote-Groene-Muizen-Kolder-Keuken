
/* ==== FUN_13b0_02ba @ 13b0:02ba ==== 
 * signature: undefined __stdcall16far FUN_13b0_02ba(void)
 * body: 13b0:02ba-13b0:0382
 */

void __stdcall16far FUN_13b0_02ba(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = *(long *)((int)*(undefined4 *)param_2 + 8);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_6 != 0) {
    FUN_1010_0546(&local_a,unaff_SS);
    FUN_1010_0592(local_6);
    *param_1 = *(undefined4 *)((int)local_6 + 0x10);
    ((undefined4 *)param_1)[1] = *(undefined4 *)((int)local_6 + 0x14);
    FUN_11b8_1210((undefined4 *)param_1,uVar4);
    FUN_11b8_1210((undefined4 *)param_1 + 1,uVar4);
    FUN_10d0_0120(param_1);
    FUN_10d0_0120((undefined4 *)param_1 + 1,uVar4);
    FUN_1010_0592(local_a);
    return;
  }
  iVar1 = *param_2;
  iVar2 = ((int *)param_2)[1];
  *param_1 = *(undefined4 *)(iVar1 + 0x2c);
  ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar1 + 0x30);
  cVar3 = FUN_1010_0518((undefined4 *)param_1,uVar4);
  if (cVar3 != '\0') {
    iVar1 = *param_2;
    iVar2 = ((int *)param_2)[1];
    *param_1 = *(undefined4 *)(iVar1 + 0x34);
    ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar1 + 0x38);
  }
  return;
}


