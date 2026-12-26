
/* ==== FUN_004d25c0 @ 004d25c0 ==== 
 * signature: undefined4 __stdcall FUN_004d25c0(int * param_1, int * param_2)
 * body: 004d25c0-004d25fb
 */

undefined4 FUN_004d25c0(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = FUN_004e7030(param_1,&local_4);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004d1af0(0x80040bb9,param_1);
    return uVar2;
  }
  *param_2 = local_4;
  return 0;
}


