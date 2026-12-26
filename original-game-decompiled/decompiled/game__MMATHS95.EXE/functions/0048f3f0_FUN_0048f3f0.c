
/* ==== FUN_0048f3f0 @ 0048f3f0 ==== 
 * signature: undefined __stdcall FUN_0048f3f0(undefined4 * param_1, short param_2, short param_3, int * param_4)
 * body: 0048f3f0-0048f500
 */

void FUN_0048f3f0(undefined4 *param_1,short param_2,short param_3,int *param_4)

{
  int *piVar1;
  short *psVar2;
  HRGN hrgnUpdate;
  undefined4 local_38;
  undefined4 local_34;
  RECT local_30;
  RECT local_20;
  tagRECT local_10;
  
  piVar1 = param_4;
  local_38 = *param_1;
  local_34 = param_1[1];
  hrgnUpdate = (HRGN)0x0;
  if (param_4 != (int *)0x0) {
    hrgnUpdate = (HRGN)FUN_0044a680(param_4);
  }
  if (*(int **)(DAT_00512fec + 0x1c) == (int *)0x0) {
    psVar2 = (short *)&local_38;
  }
  else {
    psVar2 = (short *)(**(int **)(DAT_00512fec + 0x1c) + 2);
  }
  FUN_004018d0(psVar2,&local_30.left);
  FUN_004018d0((short *)&local_38,&local_20.left);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048de00(&local_20.left);
    FUN_0048de00(&local_30.left);
    if (*(int *)(DAT_005193e0 + 0x12) != 0) {
      FUN_0048e6b0(&param_2,&param_3);
    }
  }
  IntersectRect(&local_30,&local_20,&local_30);
  ScrollDC(DAT_005193e4,(int)param_2,(int)param_3,&local_20,&local_30,hrgnUpdate,&local_10);
  if (piVar1 != (int *)0x0) {
    FUN_00414360(&local_10.left,(undefined2 *)(*piVar1 + 2));
    FUN_0048e950(DAT_005193e0,piVar1);
    if (DAT_00518390 == 0) {
      FUN_0048cdc0(piVar1);
    }
  }
  return;
}


