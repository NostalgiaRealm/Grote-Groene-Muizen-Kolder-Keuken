
/* ==== FUN_13f8_018a @ 13f8:018a ==== 
 * signature: undefined __stdcall16far FUN_13f8_018a(void)
 * body: 13f8:018a-13f8:01a6;13f8:01a8-13f8:02c0;13f8:02c2-13f8:038a
 */

int __stdcall16far FUN_13f8_018a(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  int local_6;
  char local_3;
  
  local_3 = 0x7fff < *(uint *)((int)*(undefined4 *)*param_1 + 0x50);
  FUN_1010_0546(&local_12,unaff_SS);
  FUN_1010_0592(*(undefined4 *)((int)*(undefined4 *)*param_1 + 0x52));
  if (local_3 == '\0') {
    FUN_10a0_1f8e();
    piVar1 = (int *)*param_1;
    uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
    puVar5 = (undefined4 *)FUN_1160_0000(*piVar1 + 8,((int *)piVar1)[1],*piVar1,((int *)piVar1)[1]);
  }
  else {
    puVar5 = (undefined4 *)*param_1;
    FUN_10a8_1966((undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),
                  (long)*(int *)((int)*puVar5 + 0x3c),0);
    local_e = FUN_1378_2b4a(*param_1);
    FUN_10a0_1f8e();
    piVar1 = (int *)*param_1;
    uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
    puVar5 = (undefined4 *)FUN_1160_0c1a(*piVar1 + 8,((int *)piVar1)[1],*piVar1,((int *)piVar1)[1]);
  }
  local_8 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined4 *)puVar5;
  FUN_10a0_1f8e();
  local_6 = FUN_1088_0204();
  if (local_6 == 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
    iVar3 = (int)*(undefined4 *)*param_1;
    FUN_1420_11bc(puVar2,local_8,(long)*(int *)(iVar3 + 0x3c),
                  *(undefined4 *)*(undefined4 *)(iVar3 + 0x3e));
    if (local_3 == '\0') {
      *(undefined2 *)((int)*puVar2 + 0x18) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x18);
      *(undefined2 *)((int)*puVar2 + 0x1a) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x1a);
      *(undefined2 *)((int)*puVar2 + 0x4a) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x4a);
      *(undefined1 *)((int)*puVar2 + 0x4c) = *(undefined1 *)((int)*(undefined4 *)*param_1 + 0x4c);
      *(undefined2 *)((int)*puVar2 + 0x4e) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x4e);
      *(undefined2 *)((int)*puVar2 + 0x50) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x50);
    }
    else {
      FUN_1160_0eea(puVar2,local_8,0,local_e,(long)*(int *)((int)*(undefined4 *)*param_1 + 0x3c),0);
      FUN_10c0_10be(&local_e,unaff_SS);
    }
    *(undefined2 *)((int)*puVar2 + 0x3a) = *(undefined2 *)((int)*(undefined4 *)*param_1 + 0x3a);
    FUN_1150_14b0(puVar2,local_8);
    FUN_1010_0592(local_12);
  }
  *(undefined4 **)param_1 = puVar2;
  *(undefined2 *)((int)param_1 + 2) = local_8;
  return local_6;
}


