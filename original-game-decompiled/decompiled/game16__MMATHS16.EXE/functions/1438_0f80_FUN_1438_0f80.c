
/* ==== FUN_1438_0f80 @ 1438:0f80 ==== 
 * signature: undefined __stdcall16far FUN_1438_0f80(void)
 * body: 1438:0f80-1438:0fc6;1438:0fc8-1438:1011
 */

undefined2 __stdcall16far FUN_1438_0f80(long param_1,long param_2,uint param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar4 = 0x1610;
  local_4 = 0;
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (param_3 < *(uint *)((int)DAT_1610_2a68 + 4)) {
    iVar1 = param_3 * 0xee + (int)DAT_1610_2a68;
    if (param_2 != 0) {
      if (param_1 < -0xffff) {
        param_1 = -0xffff;
      }
      else if ((-1 < param_1) && (0 < param_1._2_2_)) {
        param_1 = 0xffff;
      }
      *(long *)(iVar1 + 0xc) = param_1;
      *(long *)(iVar1 + 0x10) = param_2;
      uVar3 = GETTICKCOUNT();
      *(undefined2 *)(iVar1 + 0x14) = (int)uVar3;
      *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)uVar3 >> 0x10);
      FUN_1438_06d6(uVar4);
      local_4 = 1;
    }
  }
  return local_4;
}


