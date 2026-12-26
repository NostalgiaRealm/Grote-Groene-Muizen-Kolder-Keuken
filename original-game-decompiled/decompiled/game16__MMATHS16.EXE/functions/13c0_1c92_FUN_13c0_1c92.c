
/* ==== FUN_13c0_1c92 @ 13c0:1c92 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1c92(void)
 * body: 13c0:1c92-13c0:1cba;13c0:1cbc-13c0:1cf8;13c0:1cfa-13c0:1d95
 */

void __stdcall16far FUN_13c0_1c92(long param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 local_6;
  undefined2 uStack_4;
  
  if (param_3 == 0) {
    local_6 = (undefined2)param_1;
    uStack_4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_4;
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    if (param_2 == 0) {
      FUN_13c0_0698(local_6,uStack_4,puVar5,uVar4);
      return;
    }
    if (param_2 == 1) {
      FUN_13c0_1d96(local_6,uStack_4,puVar5,uVar4);
      return;
    }
    if (param_2 == 2) {
      uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar2 = (int)*param_4;
LAB_13c0_1cec:
      *(undefined2 *)(iVar2 + 0x1a) = local_6;
      *(undefined2 *)(iVar2 + 0x1c) = uStack_4;
      return;
    }
    if (param_2 == 3) {
      *(long *)((int)*param_4 + 0x1e) = param_1;
      if (*(char *)((int)*param_4 + 6) != '\0') {
        uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar2 = (int)*param_4;
        uVar1 = *(undefined4 *)(iVar2 + 0x1a);
        *(undefined4 *)(iVar2 + 0x1a) = 0;
        FUN_13c0_2560(puVar5,uVar4);
        local_6 = (undefined2)uVar1;
        uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
        uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar2 = (int)*param_4;
        goto LAB_13c0_1cec;
      }
    }
    else {
      if (param_2 != 4) {
        return;
      }
      *(undefined2 *)((int)*param_4 + 0x4c) = local_6;
      if (param_1 < 0) {
        param_1 = 0;
      }
      if (0xfa < param_1) {
        param_1 = 0xfa;
      }
      FUN_13c0_0cf0((int)(param_1 << 2),(int)((ulong)(param_1 << 2) >> 0x10),
                    *(undefined2 *)((int)*param_4 + 0x3a));
    }
  }
  return;
}


