
/* ==== FUN_004fff9d @ 004fff9d ==== 
 * signature: undefined4 __cdecl FUN_004fff9d(HANDLE param_1)
 * body: 004fff9d-004fffbf
 */

undefined4 __cdecl FUN_004fff9d(HANDLE param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = FindClose(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    DAT_0051c478 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


