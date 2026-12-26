
/* ==== FUN_10d8_044c @ 10d8:044c ==== 
 * signature: undefined __stdcall16far FUN_10d8_044c(void)
 * body: 10d8:044c-10d8:04a8
 */

void __stdcall16far FUN_10d8_044c(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_1._2_2_ != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
    local_a = *(int *)((int)*param_1 + 0xc);
    if (0 < local_a) {
      local_8 = 0;
      do {
        uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar1 = (int)*param_1 + local_8;
        if (*(int *)(iVar1 + 0x14) != -1) {
          FUN_1058_0a96(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
        }
        local_8 = local_8 + 0xc;
        local_a = local_a + -1;
      } while (local_a != 0);
    }
    FUN_1168_09c0(param_1);
  }
  return;
}


