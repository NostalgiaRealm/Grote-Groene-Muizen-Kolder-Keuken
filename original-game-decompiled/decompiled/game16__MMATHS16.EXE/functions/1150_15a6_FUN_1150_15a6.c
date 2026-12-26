
/* ==== FUN_1150_15a6 @ 1150:15a6 ==== 
 * signature: undefined __stdcall16far FUN_1150_15a6(void)
 * body: 1150:15a6-1150:1645
 */

undefined4 * __stdcall16far FUN_1150_15a6(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  uVar1 = param_1 - 1;
  puVar6 = (undefined4 *)
           FUN_1068_082c(1,uVar1 * 0xc + 0x20,
                         ((((int)uVar1 >> 0xf) * 3 + (uint)CARRY2(uVar1,uVar1) +
                          (uint)CARRY2(uVar1 * 2,uVar1)) * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3)) *
                         2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6) + (uint)(0xffdf < uVar1 * 0xc));
  if (puVar6 != (undefined4 *)0x0) {
    uVar5 = (undefined2)((ulong)*puVar6 >> 0x10);
    iVar3 = (int)*puVar6;
    *(int *)(iVar3 + 0xc) = param_2 + 1;
    *(int *)(iVar3 + 0x12) = param_2;
    *(int *)(iVar3 + 0xe) = param_1;
    if (0 < param_1) {
      iVar2 = 0;
      puVar4 = (undefined2 *)(iVar3 + 0x14);
      do {
        *puVar4 = 0xffff;
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 6;
      } while (iVar2 < *(int *)(iVar3 + 0xe));
    }
  }
  return puVar6;
}


