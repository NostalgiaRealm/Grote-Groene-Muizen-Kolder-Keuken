
/* ==== FUN_004da010 @ 004da010 ==== 
 * signature: undefined __stdcall FUN_004da010(void)
 * body: 004da010-004da071
 */

void FUN_004da010(void)

{
  short sVar1;
  undefined4 uVar2;
  int local_4;
  
  if (DAT_0051087c == 1) {
    FUN_00411c20(8,0x188);
    return;
  }
  uVar2 = FUN_00435150(2,8,&local_4);
  sVar1 = (short)local_4;
  if ((char)uVar2 != '\0') {
    if (((short)local_4 == 0x188) || (local_4 = 0, sVar1 == 0x1c7)) {
      local_4 = 1;
    }
    FUN_00411c20(4,local_4);
  }
  return;
}


