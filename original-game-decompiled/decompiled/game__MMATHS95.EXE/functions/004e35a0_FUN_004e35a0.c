
/* ==== FUN_004e35a0 @ 004e35a0 ==== 
 * signature: undefined __stdcall FUN_004e35a0(int * param_1, int param_2)
 * body: 004e35a0-004e3768
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e35a0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  uint *local_4;
  
  if (param_1 != (int *)0x0) {
    iVar5 = 0;
    iVar2 = FUN_00459e10(param_1);
    if (0 < iVar2) {
      do {
        FUN_0046baa0(param_1,iVar5,&local_8);
        if (local_8 == 6) {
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
            DAT_00510878 = 4;
            DAT_00510874 = DAT_00510874 + 8;
          }
          _DAT_0051087c = (uint *)param_2;
          cVar1 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar3 = FUN_0046c620(8);
            cVar1 = (char)uVar3;
          }
          if (cVar1 != '\0') {
            piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar4 = DAT_00510878;
            piVar4[1] = (int)_DAT_0051087c;
            DAT_00510878 = 4;
            DAT_00510874 = DAT_00510874 + 8;
          }
          _DAT_0051087c = (uint *)0x2;
          cVar1 = (**(code **)(*(int *)*local_4 + 4))(local_4,0x1de);
          if (cVar1 == '\0') {
            FUN_0040e3a0();
            FUN_0040e3a0();
            FUN_00435360();
          }
          else if ((DAT_005108f8 == 2) && (FUN_0040fb70(2,0,0), DAT_005108f8 == 8)) {
            return;
          }
        }
        else {
          FUN_0040eb40(local_8,local_4);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
  return;
}


