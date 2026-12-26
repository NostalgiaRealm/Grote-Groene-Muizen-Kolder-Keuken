
/* ==== FUN_1408_106a @ 1408:106a ==== 
 * signature: undefined __stdcall16far FUN_1408_106a(void)
 * body: 1408:106a-1408:10d7
 */

undefined2 __stdcall16far FUN_1408_106a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  long lVar4;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 10);
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined4 *)puVar1;
  if (puVar2[2] == 0) {
    lVar4 = FUN_1450_321c(puVar2[1],*puVar1,*(undefined4 *)((int)*param_1 + 0x18));
  }
  else {
    lVar4 = FUN_1450_325a(puVar2[1],*puVar1,*(undefined4 *)((int)*param_1 + 0x18));
  }
  uVar3 = (undefined2)lVar4;
  if (lVar4 == -0x7ffbf830) {
    uVar3 = 0x7d5;
  }
  return uVar3;
}


