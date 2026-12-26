
/* ==== FUN_00500668 @ 00500668 ==== 
 * signature: undefined4 __stdcall FUN_00500668(void)
 * body: 00500668-0050068a
 */

undefined4 FUN_00500668(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_005005ec) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


