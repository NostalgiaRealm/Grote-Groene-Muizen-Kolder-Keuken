
/* ==== FUN_1368_0970 @ 1368:0970 ==== 
 * signature: undefined __stdcall16far FUN_1368_0970(void)
 * body: 1368:0970-1368:0a28
 */

undefined1 __stdcall16far FUN_1368_0970(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_3;
  
  local_3 = 1;
  cVar1 = *(char *)&DAT_1610_07e6;
  *(undefined2 *)&DAT_1610_07e6 = 0;
  *(byte *)*(undefined4 *)&DAT_1610_07f2 = *(byte *)*(undefined4 *)&DAT_1610_07f2 & 0x7f;
  uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1610_2944;
  if (-1 < *(int *)(iVar4 + 6)) {
    if (*(int *)0x7e8 == 0) {
      if (((*(int *)(iVar4 + 4) == 0) && (*(long *)(iVar4 + 2) != 0x7fff)) &&
         ((*(int *)(iVar4 + 4) != 0 || ((*(byte *)(iVar4 + 3) & 0x80) == 0)))) {
        if (cVar1 != '\0') {
          FUN_1368_0794(0x1610);
        }
        uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
        iVar4 = (int)*(undefined4 *)&DAT_1610_2944;
        FUN_1328_02b6(1,*(undefined4 *)(iVar4 + 2),iVar4,uVar6);
      }
      local_3 = FUN_1328_00e4((undefined2 *)((int)(undefined4 *)param_1 + 6),param_1._2_2_,
                              *(undefined2 *)((undefined4 *)param_1 + 1),*param_1,
                              *(undefined4 *)&DAT_1610_2944);
    }
    else {
      puVar5 = (undefined4 *)(iVar4 + 2);
      for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar3 = puVar5;
        puVar5 = puVar5 + 1;
        puVar2 = (undefined4 *)param_1;
        param_1._0_2_ = (undefined4 *)param_1 + 1;
        *puVar3 = *puVar2;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)(undefined4 *)param_1;
    }
  }
  FUN_1010_0562();
  return local_3;
}


