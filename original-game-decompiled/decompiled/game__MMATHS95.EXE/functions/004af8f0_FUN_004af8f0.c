
/* ==== FUN_004af8f0 @ 004af8f0 ==== 
 * signature: undefined __stdcall FUN_004af8f0(int * param_1)
 * body: 004af8f0-004af946
 */

void FUN_004af8f0(int *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(DAT_005124ac + 0x812);
  if (*(ushort *)(DAT_005124ac + 0x812) < *(ushort *)(DAT_005124ac + 0x810)) {
    uVar1 = *(ushort *)(DAT_005124ac + 0x810);
  }
  FUN_004cac40(param_1,((uint)uVar1 * 0x2b110) / 1000 + 3 & 0xfffffff0,2,0x10,0xac44);
  return;
}


