
/* ==== FUN_13a0_1960 @ 13a0:1960 ==== 
 * signature: undefined __stdcall16far FUN_13a0_1960(void)
 * body: 13a0:1960-13a0:198e;13a0:1990-13a0:19bc;13a0:19be-13a0:19f6;13a0:19f8-13a0:1a52
 */

long __stdcall16far FUN_13a0_1960(long *param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined4 local_e;
  undefined4 local_a;
  uint local_4;
  
  local_a = FUN_1010_0122(param_2);
  if (*param_1 == 0x65) {
    if ((int)((long *)param_1)[1] == 0x24d && *(int *)((int)(long *)param_1 + 6) == 0) {
      uVar4 = FUN_1010_0122(param_2);
      if ((*(byte *)((int)uVar4 + 0xc) & 0x10) == 0) {
        uVar3 = (undefined2)((ulong)local_a >> 0x10);
        local_e = *(undefined4 *)((int)local_a + 0x14);
        lVar5 = FUN_1450_24e2(CONCAT22(uVar3,(int)local_a + 0x14),((long *)param_1)[2]);
        local_4 = (uint)((ulong)lVar5 >> 0x10);
        if (lVar5 != 0) {
          *(undefined4 *)((int)local_a + 0x14) = local_e;
          return lVar5;
        }
        FUN_10c0_10be(&local_e,unaff_SS);
        FUN_1210_14ac(0x10000,param_2);
        FUN_11e0_03f6(param_2);
        pbVar1 = (byte *)((int)local_a + 0xd);
        *pbVar1 = *pbVar1 | 8;
        FUN_1220_0868();
        cVar2 = FUN_1080_08cc();
        if (cVar2 == '\0') {
          return (ulong)local_4 << 0x10;
        }
        FUN_13d8_07e2(0,local_a);
        return (ulong)local_4 << 0x10;
      }
      uVar3 = 0xbbd;
    }
    else {
      uVar3 = 0xbbc;
    }
  }
  else {
    uVar3 = 0xbbb;
  }
  return CONCAT22(0x8004,uVar3);
}


