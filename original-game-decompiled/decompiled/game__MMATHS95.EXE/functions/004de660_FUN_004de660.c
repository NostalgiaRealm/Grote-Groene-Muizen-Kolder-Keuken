
/* ==== FUN_004de660 @ 004de660 ==== 
 * signature: int __stdcall FUN_004de660(int param_1)
 * body: 004de660-004de71f
 */

int FUN_004de660(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = &DAT_005108d0;
  iVar4 = 0;
  if (DAT_005108d0 != param_1) {
    do {
      iVar4 = piVar2[1];
      piVar2 = (int *)(*piVar2 + *DAT_0051086c);
    } while (*piVar2 != param_1);
  }
  iVar4 = iVar4 + -8;
  iVar3 = iVar4;
  while( true ) {
    iVar1 = *piVar2;
    if ((uint *)piVar2[4] != (uint *)0x0) {
      FUN_0040ee90((uint *)piVar2[4]);
    }
    FUN_004de620(iVar1,iVar3);
    if (iVar1 < 0) break;
    piVar2 = (int *)(*DAT_0051086c + iVar1);
    iVar3 = iVar1;
  }
  piVar2 = &DAT_005108d0;
  iVar3 = DAT_005108d0;
  while (iVar3 != param_1) {
    iVar3 = *piVar2;
    *piVar2 = iVar3 - iVar4;
    piVar2[1] = piVar2[1] - iVar4;
    piVar2[2] = piVar2[2] - iVar4;
    piVar2 = (int *)(*DAT_0051086c + iVar3);
    iVar3 = *piVar2;
  }
  *piVar2 = -1;
  piVar2[4] = 0;
  *(undefined2 *)((int)piVar2 + 0x16) = DAT_005108b6;
  *(undefined1 *)(piVar2 + 9) = 0;
  DAT_00510874 = DAT_00510874 - iVar4;
  FID_conflict__memcpy((void *)*DAT_0051086c,(void *)(*DAT_0051086c + iVar4),DAT_00510874);
  return iVar4;
}


