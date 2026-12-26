
/* ==== FUN_1500_6f06 @ 1500:6f06 ==== 
 * signature: undefined __stdcall16far FUN_1500_6f06(void)
 * body: 1500:6f06-1500:6f2e;1500:6f30-1500:6f72
 */

void __stdcall16far
FUN_1500_6f06(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 local_4;
  
  if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1068_082c(1,1);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined1 *)*puVar1 = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_1098_0000(1,*(undefined4 *)((int)*param_3 + 0x1a));
  }
  local_4 = (undefined2)((ulong)puVar1 >> 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *param_1 = 1;
    *(undefined4 **)(param_1 + 1) = (undefined4 *)puVar1;
    *(undefined2 *)((int)param_1 + 6) = local_4;
  }
  return;
}


