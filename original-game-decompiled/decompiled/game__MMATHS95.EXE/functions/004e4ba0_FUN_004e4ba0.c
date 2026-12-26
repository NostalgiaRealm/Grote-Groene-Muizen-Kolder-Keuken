
/* ==== FUN_004e4ba0 @ 004e4ba0 ==== 
 * signature: undefined __stdcall FUN_004e4ba0(void)
 * body: 004e4ba0-004e4c1a
 */

void FUN_004e4ba0(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int local_4;
  
  local_4 = 1;
  uVar4 = FUN_004de990(1,4,&local_4);
  if ((char)uVar4 != '\0') {
    if (local_4 < 0) {
      local_4 = 1;
    }
    iVar5 = 1;
    cVar2 = thunk_FUN_00404de0();
    if (0 < local_4) {
      do {
        FUN_004f4a80();
        if (cVar2 == '\0') {
          bVar1 = true;
          cVar3 = thunk_FUN_00404de0();
          if (cVar3 == '\0') goto LAB_004e4bf8;
        }
        else {
LAB_004e4bf8:
          bVar1 = false;
        }
        cVar3 = FUN_0040e3d0();
      } while ((cVar3 == '\0' && !bVar1) && (iVar5 = iVar5 + 1, iVar5 <= local_4));
    }
    FUN_004106f0((int *)0x0);
  }
  return;
}


