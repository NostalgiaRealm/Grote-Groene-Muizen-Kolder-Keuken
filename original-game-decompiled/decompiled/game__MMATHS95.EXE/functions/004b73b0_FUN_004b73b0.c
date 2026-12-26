
/* ==== FUN_004b73b0 @ 004b73b0 ==== 
 * signature: undefined4 __stdcall FUN_004b73b0(short param_1, int * param_2)
 * body: 004b73b0-004b73f4
 */

undefined4 FUN_004b73b0(short param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = (int)*(short *)(*DAT_0051a670 + 0xe +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0x80040bc5;
  }
  return uVar1;
}


