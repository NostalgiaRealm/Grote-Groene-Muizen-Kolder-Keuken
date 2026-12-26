
/* ==== FUN_1300_1212 @ 1300:1212 ==== 
 * signature: undefined __stdcall16far FUN_1300_1212(void)
 * body: 1300:1212-1300:123e;1300:1240-1300:125e;1300:1260-1300:1279
 */

int __stdcall16far
FUN_1300_1212(undefined2 param_1,ulong param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = (int)param_2;
  if (param_2._2_2_ == 0 && (int)param_2 == 0) {
    unaff_CS = 0x1248;
    param_2 = FUN_1248_0106(param_1,param_4);
    iVar1 = (int)param_2;
    param_2 = param_2 & 0xffff0000;
  }
  if (param_2._2_2_ == 0 && iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(iVar1 + 0xc) & 0x7f) == 0) {
    unaff_CS = 0x1120;
    iVar1 = FUN_1120_0f5b(iVar1 + 4,param_2._2_2_,param_4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    iVar1 = GETDLGITEM(unaff_CS,param_1);
  }
  return iVar1;
}


