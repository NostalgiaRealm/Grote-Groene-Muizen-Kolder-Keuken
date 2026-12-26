
/* ==== FUN_12e0_0146 @ 12e0:0146 ==== 
 * signature: undefined __stdcall16far FUN_12e0_0146(void)
 * body: 12e0:0146-12e0:01d8
 */

void __stdcall16far FUN_12e0_0146(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_1._2_2_ != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    local_a = *(int *)(iVar3 + 0xc);
    if (0 < *(int *)(iVar3 + 0xc)) {
      local_8 = 0;
      do {
        uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar3 = (int)*param_1 + local_8;
        if (*(int *)(iVar3 + 0x14) != -1) {
          uVar1 = *(undefined4 *)(iVar3 + 0x18);
          uVar2 = *(undefined4 *)(iVar3 + 0x1c);
          *(undefined4 *)(iVar3 + 0x18) = 2;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          FUN_1058_0a96(uVar1,uVar2);
        }
        local_8 = local_8 + 0xc;
        local_a = local_a + -1;
      } while (local_a != 0);
    }
  }
  return;
}


