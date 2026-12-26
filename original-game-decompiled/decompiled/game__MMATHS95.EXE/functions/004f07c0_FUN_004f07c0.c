
/* ==== FUN_004f07c0 @ 004f07c0 ==== 
 * signature: undefined4 * __stdcall FUN_004f07c0(LPCSTR param_1)
 * body: 004f07c0-004f07f3
 */

undefined4 * FUN_004f07c0(LPCSTR param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = lstrlenA(param_1);
  puVar2 = (undefined4 *)FUN_00410fa0(iVar1 + 1U,1);
  if (puVar2 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar2,param_1,iVar1 + 1U);
  }
  return puVar2;
}


