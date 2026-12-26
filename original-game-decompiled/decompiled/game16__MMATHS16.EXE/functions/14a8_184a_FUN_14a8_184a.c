
/* ==== FUN_14a8_184a @ 14a8:184a ==== 
 * signature: undefined __stdcall16far FUN_14a8_184a(void)
 * body: 14a8:184a-14a8:1886
 */

void __stdcall16far FUN_14a8_184a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(int *)(puVar1 + 2) < 0) && (puVar1[1] != 0)) {
    FUN_1258_0cd0(puVar1 + 1,uVar2);
  }
  FUN_10c0_10be(puVar1,uVar2);
  puVar1[1] = 0;
  *param_1 = 0;
  return;
}


