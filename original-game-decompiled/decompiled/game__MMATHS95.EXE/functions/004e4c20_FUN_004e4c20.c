
/* ==== FUN_004e4c20 @ 004e4c20 ==== 
 * signature: undefined __stdcall FUN_004e4c20(void)
 * body: 004e4c20-004e4ccc
 */

void FUN_004e4c20(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_214;
  byte local_210 [264];
  byte local_108 [264];
  
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x19);
    return;
  }
  if (DAT_0051087c == 1) {
    FUN_0042b030(&DAT_00518014,local_108);
    uVar2 = FUN_00435150(1,1,(int *)&local_214);
    cVar1 = (char)uVar2;
  }
  else {
    uVar2 = FUN_00435150(1,1,(int *)&local_214);
    if ((char)uVar2 == '\0') {
      return;
    }
    FUN_00414420(local_214,local_108);
    uVar2 = FUN_00435150(2,1,(int *)&local_214);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    FUN_00414420(local_214,local_210);
    FUN_004eb8c0(local_210,local_108);
    FUN_004106f0((int *)0x0);
  }
  return;
}


