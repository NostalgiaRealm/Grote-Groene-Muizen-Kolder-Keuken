
/* ==== FUN_10d8_037a @ 10d8:037a ==== 
 * signature: undefined __stdcall16far FUN_10d8_037a(void)
 * body: 10d8:037a-10d8:044a
 */

void __stdcall16far FUN_10d8_037a(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  int local_c;
  
  local_c = 0;
  lVar6 = FUN_1010_02c0(param_2);
  uVar3 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar2 = (int)lVar6;
  if ((lVar6 != 0) && (puVar1 = (undefined4 *)*(long *)(iVar2 + 0x10), puVar1 != (undefined4 *)0x0))
  {
    uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar4 = (int)DAT_1610_29f8;
    if ((*(char *)(iVar4 + 0x16ec) != '\0') &&
       (((*(int *)(iVar4 + 0x16e8) == (int)param_2 && (*(int *)(iVar4 + 0x16ea) == param_2._2_2_))
        && ((undefined4 *)*(long *)(iVar4 + 0x16da) == puVar1)))) {
      local_c = *(int *)(iVar4 + 0x16e6);
      FUN_11b8_2abc();
    }
    *(undefined4 *)((int)*puVar1 + 0x3e) = 0;
    FUN_1150_14ee(puVar1,*(undefined4 *)(iVar2 + 0x14));
    FUN_10d8_04aa(0x10001,param_2);
    if (*(char *)(iVar2 + 0x1b) == '\x01') {
      FUN_14e0_0f4a();
    }
    if (local_c != 0) {
      FUN_11b8_2abc();
    }
  }
  FUN_11e0_03f6(param_2);
  return;
}


