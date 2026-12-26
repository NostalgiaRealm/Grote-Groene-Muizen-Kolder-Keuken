
/* ==== FUN_004e46a0 @ 004e46a0 ==== 
 * signature: undefined __stdcall FUN_004e46a0(void)
 * body: 004e46a0-004e473f
 */

void FUN_004e46a0(void)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  short local_a;
  undefined *local_8;
  int *local_4;
  
  piVar4 = (int *)0x0;
  if (DAT_0051087c == 1) {
    puVar3 = (undefined4 *)(*DAT_0051086c + -8 + DAT_00510874);
    local_8 = (undefined *)*puVar3;
    local_4 = (int *)puVar3[1];
    uVar2 = FUN_004da3b0(&local_8);
    if ((char)uVar2 != '\0') {
      local_14._2_2_ = 0;
      local_10._2_2_ = 0;
      piVar4 = local_4;
      goto LAB_004e470b;
    }
  }
  sVar1 = FUN_004e3b10(&local_14,&local_10);
  if (sVar1 != 0) {
    return;
  }
LAB_004e470b:
  FUN_004ec530(piVar4,&local_14,&local_10,&local_c);
  local_8 = (undefined *)0x4;
  local_4 = (int *)(int)local_a;
  FUN_004106f0((int *)&local_8);
  return;
}


