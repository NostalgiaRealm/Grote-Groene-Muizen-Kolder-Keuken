
/* ==== FUN_11a8_033a @ 11a8:033a ==== 
 * signature: undefined __stdcall16far FUN_11a8_033a(void)
 * body: 11a8:033a-11a8:036a;11a8:036c-11a8:0396;11a8:0398-11a8:03f9
 */

long __stdcall16far FUN_11a8_033a(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  lVar3 = FUN_1178_1546();
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  iVar1 = (int)lVar3;
  if (lVar3 != 0) {
    FUN_1120_0e94(0x70,lVar3);
    lVar4 = FUN_1068_082c();
    if (lVar4 != 0) {
      *(undefined4 *)(iVar1 + 8) = param_2;
      *(long *)(iVar1 + 0x1a) = param_1;
      *(undefined2 *)(iVar1 + 0x12) = (int)lVar4;
      *(undefined2 *)(iVar1 + 0x14) = (int)((ulong)lVar4 >> 0x10);
      uVar5 = FUN_1010_0446(0,lVar4);
      *(undefined2 *)(iVar1 + 0x16) = (int)uVar5;
      *(undefined2 *)(iVar1 + 0x18) = (int)((ulong)uVar5 >> 0x10);
      *(undefined2 *)(iVar1 + 0x1e) = 1;
      *(undefined4 *)(iVar1 + 0xe) = 0;
      *(undefined1 *)(iVar1 + 0x69) = 0;
      FUN_1180_0c2c(lVar3);
      FUN_1078_0fbe(lVar3);
      return lVar3;
    }
    FUN_1170_0118(lVar3);
  }
  return 0;
}


