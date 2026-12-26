
/* ==== FUN_1100_0c92 @ 1100:0c92 ==== 
 * signature: undefined __stdcall16far FUN_1100_0c92(void)
 * body: 1100:0c92-1100:0d02;1100:0d04-1100:0d14
 */

undefined2 __stdcall16far
FUN_1100_0c92(int *param_1,byte param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1100_0782(0,0,0,0);
  if (lVar2 == 0) {
    FUN_1100_083e(0,(param_2 & 2) == 0,1,(param_2 & 1) != 0,0,(int)param_4,
                  (int)((ulong)param_4 >> 0x10),1);
    iVar1 = FUN_1298_0454(1,0);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
    FUN_1100_0d16(0,0,1,0);
  }
  else {
    *param_1 = -1;
  }
  return 0;
}


