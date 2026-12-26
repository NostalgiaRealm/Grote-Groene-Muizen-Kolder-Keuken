
/* ==== FUN_004d0f00 @ 004d0f00 ==== 
 * signature: undefined __stdcall FUN_004d0f00(undefined4 * param_1)
 * body: 004d0f00-004d0f57
 */

void FUN_004d0f00(undefined4 *param_1)

{
  int iVar1;
  undefined *local_28;
  undefined1 local_24 [36];
  
  iVar1 = FUN_004010c0(*(undefined4 *)(DAT_005125d4 + 0x16e8));
  iVar1 = FUN_004d0080(local_24,iVar1,param_1);
  if (iVar1 != 0) {
    FUN_00401700(&local_28);
    FUN_00401750(DAT_00512ac6);
    FUN_004d0500((int)local_24);
    FUN_00401750(local_28);
  }
  return;
}


