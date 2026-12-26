
/* ==== FUN_11c0_07f6 @ 11c0:07f6 ==== 
 * signature: undefined __stdcall16far FUN_11c0_07f6(void)
 * body: 11c0:07f6-11c0:0854;11c0:0856-11c0:08b6;11c0:08ba-11c0:0940
 */

undefined4 __stdcall16far FUN_11c0_07f6(undefined2 param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  long local_12;
  int local_c;
  undefined4 local_a;
  long local_6;
  
  local_c = -1;
  if (param_2 == 0) {
    FUN_11c0_0d84(&local_12,unaff_SS,0,param_3,DAT_1610_2a9c);
    if (local_12 != 0) {
      local_6 = FUN_10c8_1106(local_12);
      cVar1 = FUN_1600_265c(local_6);
      if (cVar1 != '\0') {
        local_c = FUN_10c8_155e(local_6);
      }
    }
    local_a = 0x4d563933;
  }
  else {
    local_a = 0x4d433935;
  }
  local_6 = FUN_11c0_0118(param_3);
  if (local_6 != 0) {
    FUN_11c0_06e0();
  }
  if (local_c != -1) {
    FUN_1398_022e();
  }
  lVar4 = FUN_11a8_033a(0,local_a);
  local_c = (int)((ulong)lVar4 >> 0x10);
  iVar2 = (int)lVar4;
  if (lVar4 == 0) {
    FUN_11c0_002e(local_6);
    DAT_1610_2d6a = -0x6c;
  }
  else {
    iVar3 = FUN_11a8_03fa(local_6,lVar4);
    if (iVar3 == 0) {
      local_6 = FUN_10c8_1054(0x4b45592a,iVar2,local_c);
      if (local_6 != -1) {
        lVar4 = FUN_10c8_099e(local_6,iVar2,local_c);
        local_a = CONCAT22((int)((ulong)lVar4 >> 0x10),(undefined2)local_a);
        if (lVar4 != 0) {
          FUN_10c8_10f4(lVar4,iVar2,local_c);
          return CONCAT22(local_c,iVar2);
        }
      }
      iVar3 = 0xc;
    }
    DAT_1610_2d6a = iVar3;
    if (local_c != 0 || iVar2 != 0) {
      FUN_10c8_0f00(iVar2,local_c);
      FUN_10c8_0b38(iVar2,local_c);
    }
  }
  return 0;
}


