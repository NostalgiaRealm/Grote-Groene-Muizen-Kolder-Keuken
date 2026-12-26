
/* ==== FUN_1210_15e2 @ 1210:15e2 ==== 
 * signature: undefined __stdcall16far FUN_1210_15e2(void)
 * body: 1210:15e2-1210:1635
 */

void __stdcall16far FUN_1210_15e2(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_3c [4];
  long local_38;
  long local_26;
  int local_16;
  int local_6 [2];
  
  if (param_1 != 0) {
    iVar1 = FUN_1210_0bcc(0,param_1,local_6,unaff_SS,local_3c,unaff_SS,param_2,param_3,0);
    if ((iVar1 == 0) && (local_16 == 0x10)) {
      FUN_1090_02fa(local_38 * local_26,param_2 + local_6[0],param_3);
    }
  }
  return;
}


