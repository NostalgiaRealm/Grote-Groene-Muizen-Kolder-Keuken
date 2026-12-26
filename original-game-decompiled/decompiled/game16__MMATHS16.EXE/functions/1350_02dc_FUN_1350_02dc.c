
/* ==== FUN_1350_02dc @ 1350:02dc ==== 
 * signature: undefined __stdcall16far FUN_1350_02dc(void)
 * body: 1350:02dc-1350:0386
 */

void __stdcall16far FUN_1350_02dc(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint *unaff_CS;
  uint *puVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_8 [2];
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  puVar2 = unaff_CS;
  if (*(int *)((int)DAT_1610_07f2 + 0x38) != param_3) {
    *(int *)((int)DAT_1610_07f2 + 0x38) = param_3;
    puVar2 = (uint *)&UINT_1610_1740;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
  }
  uVar1 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  puVar3 = puVar2;
  if (*(int *)((int)DAT_1610_07f2 + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = 2;
    puVar3 = (uint *)&UINT_1610_1740;
    SETBKMODE(puVar2,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
  }
  if (param_2 != -1) {
    puVar3 = (uint *)0x1070;
    FUN_1070_03f2(1,param_2);
  }
  if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
    puVar3 = (uint *)0x1060;
    FUN_1060_0ee8();
  }
  uVar1 = FUN_1350_016e(local_8,unaff_SS,param_1);
  if (local_8[0] != 0) {
    uVar4 = GLOBALLOCK(puVar3,local_8[0]);
    local_4 = (undefined2)((ulong)uVar4 >> 0x10);
    FUN_11c8_0000(uVar1,uVar4,DAT_1610_07f6);
    GLOBALUNLOCK(0x11c8,local_8[0]);
    FUN_10c0_079a(local_8[0]);
  }
  return;
}


