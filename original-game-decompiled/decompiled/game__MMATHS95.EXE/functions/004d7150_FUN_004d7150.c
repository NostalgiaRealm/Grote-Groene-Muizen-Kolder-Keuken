
/* ==== FUN_004d7150 @ 004d7150 ==== 
 * signature: undefined __stdcall FUN_004d7150(void)
 * body: 004d7150-004d71da
 */

void FUN_004d7150(void)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  uVar1 = FUN_004156f0((int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874),&local_c);
  if ((char)uVar1 != '\0') {
    if ((0 < local_c) && (local_c <= DAT_005108e8)) {
      iVar2 = local_c * 8 + *DAT_0051086c + DAT_005108d4;
      local_8 = *(int *)(iVar2 + -8);
      local_4 = *(undefined4 *)(iVar2 + -4);
      FUN_00410bf0(&local_8);
      FUN_004106f0(&local_8);
      return;
    }
    FUN_00411c20(4,0);
  }
  return;
}


