
/* ==== FUN_13c0_01f2 @ 13c0:01f2 ==== 
 * signature: undefined __stdcall16far FUN_13c0_01f2(void)
 * body: 13c0:01f2-13c0:0240
 */

void __stdcall16far FUN_13c0_01f2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(int *)((int)*param_1 + 0x38) != 0) {
    iVar1 = ISWINDOW();
    if (iVar1 != 0) {
      INVALIDATERECT((uint *)&UINT_1610_1740,0,0,*(undefined2 *)((int)*param_1 + 0x38));
      UPDATEWINDOW();
    }
  }
  return;
}


