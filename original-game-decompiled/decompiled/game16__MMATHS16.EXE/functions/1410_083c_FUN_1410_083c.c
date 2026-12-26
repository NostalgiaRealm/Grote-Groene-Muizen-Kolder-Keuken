
/* ==== FUN_1410_083c @ 1410:083c ==== 
 * signature: undefined __stdcall16far FUN_1410_083c(void)
 * body: 1410:083c-1410:08e6;1410:08e8-1410:0900
 */

undefined2 __stdcall16far FUN_1410_083c(long *param_1,long *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  iVar4 = (int)param_4;
  lVar1 = *(long *)(iVar4 + 0x10);
  local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
  iVar3 = local_6._2_2_;
  local_6 = lVar1;
  if (lVar1 < *(long *)(iVar4 + 0x14)) {
    do {
      puVar2 = (uint *)*(undefined4 *)(iVar4 + 4);
      FUN_1120_0d42(8,&local_e,unaff_SS,(uint)local_6 + *puVar2,
                    (iVar3 + (uint)CARRY2((uint)local_6,*puVar2)) * 0x1000 + ((uint *)puVar2)[1]);
      local_e = FUN_1148_1aae(local_e);
      local_a = FUN_1148_1aae(local_a);
      if (local_e == param_3) {
        *param_2 = local_6 + 8;
        *param_1 = local_a;
        return 0;
      }
      lVar1 = local_6 + local_a + 8;
      local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
      iVar3 = local_6._2_2_;
      local_6 = lVar1;
    } while (lVar1 < *(long *)(iVar4 + 0x14));
  }
  *param_2 = -1;
  *param_1 = -1;
  return 0xffff;
}


