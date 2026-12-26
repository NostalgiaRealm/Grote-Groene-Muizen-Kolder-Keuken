
/* ==== FUN_0040c35e @ 0040c35e ==== 
 * signature: undefined FUN_0040c35e(void)
 * body: 0040c35e-0040c380
 */

undefined4 FUN_0040c35e(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_0040c2d4) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


