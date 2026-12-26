
/* ==== FUN_00416430 @ 00416430 ==== 
 * signature: int * __stdcall FUN_00416430(int * param_1, short param_2, undefined4 param_3, ushort * param_4, LPSTR param_5)
 * body: 00416430-00416517
 */

int * FUN_00416430(int *param_1,short param_2,undefined4 param_3,ushort *param_4,LPSTR param_5)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int *piVar6;
  
  sVar4 = 0;
  piVar6 = (int *)0x0;
  piVar2 = (int *)*param_1;
  do {
    piVar5 = piVar2;
    if (piVar2 != (int *)0x0) {
      do {
        sVar1 = *(short *)(sVar4 * 2 + 8 + (int)piVar5);
        if (sVar1 != -1) {
          if (sVar1 == param_2) {
            *param_4 = (ushort)*(byte *)((int)piVar5 + 0x59);
            lstrcpyA(param_5,(LPCSTR)(piVar5 + 6));
            return piVar5;
          }
          if ((piVar6 == (int *)0x0) && (sVar1 == 1)) {
            piVar6 = piVar5;
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  iVar3 = FUN_00442020(param_2);
  if (iVar3 == 0) {
    if (piVar6 == (int *)0x0) {
      *param_4 = 0;
      *param_5 = '\0';
      piVar6 = piVar5;
    }
  }
  else {
    *param_4 = (ushort)*(byte *)(iVar3 + 0xb);
    *param_5 = '\0';
    piVar6 = FUN_00489580((int *)*param_1,param_3,*param_4);
  }
  if (piVar6 != (int *)0x0) {
    *param_4 = (ushort)*(byte *)((int)piVar6 + 0x59);
    lstrcpyA(param_5,(LPCSTR)(piVar6 + 6));
  }
  return piVar6;
}


