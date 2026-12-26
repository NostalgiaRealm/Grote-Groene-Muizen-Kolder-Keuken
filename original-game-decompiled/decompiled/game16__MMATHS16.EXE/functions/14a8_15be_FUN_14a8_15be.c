
/* ==== FUN_14a8_15be @ 14a8:15be ==== 
 * signature: undefined __stdcall16far FUN_14a8_15be(void)
 * body: 14a8:15be-14a8:166e;14a8:1670-14a8:168a
 */

void __stdcall16far FUN_14a8_15be(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)FUN_1098_0cce();
  if (DAT_1610_2d6a == 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (undefined4 *)param_1;
    *(undefined4 **)(puVar1 + 1) = (undefined4 *)local_a;
    *(undefined2 *)((int)puVar1 + 6) = (int)((ulong)local_a >> 0x10);
    uVar4 = (undefined2)((ulong)*local_a >> 0x10);
    iVar2 = (int)*local_a;
    *(undefined4 *)(iVar2 + 6) = *param_2;
    *(undefined4 *)(iVar2 + 10) = param_2[1];
    *(undefined4 *)((int)puVar1 + 10) = *param_2;
    *(undefined4 *)((int)puVar1 + 0xe) = param_2[1];
    *(undefined2 *)(puVar1 + 2) = 0x8000;
    local_6 = FUN_1220_01b4(puVar1 + 1,uVar3);
    uVar5 = FUN_1078_14be(local_6);
    *(int *)param_1 = (int)uVar5;
    *(undefined2 *)((int)puVar1 + 2) = (int)((ulong)uVar5 >> 0x10);
    DAT_1610_2d6a = FUN_1088_0204();
    DAT_1610_29f4 = local_6;
    if (DAT_1610_2d6a != 0) {
      FUN_1258_0cd0(&local_a,unaff_SS);
      *(undefined2 *)(puVar1 + 2) = 0;
      puVar1[1] = 0;
      return;
    }
    FUN_14a8_0e7e(*(undefined2 *)(puVar1 + 1),*(undefined4 *)((int)puVar1 + 6),*param_1);
  }
  return;
}


