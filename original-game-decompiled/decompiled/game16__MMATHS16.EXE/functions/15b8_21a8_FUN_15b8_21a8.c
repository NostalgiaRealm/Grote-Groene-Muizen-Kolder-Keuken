
/* ==== FUN_15b8_21a8 @ 15b8:21a8 ==== 
 * signature: undefined __cdecl16far FUN_15b8_21a8(void)
 * body: 15b8:21a8-15b8:21f8;15b8:21fa-15b8:2235
 */

void __cdecl16far FUN_15b8_21a8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int local_8;
  undefined4 local_6;
  
  local_6 = (undefined4 *)0x0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar5 = (undefined4 *)*(int *)(iVar4 + 0x1c);
  local_8 = *(int *)(iVar4 + 0x1e);
  if (*(int *)(iVar4 + 0x1e) != 0 || (undefined4 *)*(int *)(iVar4 + 0x1c) != (undefined4 *)0x0) {
    do {
      puVar1 = *(undefined4 **)(puVar5 + 2);
      iVar2 = *(int *)((int)puVar5 + 10);
      if (*(int *)((int)puVar5 + 0x2e) == 0 && *(int *)(puVar5 + 0xb) == 0) {
        if (local_6._2_2_ == 0 && (undefined4 *)local_6 == (undefined4 *)0x0) {
          *(int *)(iVar4 + 0x1c) = (int)puVar1;
          *(int *)(iVar4 + 0x1e) = iVar2;
        }
        else {
          *(undefined4 **)((undefined4 *)local_6 + 2) = puVar1;
          *(int *)((int)(undefined4 *)local_6 + 10) = iVar2;
        }
        *(undefined2 *)((int)puVar5 + 10) = 0;
        *(undefined2 *)(puVar5 + 2) = 0;
        puVar3 = (undefined2 *)((int)*puVar5 + 8);
        (*(code *)*puVar3)();
      }
      else {
        local_6 = (undefined4 *)CONCAT22(local_8,puVar5);
      }
      puVar5 = puVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  return;
}


