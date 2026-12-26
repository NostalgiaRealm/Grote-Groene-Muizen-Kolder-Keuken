
/* ==== FUN_1188_0b62 @ 1188:0b62 ==== 
 * signature: undefined __stdcall16far FUN_1188_0b62(void)
 * body: 1188:0b62-1188:0bb9
 */

undefined2 __stdcall16far FUN_1188_0b62(int param_1,undefined2 param_2,long *param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = 0;
  if (*param_3 != 0) {
    FUN_1180_0376((long *)param_3,(int)((ulong)param_3 >> 0x10));
    lVar2 = FUN_1170_06f4(param_1,param_2,*param_3);
    if (lVar2 == 0) {
      uVar1 = DAT_1610_143e;
    }
    FUN_1180_034c(param_3);
    if (*(long *)(param_1 + 8) < 1) {
      FUN_1198_09b2(param_3);
    }
  }
  return uVar1;
}


