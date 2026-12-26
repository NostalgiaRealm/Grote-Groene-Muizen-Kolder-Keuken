
/* ==== FUN_004e3f60 @ 004e3f60 ==== 
 * signature: undefined __stdcall FUN_004e3f60(void)
 * body: 004e3f60-004e3fcf
 */

void FUN_004e3f60(void)

{
  undefined4 uVar1;
  int local_c;
  int local_8 [2];
  
  uVar1 = FUN_00422060();
  local_8[1] = 1;
  local_c = (int)(short)uVar1;
  local_8[0] = local_c;
  uVar1 = FUN_004de990(1,4,&local_c);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004de990(2,4,local_8);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_004de990(3,4,local_8 + 1);
      if ((char)uVar1 != '\0') {
        FUN_004cf800((short)local_c,(short)local_8[0],(short)local_8[1]);
        FUN_004106f0((int *)0x0);
      }
    }
  }
  return;
}


