
/* ==== FUN_004e4dd0 @ 004e4dd0 ==== 
 * signature: undefined __stdcall FUN_004e4dd0(void)
 * body: 004e4dd0-004e4e56
 */

void FUN_004e4dd0(void)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  int *local_4;
  
  piVar4 = (int *)0x0;
  if (DAT_0051087c == 1) {
    puVar3 = (undefined4 *)(*DAT_0051086c + -8 + DAT_00510874);
    local_8 = (undefined *)*puVar3;
    local_4 = (int *)puVar3[1];
    uVar2 = FUN_004da3b0(&local_8);
    if ((char)uVar2 != '\0') {
      local_10._2_2_ = 0;
      local_c._2_2_ = 0;
      piVar4 = local_4;
      goto LAB_004e4e3b;
    }
  }
  sVar1 = FUN_004e3b10(&local_10,&local_c);
  if (sVar1 != 0) {
    return;
  }
LAB_004e4e3b:
  FUN_004ec510(piVar4,&local_10,&local_c);
  FUN_004106f0((int *)0x0);
  return;
}


