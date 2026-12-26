
/* ==== FUN_1200_008a @ 1200:008a ==== 
 * signature: undefined __stdcall16far FUN_1200_008a(void)
 * body: 1200:008a-1200:00ac;1200:00ae-1200:0110;1200:0112-1200:0141
 */

undefined4 * __stdcall16far FUN_1200_008a(int param_1)

{
  int *piVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *local_6;
  
  if ((param_1 == -8) && (*(long *)&DAT_1610_0782 != 0)) {
    local_6 = (undefined4 *)
              CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1610_0782 + 2),
                       *(undefined4 **)(undefined4 *)&DAT_1610_0782);
  }
  else {
    local_6 = (undefined4 *)FUN_10b0_082a(param_1,0x636c7574);
  }
  if (local_6 != (undefined4 *)0x0) {
    FUN_1088_0bdc(&local_6,unaff_SS);
    if (local_6 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    piVar1 = (int *)*local_6;
    *piVar1 = param_1;
    ((int *)piVar1)[1] = param_1 >> 0xf;
    return local_6;
  }
  if (param_1 == 1) {
    uVar3 = 2;
  }
  else if (param_1 == 4) {
    uVar3 = 0x10;
  }
  else {
    if (param_1 != 8) {
      if (param_1 == 0x14) {
        uVar3 = 0x10;
      }
      else {
        if (param_1 != 0x28) {
          return (undefined4 *)0x0;
        }
        uVar3 = 0x100;
      }
      uVar2 = 1;
      goto LAB_1200_012b;
    }
    uVar3 = 0x100;
  }
  uVar2 = 0;
LAB_1200_012b:
  local_6 = (undefined4 *)FUN_12a0_1092(uVar2,uVar3,0);
  return local_6;
}


