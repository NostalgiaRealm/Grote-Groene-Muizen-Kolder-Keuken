
/* ==== FUN_004da7d0 @ 004da7d0 ==== 
 * signature: undefined1 __stdcall FUN_004da7d0(int * param_1, int * param_2, int * param_3)
 * body: 004da7d0-004da89e
 */

undefined1 FUN_004da7d0(int *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_9;
  
  iVar3 = 0;
  iVar5 = -1;
  local_9 = 0;
  sVar1 = 1;
  iVar4 = *(int *)(*param_1 + 8) + -1;
  if (-1 < iVar4) {
    do {
      iVar5 = (iVar4 - iVar3 >> 1) + iVar3;
      iVar2 = iVar5 * 0x10 + *param_1;
      sVar1 = FUN_004d75e0(*param_2,(uint *)param_2[1],*(int *)(iVar2 + 0x14),
                           *(uint **)(iVar2 + 0x18));
      if (sVar1 == 0) {
        local_9 = 1;
        if (iVar5 < 1) goto LAB_004da843;
        iVar3 = iVar5 * 0x10;
        goto LAB_004da869;
      }
      if (sVar1 < 1) {
        iVar4 = iVar5 + -1;
      }
      else {
        iVar3 = iVar5 + 1;
      }
    } while (iVar3 <= iVar4);
  }
  if (0 < sVar1) {
    iVar5 = iVar5 + 1;
  }
  goto LAB_004da843;
  while( true ) {
    iVar3 = iVar3 + -0x10;
    iVar5 = iVar5 + -1;
    if (iVar3 < 1) break;
LAB_004da869:
    sVar1 = FUN_004d75e0(*param_2,(uint *)param_2[1],*(int *)(*param_1 + iVar3 + 4),
                         *(uint **)(*param_1 + iVar3 + 8));
    if (sVar1 != 0) break;
  }
LAB_004da843:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar5;
  }
  return local_9;
}


