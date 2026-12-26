
/* ==== FUN_12e0_2be4 @ 12e0:2be4 ==== 
 * signature: undefined __stdcall16far FUN_12e0_2be4(void)
 * body: 12e0:2be4-12e0:2c40
 */

void __stdcall16far FUN_12e0_2be4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_8;
  
  local_8 = *(int *)((int)*param_1 + 0xc);
  if (-1 < local_8 + -1) {
    iVar2 = 0;
    do {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar1 = (int)*param_1 + iVar2;
      if ((*(int *)(iVar1 + 0x14) != -1) && (*(long *)(iVar1 + 0x18) == -6)) {
        FUN_1510_1e5e((int)*(undefined4 *)(iVar1 + 0x1c),
                      (int)((ulong)*(undefined4 *)(iVar1 + 0x1c) >> 0x10),*(int *)(iVar1 + 0x14));
      }
      iVar2 = iVar2 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  FUN_1168_09c0((undefined4 *)param_1,param_1._2_2_);
  return;
}


