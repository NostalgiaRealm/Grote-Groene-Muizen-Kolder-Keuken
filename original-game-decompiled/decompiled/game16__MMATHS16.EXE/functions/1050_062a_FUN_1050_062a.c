
/* ==== FUN_1050_062a @ 1050:062a ==== 
 * signature: undefined __stdcall16far FUN_1050_062a(void)
 * body: 1050:062a-1050:06b6
 */

char __stdcall16far FUN_1050_062a(char param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 local_7;
  
  if (0 < (int)param_2) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_2 <= *(int *)(iVar1 + 8)) && (0 < param_2._2_2_)) &&
       (param_2._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_2 * 0x18 + iVar1 + 8) * 0x166 + 0xe))) {
      local_7 = '\x01';
      goto LAB_1050_0678;
    }
  }
  local_7 = '\0';
LAB_1050_0678:
  if (local_7 != '\0') {
    uVar3 = FUN_1010_0122(param_2);
    iVar1 = FUN_1050_0936(1,param_2);
    if ((iVar1 == 0) || ((param_1 != '\0' && (*(int *)((int)uVar3 + 0x1c) < 0)))) {
      local_7 = '\0';
    }
  }
  return local_7;
}


