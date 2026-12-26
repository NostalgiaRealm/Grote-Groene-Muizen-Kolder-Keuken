
/* ==== FUN_004645d0 @ 004645d0 ==== 
 * signature: int __stdcall FUN_004645d0(void)
 * body: 004645d0-00464612
 */

int FUN_004645d0(void)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = *DAT_00514354;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(char *)(iVar1 + 0x6e) != '\0') &&
       (BVar2 = IsWindowVisible(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10)), BVar2 != 0)) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


