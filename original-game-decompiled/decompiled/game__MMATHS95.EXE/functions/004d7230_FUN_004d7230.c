
/* ==== FUN_004d7230 @ 004d7230 ==== 
 * signature: undefined __stdcall FUN_004d7230(void)
 * body: 004d7230-004d7298
 */

void FUN_004d7230(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = (undefined *)*puVar1;
  local_4 = puVar1[1];
  uVar2 = FUN_004da3b0(&local_8);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_004dc9b0(&local_8);
    local_4 = 0;
    if ((char)uVar2 == '\0') goto LAB_004d727f;
  }
  local_4 = 1;
LAB_004d727f:
  local_8 = (undefined *)0x4;
  FUN_004106f0((int *)&local_8);
  return;
}


