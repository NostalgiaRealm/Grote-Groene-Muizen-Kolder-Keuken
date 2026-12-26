
/* ==== FUN_14f8_198a @ 14f8:198a ==== 
 * signature: undefined __stdcall16far FUN_14f8_198a(void)
 * body: 14f8:198a-14f8:19c3
 */

void __stdcall16far FUN_14f8_198a(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  puVar2 = (undefined4 *)*(undefined4 *)0x8704;
  iVar1 = *(int *)((int)*puVar2 + 8);
  FUN_1170_06f4(param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  cVar3 = FUN_11d0_12bc();
  if (cVar3 != '\0') {
    FUN_11e8_0a00(iVar1 << 3,0x44);
  }
  return;
}


