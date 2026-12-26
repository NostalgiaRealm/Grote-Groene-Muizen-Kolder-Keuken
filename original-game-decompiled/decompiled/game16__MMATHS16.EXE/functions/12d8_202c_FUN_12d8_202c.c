
/* ==== FUN_12d8_202c @ 12d8:202c ==== 
 * signature: undefined __stdcall16far FUN_12d8_202c(void)
 * body: 12d8:202c-12d8:20cc;12d8:20ce-12d8:20f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_12d8_202c(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  undefined2 unaff_SS;
  undefined1 local_10c [262];
  int local_6 [2];
  
  iVar2 = FUN_1270_0000((undefined2 *)&DAT_1610_2bf8,0x1610,0x73797376);
  if (iVar2 != 0) {
    _DAT_1610_2bf8 = 0;
  }
  DAT_1610_2e1f = 0x6ff < DAT_1610_2bf8;
  FUN_12d8_1f76(_DAT_1610_2bf8,param_3);
  FUN_1248_0000(0,local_10c,unaff_SS);
  FUN_10c8_0396(local_10c,unaff_SS,local_10c,unaff_SS);
  FUN_1170_105c(2,local_10c,unaff_SS,0x9218,0x1608);
  iVar2 = FUN_1270_0000(local_6,unaff_SS,0x71642020);
  if (iVar2 == 0) {
    DAT_1608_913c = 0xff < local_6[0];
    bVar1 = (byte)((uint)local_6[0] >> 8);
    if (local_6[0] < 0x200) {
      uVar4 = (ulong)bVar1 << 8;
    }
    else {
      uVar4 = (ulong)CONCAT11(bVar1,1);
    }
  }
  else {
    uVar4 = 0x1600;
    DAT_1608_913c = false;
  }
  uVar3 = (undefined2)uVar4;
  DAT_1608_913d = (char)uVar4;
  DAT_1610_2e0a = 0;
  if ((!(bool)DAT_1608_913c) || ((char)uVar4 != '\0')) {
    uVar3 = (undefined2)CONCAT31((int3)(uVar4 >> 8),1);
  }
  return uVar3;
}


