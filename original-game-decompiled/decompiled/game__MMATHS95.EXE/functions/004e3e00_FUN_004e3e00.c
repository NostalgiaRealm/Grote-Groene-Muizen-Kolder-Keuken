
/* ==== FUN_004e3e00 @ 004e3e00 ==== 
 * signature: undefined __stdcall FUN_004e3e00(void)
 * body: 004e3e00-004e3e3e
 */

void FUN_004e3e00(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar1 = thunk_FUN_00401340();
  local_4 = 0x7fffffff - uVar1;
  uVar2 = FUN_004de990(1,4,&local_4);
  if ((char)uVar2 != '\0') {
    FUN_004ebdb0(uVar1,local_4);
    FUN_004106f0((int *)0x0);
  }
  return;
}


