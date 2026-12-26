
/* ==== FUN_004558c0 @ 004558c0 ==== 
 * signature: undefined4 __stdcall FUN_004558c0(int param_1, short param_2)
 * body: 004558c0-004559bb
 */

undefined4 FUN_004558c0(int param_1,short param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined3 extraout_var;
  HGDIOBJ h;
  int iVar3;
  
  bVar1 = FUN_00455780();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  uVar2 = FUN_0041d140(*(ushort *)(param_1 + 0x20));
  if (uVar2 != 8) {
    return 0;
  }
  DAT_00518d10 = (HDC)(*DAT_00513810)();
  if (DAT_00518d10 == (HDC)0x0) {
    return 0;
  }
  DAT_00513818 = FUN_0040ac10(0x428);
  (*DAT_00513814)(*DAT_00513818);
  *(int *)(*DAT_00513818 + 4) = (int)(short)param_1;
  *(int *)(*DAT_00513818 + 8) = (int)param_2 * *(int *)(*DAT_00513818 + 8);
  iVar3 = *DAT_00513818;
  h = (HGDIOBJ)(*DAT_00513804)(DAT_00518d10,iVar3,&stack0xfffffff8);
  if (h == (HGDIOBJ)0x0) {
    return 0;
  }
  DAT_00518d14 = SelectObject(DAT_00518d10,h);
  *(int **)(param_1 + 0x48) = DAT_00513818;
  *(int *)(param_1 + 0x4c) = iVar3;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00471c40((int)DAT_00518d10,DAT_00518960);
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 0x20;
  return 1;
}


