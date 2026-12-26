
/* ==== FUN_1230_1268 @ 1230:1268 ==== 
 * signature: undefined __stdcall16far FUN_1230_1268(void)
 * body: 1230:1268-1230:12d4;1230:12d6-1230:13b6;1230:13b8-1230:13c8
 */

void __stdcall16far FUN_1230_1268(long param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined1 local_18 [8];
  undefined2 local_10;
  undefined4 local_e;
  undefined4 *local_a;
  undefined2 uStack_8;
  int local_6;
  int local_4;
  
  local_e = *(undefined4 *)(*(int *)((int)param_1 + 0x5a) * 4 + 0x6ca8);
  if (((int)param_1 == *(int *)0x8e0) && (param_1._2_2_ == *(int *)0x8e2)) {
    puVar2 = *(undefined4 **)(undefined4 *)&DAT_1610_08e4;
    uStack_8 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_08e4 + 2);
  }
  else {
    puVar2 = (undefined4 *)*(undefined2 *)((int)param_1 + 0x18);
    uStack_8 = *(undefined2 *)((int)param_1 + 0x1a);
  }
  if (*(char *)((int)param_1 + 0x6e) == '\0') {
    *(undefined2 *)((int)local_e + 0xe8) = 1;
    FUN_10b0_0a4e(puVar2,uStack_8);
  }
  else {
    local_10 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x82) + 0x10);
    FUN_1138_04c8(puVar2,uStack_8,(int)*(undefined4 *)((int)param_1 + 0x76),
                  (int)((ulong)*(undefined4 *)((int)param_1 + 0x76) >> 0x10));
    local_6 = (int)param_1;
    local_4 = param_1._2_2_;
    iVar4 = (int)param_1;
    local_a = puVar2;
    while( true ) {
      lVar5 = FUN_1230_11e0(0,1,iVar4,local_4);
      local_4 = (int)((ulong)lVar5 >> 0x10);
      iVar4 = (int)lVar5;
      if (lVar5 == 0) break;
      cVar1 = FUN_1010_0b22(local_18,unaff_SS,(int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x72) + 2,
                            (int)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x72) >> 0x10),
                            (int)*puVar2 + 2,(int)((ulong)*puVar2 >> 0x10));
      if (cVar1 != '\0') {
        FUN_1270_02a8(puVar2,uStack_8,(int)*(undefined4 *)(iVar4 + 0x72),
                      (int)((ulong)*(undefined4 *)(iVar4 + 0x72) >> 0x10),puVar2,uStack_8);
      }
    }
    iVar4 = (int)local_e;
    FUN_10f0_0470(local_a,uStack_8,(int)local_e,local_e._2_2_,local_10);
    if (param_1 != *(long *)0x8e0) {
      FUN_1138_04c8((int)*(undefined4 *)&DAT_1610_0810,
                    (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),local_a,uStack_8);
      FUN_1010_0ada((int)*(undefined4 *)&DAT_1610_0810,
                    (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),iVar4,local_e._2_2_);
      iVar3 = FUN_1010_07d6((int)*(undefined4 *)&DAT_1610_0810,
                            (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                            *(undefined2 *)(iVar4 + 8));
      if (iVar3 == 1) {
        *(undefined2 *)(iVar4 + 0xe8) = 1;
      }
      else {
        *(undefined2 *)(iVar4 + 0xe8) = 0;
      }
    }
  }
  return;
}


