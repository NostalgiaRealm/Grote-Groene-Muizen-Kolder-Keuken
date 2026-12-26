
/* ==== FUN_004e40d0 @ 004e40d0 ==== 
 * signature: undefined __stdcall FUN_004e40d0(void)
 * body: 004e40d0-004e414b
 */

void FUN_004e40d0(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  short local_c [2];
  int local_8;
  int local_4;
  
  uVar2 = FUN_00435150(1,4,(int *)local_c);
  if ((char)uVar2 != '\0') {
    uVar1 = FUN_004e82c0(local_c[0]);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00435150(2,4,&local_8);
      if ((char)uVar2 != '\0') {
        uVar1 = FUN_004e82c0((short)local_8);
        if ((char)uVar1 != '\0') {
          local_4 = 0;
          uVar2 = FUN_004de990(3,4,&local_4);
          if ((char)uVar2 != '\0') {
            FUN_004ed730(local_c[0],local_8,local_4);
            FUN_004106f0((int *)0x0);
          }
        }
      }
    }
  }
  return;
}


