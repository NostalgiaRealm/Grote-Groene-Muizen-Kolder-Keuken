
/* ==== FUN_1168_001e @ 1168:001e ==== 
 * signature: undefined __stdcall16far FUN_1168_001e(void)
 * body: 1168:001e-1168:00b8;1168:00ba-1168:00be;1168:00c0-1168:00cc
 */

undefined2 __stdcall16far FUN_1168_001e(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_6;
  
  local_6 = 1;
  DAT_1610_2d6a = 0;
  cVar1 = FUN_1060_0cea(param_1,param_2);
  if (((cVar1 == '\0') &&
      (((DAT_1610_0d1e == '\0' || (DAT_1610_29f0 == 0)) ||
       (cVar1 = FUN_1400_10a4(param_1,param_1 >> 0xf,param_2), cVar1 == '\0')))) &&
     ((((DAT_1610_0d1e == '\0' || (DAT_1610_2a9c == (long *)0x0)) || (*DAT_1610_2a9c == 0)) ||
      ((*(long *)((int)*DAT_1610_2a9c + 8) < 1 ||
       (cVar1 = FUN_1400_10ea(param_1,param_1 >> 0xf,param_2), cVar1 == '\0')))))) {
    if (DAT_1610_0d1f == '\0') {
      uVar3 = FUN_1318_0062(param_2);
      iVar2 = (int)((ulong)uVar3 >> 0x10);
      if ((iVar2 < param_2._2_2_) || ((iVar2 <= param_2._2_2_ && ((uint)uVar3 < (uint)param_2)))) {
        local_6 = 0;
      }
      else {
        local_6 = 1;
      }
    }
    else {
      local_6 = 0;
    }
  }
  return local_6;
}


