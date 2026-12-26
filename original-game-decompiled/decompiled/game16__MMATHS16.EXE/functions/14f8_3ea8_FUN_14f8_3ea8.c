
/* ==== FUN_14f8_3ea8 @ 14f8:3ea8 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3ea8(void)
 * body: 14f8:3ea8-14f8:3fc3
 */

int __stdcall16far
FUN_14f8_3ea8(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int local_12;
  long local_a;
  long local_6;
  
  local_6 = *(long *)((int)*param_1 + 8);
  if (local_6 < 4) {
    local_6 = 4;
  }
  *param_4 = 0;
  ((undefined4 *)param_4)[1] = 0;
  ((undefined4 *)param_4)[2] = 0;
  ((undefined4 *)param_4)[3] = 0;
  ((undefined4 *)param_4)[4] = 0;
  uVar5 = FUN_12c0_04fc(local_6);
  *(int *)((undefined4 *)param_4 + 1) = (int)uVar5;
  *(undefined2 *)((int)(undefined4 *)param_4 + 6) = (int)((ulong)uVar5 >> 0x10);
  local_12 = DAT_1610_143e;
  if (DAT_1610_143e == 0) {
    uVar5 = FUN_1158_0000(local_6,0x180004);
    *(int *)((undefined4 *)param_4 + 2) = (int)uVar5;
    *(undefined2 *)((int)(undefined4 *)param_4 + 10) = (int)((ulong)uVar5 >> 0x10);
    local_12 = DAT_1610_143e;
    if (DAT_1610_143e == 0) {
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      lVar1 = *(long *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 10);
      local_a = 0;
      if ((-1 < iVar3) && ((0 < iVar3 || ((int)lVar1 != 0)))) {
        iVar3 = 0;
        do {
          puVar2 = (undefined4 *)*(long *)((int)*param_1 + iVar3 + 0x60);
          if ((puVar2 != (undefined4 *)0x0) && ((*(byte *)((int)*puVar2 + 0x26) & 0x80) == 0)) {
            local_12 = FUN_14f8_3c70((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_4);
            if (local_12 != 0) break;
          }
          iVar3 = iVar3 + 0xc;
          local_a = local_a + 1;
        } while (local_a < lVar1);
      }
      ((undefined4 *)param_4)[4] = ((undefined4 *)param_4)[4] + 1;
      *param_4 = param_3;
    }
  }
  return local_12;
}


