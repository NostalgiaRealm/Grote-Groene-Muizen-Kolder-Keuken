
/* ==== FUN_1048_0995 @ 1048:0995 ==== 
 * signature: undefined __stdcall16far FUN_1048_0995(void)
 * body: 1048:0995-1048:0a6c
 */

undefined2 __stdcall16far
FUN_1048_0995(int param_1,uint param_2,int param_3,int param_4,int param_5,undefined4 param_6,
             undefined1 param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  int local_e;
  
  uVar2 = param_4 - param_2;
  uVar3 = param_1 + 3U & 0xfffc;
  uVar8 = FUN_1008_0172(param_3,param_3 >> 0xf,uVar3,0);
  uVar4 = (uint)uVar8 + param_2;
  param_6._2_2_ =
       ((int)((ulong)uVar8 >> 0x10) + ((int)param_2 >> 0xf) + (uint)CARRY2((uint)uVar8,param_2) +
       (uint)CARRY2(uVar4,(uint)(undefined1 *)param_6)) * 0x1000 + param_6._2_2_;
  param_6._0_2_ = (undefined1 *)(uVar4 + (int)(undefined1 *)param_6);
  for (local_e = 0; local_e < param_5 - param_3; local_e = local_e + 1) {
    uVar4 = uVar2;
    puVar5 = (undefined1 *)param_6;
    iVar6 = param_6._2_2_;
    if (CARRY2((uint)(undefined1 *)param_6,uVar2)) {
      while( true ) {
        *puVar5 = param_7;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) break;
        bVar7 = puVar5 == (undefined1 *)0xffff;
        puVar5 = puVar5 + 1;
        if (bVar7) {
          iVar6 = iVar6 + 8;
        }
      }
    }
    else {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = param_7;
      }
    }
    bVar7 = CARRY2(uVar3,(uint)(undefined1 *)param_6);
    param_6._0_2_ = (undefined1 *)param_6 + uVar3;
    param_6._2_2_ = (uint)bVar7 * 0x1000 + param_6._2_2_;
  }
  return 1;
}


