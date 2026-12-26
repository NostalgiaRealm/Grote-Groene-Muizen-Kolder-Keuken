
/* ==== FUN_004de730 @ 004de730 ==== 
 * signature: undefined __stdcall FUN_004de730(int * param_1)
 * body: 004de730-004de77a
 */

void FUN_004de730(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)*(short *)(*param_1 + 0x12);
  iVar1 = **(int **)(*DAT_0051089c + 0x1e + *(short *)(*param_1 + 0x14) * 0x16);
  iVar2 = *(int *)(iVar1 + 100 + iVar3 * 0xc);
  *(undefined4 *)(iVar1 + iVar3 * 0xc + 100) = 0xffffffff;
  if ((iVar2 != -1) && (*(int *)(iVar1 + 0x18) != 0)) {
    FUN_00496060(*(int *)(iVar1 + 0x18),iVar2);
  }
  return;
}


