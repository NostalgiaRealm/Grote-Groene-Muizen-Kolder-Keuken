
/* ==== FUN_004e3d90 @ 004e3d90 ==== 
 * signature: undefined __stdcall FUN_004e3d90(void)
 * body: 004e3d90-004e3df6
 */

void FUN_004e3d90(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *local_14;
  undefined4 local_10;
  short local_c [6];
  
  if (DAT_0051087c != 1) {
    FUN_004ddfe0(0x15);
    return;
  }
  puVar2 = (undefined4 *)(*DAT_0051086c + -8 + DAT_00510874);
  local_14 = (undefined *)*puVar2;
  local_10 = puVar2[1];
  uVar1 = FUN_004e7f00(&local_14,local_c);
  if ((char)uVar1 != '\0') {
    FUN_004ed600(0,local_c);
  }
  FUN_004106f0((int *)0x0);
  return;
}


