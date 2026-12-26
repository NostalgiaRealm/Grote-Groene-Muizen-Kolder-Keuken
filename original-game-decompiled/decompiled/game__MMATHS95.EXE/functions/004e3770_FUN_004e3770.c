
/* ==== FUN_004e3770 @ 004e3770 ==== 
 * signature: uint * __stdcall FUN_004e3770(int * param_1)
 * body: 004e3770-004e38fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004e3770(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_8;
  uint *local_4;
  
  if (param_1 == (int *)0x0) {
    return (uint *)0x0;
  }
  iVar2 = FUN_00459e10(param_1);
  while( true ) {
    while( true ) {
      while( true ) {
        iVar2 = iVar2 + -1;
        if (iVar2 < 0) {
          return (uint *)0x0;
        }
        FUN_0046baa0(param_1,iVar2,&local_8);
        if (local_8 == 6) break;
        FUN_0040eb40(local_8,local_4);
      }
      cVar1 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar3 = FUN_0046c620(8);
        cVar1 = (char)uVar3;
      }
      if (cVar1 != '\0') {
        piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar4 = DAT_00510878;
        piVar4[1] = (int)_DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = local_8;
      _DAT_0051087c = local_4;
      cVar1 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar3 = FUN_0046c620(8);
        cVar1 = (char)uVar3;
      }
      if (cVar1 != '\0') {
        piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar4 = DAT_00510878;
        piVar4[1] = (int)_DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
        DAT_00510878 = 4;
      }
      _DAT_0051087c = (uint *)0x1;
      cVar1 = (**(code **)(*(int *)*local_4 + 4))(local_4,0x1e3);
      if (cVar1 != '\0') break;
      FUN_0040e3a0();
      FUN_00435360();
    }
    if ((DAT_005108f8 == 2) && (FUN_0040fb70(2,0,0), DAT_005108f8 == 8)) break;
    if ((DAT_00510930 == 4) && (DAT_00510934 != 0)) {
      FUN_0046baa0(param_1,iVar2,&local_8);
      return local_4;
    }
  }
  return (uint *)0x0;
}


