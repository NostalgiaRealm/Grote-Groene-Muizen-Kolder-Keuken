
/* ==== FUN_1200_1034 @ 1200:1034 ==== 
 * signature: undefined __stdcall16far FUN_1200_1034(void)
 * body: 1200:1034-1200:1070;1200:1072-1200:1080;1200:1082-1200:109e;1200:10a0-1200:10d4;1200:10d6-1200:1105
 */

long __stdcall16far
FUN_1200_1034(long param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 local_6;
  
  local_6 = FUN_1200_0fec(param_2,param_3,param_4);
  uVar4 = FUN_1200_1010(param_2,param_3,param_4);
  if (((int)uVar4 == (int)param_1) && ((int)((ulong)uVar4 >> 0x10) == param_1._2_2_)) {
    if (param_1 == 0) {
      uVar2 = 0x3933;
      uVar3 = 0x4d56;
    }
    else {
      uVar2 = 0x3935;
      uVar3 = 0x4d43;
    }
    lVar5 = FUN_11a8_033a(0,uVar2,uVar3);
    if (lVar5 != 0) {
      DAT_1610_2d6a = FUN_1200_06b6(param_2,local_6,*(undefined4 *)*param_3,lVar5);
      if (DAT_1610_2d6a == 0) {
        lVar6 = lVar5;
        lVar7 = lVar5;
        uVar4 = FUN_10c8_1054(0x4b45592a,lVar5);
        uVar4 = FUN_10c8_099e(uVar4,lVar6);
        FUN_10c8_10f4(uVar4,lVar7);
      }
      else {
        FUN_10c8_0b38(lVar5);
        lVar5 = 0;
      }
      return lVar5;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return (long)iVar1;
}


