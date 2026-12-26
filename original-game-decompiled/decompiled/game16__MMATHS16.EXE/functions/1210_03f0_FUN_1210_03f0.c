
/* ==== FUN_1210_03f0 @ 1210:03f0 ==== 
 * signature: undefined __stdcall16far FUN_1210_03f0(void)
 * body: 1210:03f0-1210:041c;1210:041e-1210:0432
 */

void __stdcall16far FUN_1210_03f0(undefined4 param_1,char param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_6 [4];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    FUN_1578_07be((int)param_1 + 4,uVar2,param_3);
  }
  else {
    cVar1 = FUN_1090_02c6(local_6,unaff_SS,(int)param_1,uVar2);
    if (cVar1 != '\0') {
      FUN_1210_0b90(local_6,unaff_SS,param_3);
      return;
    }
  }
  return;
}


