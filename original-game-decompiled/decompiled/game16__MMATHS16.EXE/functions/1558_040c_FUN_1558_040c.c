
/* ==== FUN_1558_040c @ 1558:040c ==== 
 * signature: undefined __stdcall16far FUN_1558_040c(void)
 * body: 1558:040c-1558:0464;1558:0466-1558:04c2;1558:04c4-1558:0521
 */

void __stdcall16far FUN_1558_040c(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  int local_4;
  
  local_4 = 0;
  FUN_1068_0574(param_1,param_2);
  lVar3 = FUN_1120_0c00(param_1,param_2);
  if (lVar3 == 0) {
    return;
  }
  lVar4 = FUN_1010_02c0((int)*param_3,(int)((ulong)*param_3 >> 0x10));
  uVar2 = (undefined2)((ulong)lVar4 >> 0x10);
  if ((lVar4 == 0) || (*(char *)((int)lVar4 + 0xe) == '\0')) {
    cVar1 = FUN_1550_00a0((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
    if (cVar1 == '\0') {
      return;
    }
    lVar4 = FUN_1010_02c0((int)*param_3,(int)((ulong)*param_3 >> 0x10));
    if (lVar4 == 0) {
      return;
    }
  }
  else {
    if (*(char *)((int)lVar4 + 0xe) == '\x05') {
      local_4 = 5;
    }
    else {
      local_4 = 1;
    }
    FUN_1170_01d2(0xd,(int)*param_3,(int)((ulong)*param_3 >> 0x10));
  }
  if (local_4 == 5) {
    FUN_13e0_07fe(0,0,0,0,lVar3,0xe,(int)*param_3,(int)((ulong)*param_3 >> 0x10),5);
  }
  else {
    FUN_13e0_07fe(0,0,0,0,0,0,0xe,(int)*param_3,(int)((ulong)*param_3 >> 0x10),local_4);
    FUN_13d8_07e2(0,0,lVar4);
    FUN_1498_0d42(0,0,2,(int)DAT_1610_0ca4,(int)((ulong)DAT_1610_0ca4 >> 0x10),0,1,lVar3,
                  (int)*param_3,(int)((ulong)*param_3 >> 0x10));
  }
  FUN_11e0_03f6((int)*param_3,(int)((ulong)*param_3 >> 0x10));
  return;
}


