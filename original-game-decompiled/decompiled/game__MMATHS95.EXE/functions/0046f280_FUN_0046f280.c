
/* ==== FUN_0046f280 @ 0046f280 ==== 
 * signature: undefined __stdcall FUN_0046f280(int * param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 0046f280-0046f322
 */

void FUN_0046f280(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  
  DAT_005125dc = 0;
  *(undefined1 *)((int)DAT_005125f0 + 0x397) = 0;
  if (DAT_0051a76c == '\0') {
    param_4 = param_4 & 0xfffffffd;
  }
  FUN_00430750(param_1,param_4,param_3);
  uVar1 = FUN_004406c0();
  DAT_00510298 = *(short *)(*(int *)*DAT_005125f0 + 10 + (short)uVar1 * 0x18) == 1;
  DAT_0051048a = (param_4 & 2) != 0;
  DAT_005125dc = DAT_0051048a;
  *(undefined1 *)((int)DAT_005125f0 + 0x396) = 0;
  *(undefined1 *)((int)DAT_005125f0 + 0x397) = *(undefined1 *)((int)DAT_005125f0 + 0x396);
  FUN_00451810();
  return;
}


