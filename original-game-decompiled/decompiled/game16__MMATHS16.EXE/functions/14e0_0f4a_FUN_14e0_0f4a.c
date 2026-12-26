
/* ==== FUN_14e0_0f4a @ 14e0:0f4a ==== 
 * signature: undefined __stdcall16far FUN_14e0_0f4a(void)
 * body: 14e0:0f4a-14e0:0faa;14e0:0fac-14e0:0fb8;14e0:0fba-14e0:0fe4
 */

void __stdcall16far FUN_14e0_0f4a(undefined2 param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_10 [4];
  int local_c;
  undefined2 uStack_a;
  int local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)*(undefined4 *)(param_2 + 0x10);
  puVar1 = (undefined4 *)
           FUN_1378_1ade(local_10,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),param_1);
  local_c = (int)*puVar1;
  _local_c = CONCAT22((int)((ulong)*puVar1 >> 0x10),local_c - *(int *)*local_6);
  iVar2 = FUN_1150_0ef4((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
  if ((*(int *)(param_2 + 0x2e) < iVar2) && (iVar2 - local_c < *(int *)(param_2 + 0x2e))) {
    local_8 = iVar2 - *(int *)(param_2 + 0x2e);
  }
  else if (*(int *)(param_2 + 0x2e) < iVar2) {
    FUN_14e0_0e8a(-(*(int *)(param_2 + 0x2e) / 2 - local_c),&local_8,unaff_SS,param_2,param_3);
  }
  else {
    local_8 = 0;
  }
  *(int *)(param_2 + 0x24) = local_8;
  return;
}


